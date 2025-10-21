grammar Machine;

WS: [ \t\r\n]+ -> skip;
COMMENT
    : '/*' .*? '*/' -> skip
;
LINE_COMMENT
    : '//' ~[\r\n]* -> skip
;
ID: [a-zA-Z_][a-zA-Z0-9_]*;
STRING: '"' ( ESC | ~[\\"\r\n])* '"';
fragment ESC: '\\"' | '\\\\';
INT: ('0' | '1' ..'9' ('0' ..'9')*);
iid: INT | ID;

EString: STRING | ID;

machine:
	imports+=importStatement*
	('Machine' type=ID)?
	('PathAnnotations' '{'
        pathAnnotations+=pathAnnotation*
    '}')?
    (peripheralTypes += peripheralType | resources += resource )*;

importStatement:
    'import' importURI=STRING;

pathAnnotation:
    name=ID;

peripheralType:
    'PeripheralType' name=ID '{'
        ('Actions' '{' actions+=actionType* '}' )?
        ('SetPoints' '{' setPoints+=setPoint* '}'
         'Axes' '{' axes+=axis* '}'
         ('Conversion' conversion=STRING)?
        )?
    '}';

actionType:
    name=ID (feedback = feedbackR)?;

setPoint:
    name=ID ( '[' unit=ID ']' )?;

axis:
    name=ID ( '[' unit=ID ']' )? ('moves' setPoints+=ID (',' setPoints+=ID)*)?;

resourceItem:
    name=iid;

resource:
     (resourceType=resourceTypeR) name=ID ('(' items+=resourceItem(',' items+=resourceItem)*')')?'{'
        peripherals+=peripheral*
    '}';

feedbackR:
    'Feedback' '{'
        'Outcomes' '{'
        outcomes += ID *
        '}'
    '}';


resourceTypeR:
    PASSIVE='Passiveresource' | EVENT='Eventresource' | REGULAR='Resource'
;

peripheral:
    name=ID ':' type=ID ('{'
        (('AxisPositions' '{' axispositions+=axispositionsMapEntry* '}')?
         ('SymbolicPositions' '{' positions+=symbolicposition* '}')?
         'Profiles' '(' profiles+=profile (',' profiles+=profile)* ')'
         ('Distances' '{' distances+=distance* '}')?
         ('Paths' '{' paths+=path* '}')? )?
    '}')?;



distance:
    name=ID ('[' settling+=ID (',' settling+=ID)* ']' )?;


axispositionsMapEntry:
    key=ID ( '(' value+=positionR (',' value+=positionR)* ')' )?;

positionR:
    name=ID;

symbolicposition:
    name=ID ( '(' axisposition+=axispositionMapEntry (',' axisposition+=axispositionMapEntry)* ')' )?;

axispositionMapEntry:
    key=ID '.' value=ID;

profile:
    name=ID;

path:
    unidirectionalpath | bidirectionalpath | fullMeshpath;

unidirectionalpath:
    source=ID '-->' target=pathTargetReference
    ('profiles' profiles+=ID (',' profiles+=ID)* | 'profile' profiles+=ID) ('@' annotations+=ID)*;

bidirectionalpath:
    endPoints+=pathTargetReference '<->' endPoints+=pathTargetReference
    ('profiles' profiles+=ID (',' profiles+=ID)* | 'profile' profiles+=ID) ('@' annotations+=ID)*;

fullMeshpath:
    'FullMesh' '{'
        ('profiles' profiles+=ID (',' profiles+=ID)* | 'profile' profiles+=ID) ('@' annotations+=ID)*
        endPoints+=pathTargetReference*
    '}';

pathTargetReference:
    position=ID ('[' settling+=ID (',' settling+=ID)* ']' )?;


