grammar Dispatching;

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
INT: ('0' ..'9')+;
iid: INT | ID;

EString: STRING | ID;


activitydispatching:
    imports+=importR*
    ('throughput'
     '{'
        ('iterations' ':' numberOfIterations=INT)?
        resourceIterations+=resourceIterationsMapEntry*
     '}'
    )?
    dispatchGroups+=dispatchGroup*;

resourceIterationsMapEntry:
     'iterations' '.' key=resourceQualifiedName ':' value=INT;

dispatchGroup:
    'activities'
     (name=iDString)?
     ('(' (userattributes+=attributesMapEntry (',' userattributes+=attributesMapEntry)*)? ')')?
      ('repeat' (iteratorName=iDString)? ':' (numberRepeats=numberRepeatsR | ('[' rangeRepeats+=range (',' repeats+=range)*']'))  )?
    '{'
        ('yield' ':' yield=INT)?
        resourceYield+=resourceYieldMapEntry*
        ('offset' ':' offset=EBigDecimal)?
        dispatches+=dispatch*
    '}';

numberRepeatsR:
    numRepeats=INT
;

range:
    (start=INT | start=INT '..' end=INT)
;

resourceYieldMapEntry:
    'yield' key=resourceQualifiedName ':' value=INT;

attribute:
    name=ID;

dispatch:
    activity=ID
    ('[' resourceItemQualifiedName
      (',' resourceItems+=resourceItemQualifiedName)* ']')?
    ('(' (description=STRING)?  (userattributes+=attributesMapEntry
      (',' userattributes+=attributesMapEntry)*)? ')')?;

attributesMapEntry:
     key=attribute (':'|'=')  (valueId=iDString|valueInt=iNTASString);

importR:
	'import' importRURI=STRING;

EBigDecimal:
    '-'? INT ('.' INT)? (('E'|'e') '-'? INT)?;

iDString:
    ID | STRING ;

iNTASString:
    INT;

resourceQualifiedName:
   iid ('.' iid)?;

resourceItemQualifiedName:
   iid ('.' iid)?;
