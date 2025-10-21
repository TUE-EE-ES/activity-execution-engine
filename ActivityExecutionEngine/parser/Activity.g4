// define a grammar called Hello
grammar Activity;

WS: [ \t\r\n]+ -> skip;
COMMENT
    : '/*' .*? '*/' -> skip
;
LINE_COMMENT
    : '//' ~[\r\n]* -> skip
;
STRING : '"' ('\\' ["\\] | ~["\\\r\n])* '"' ;
fragment ESC: '\\"' | '\\\\';
INT: ('0' | '1' ..'9' ('0' ..'9')*);
ID: [a-zA-Z_][a-zA-Z0-9_]*;
iid: INT | ID ;

activitySet:
	imports+= importstatement*
	(activities+=activity) *;

importstatement:
	 'import' importURI=STRING;

activity:
	'activity' name = iid (definition=activityDef | sequence=activitySequence);

activityDef:
    '{'
       ('prerequisites' '{' prerequisites+=locationPrerequisite* '}' )?
       'actions' '{' nodes+=nodeR* '}'
       'action flow' '{' edges+=edgesR* '}'
    '}';

activitySequence:
    'sequence' '{'
         activities+=iid*
    '}';

resourceQualifiedName:
 iid ('.' iid)?;

locationPrerequisite:
    resource=resourceQualifiedName'.'peripheral=iid 'at' position=iid;

nodeR:
    claim | release | await | simpleAction | move | requireEvent | raiseEvent;

await:
    name=iid ':'
    'await'
;

claim:
    name=iid ':'
    ((entry=tracePoint)| (outerEntry=tracePoint entry=tracePoint))?
    ( passive='passive')? 'claim' resource=resourceQualifiedName
    ((exit=tracePoint) | (exit=tracePoint outerExit=tracePoint))?
;

release:
    name=iid ':'
    ((entry=tracePoint)| (outerEntry=tracePoint entry=tracePoint))?
    'release' resource=resourceQualifiedName
    ((exit=tracePoint) | (exit=tracePoint outerExit=tracePoint))?
;

move:
    name=iid ':'
    ((entry=tracePoint) | (outerEntry=tracePoint entry=tracePoint))?
    'move' resource=resourceQualifiedName '.' peripheral=iid
    (((passing='passing'|'to') targetPosition=iid)|
    ((continuing='continuing'|'for') distance=iid))
    ('with speed profile'  profile=iid )
    (schedulingType=scheduling)?
    ((exit=tracePoint) | (exit=tracePoint outerExit=tracePoint))?
;

requireEvent:
    name=iid ':'
    'require' resource=resourceQualifiedName
;

raiseEvent:
    name=iid ':'
    'raise' resource=resourceQualifiedName
;

scheduling:
    ASAP='ASAP' | ALAP='ALAP'
;

simpleAction:
    name=iid ':'
    ((entry=tracePoint)| (outerEntry=tracePoint entry=tracePoint))?
    resource=resourceQualifiedName('.'peripheral=iid'.'type=iid)
    (schedulingType=scheduling)?
    ((exit=tracePoint) | (exit=tracePoint outerExit=tracePoint))?
;


tracePoint:
    '[' (regex='~')? ((stringValue=STRING) | (idValue=ID) )']'
;

edgesR:
    edge;

edge:
    source=sourceReference '->' target=dependencyTarget;

sourceReference:
    ((node=iid) | ('|' syncNode=iid));

dependencyTarget:
    target = targetReference | nextEdge = edge;

targetReference:
    ((node=iid) | ('|' syncNode=iid));

nodeQualifiedName:
   ID ('.' ID)?;

