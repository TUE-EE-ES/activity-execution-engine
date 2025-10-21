grammar Setting;

WS: [ \t\r\n]+ -> skip;
COMMENT
    : '/*' .*? '*/' -> skip
;
LINE_COMMENT
    : '//' ~[\r\n]* -> skip
;
// general part
EBigDecimal:
    '-'? INT ('.' DECIMALS)? (('E'|'e') '-'? INT)?;

ID: [a-zA-Z_][a-zA-Z0-9_]*;
STRING: '"' ( ESC | ~[\\"\r\n])* '"';
fragment ESC: '\\"' | '\\\\';
DECIMALS: ('0' ..'9')+;
INT: ('0' | '1' ..'9' ('0' ..'9')*);
iid: INT | ID;

EString: STRING | ID;

settings:
	imports+=importR*
	declarations += declaration*
    physicalsettings += physicalsettingsR*;

importR:
    'import' importURI=STRING;


physicalsettingsR:
    resource=resourceQualifiedName '.' (peripheral=iid) '{'
        ('Timings' '{' timingsettings+=timingsettingsMapEntry* '}' )?
        motionsettings+=motionsettingsMapEntry*
    '}';

motionsettingsMapEntry:
    'Axis' key=ID '{' value=motionsettingsR '}';

motionsettingsR:
    'Profiles' '{' profilesettings+=profilesettingsMapEntry* '}'
    ('Positions' '{' locationsettings+=locationsettingsMapEntry* '}')?
    ('Distances' '{' distancesettings+=distancesettingsMapEntry* '}')?;

profilesettingsMapEntry:
    key=ID value=motionProfilesettings;

locationsettingsMapEntry:
    key=ID value=physicalLocation;

distancesettingsMapEntry:
    key=ID '=' value=expressionR;

timingsettingsMapEntry:
    key = ID '=' value = timing;

motionProfilesettings:
    motionProfile=ID? '(' (motionArguments+= motionArgumentsMapEntry (',' motionArguments+= motionArgumentsMapEntry)*)? ')';

motionArgumentsMapEntry:
    key=ID '=' value=expressionR;

physicalLocation:
    ('=' defaultExp=expressionR) | '(' ('min' '=' minExp=expressionR ',')? ('max' '=' maxExp=expressionR ',')? 'default' '=' defaultExp=expressionR ')';

// timing part

timing:
    fixedValue=fixedValueR|array|triangularDistribution|pert=pertDistribution|normalDistribution|enumeratedDistribution;

fixedValueR:
    valueExp=expressionR;

array:
    'array' '(' valuesExp+=expressionR ( ',' valuesExp+=expressionR)* ')';

triangularDistribution:
    'Triangular' '(' 'min' '=' minExp=expressionR ',' 'max' '=' maxExp=expressionR ',' 'mode' '=' modeExp=expressionR (',' 'default' '=' defaultExp=expressionR)? ')';

pertDistribution:
    'Pert' '(' 'min' '=' minExp=expressionR ',' 'max' '=' maxExp=expressionR ',' 'mode' '=' modeExp=expressionR ',' 'gamma' '=' gammaExp=expressionR (',' 'default' '=' defaultExp=expressionR)? ')';

normalDistribution:
    'Normal' '(' 'mean' '=' meanExp=expressionR ',' 'sd' '=' sdExp=expressionR (',' 'default' '=' defaultExp=expressionR)? ')';

enumeratedDistribution:
    'Enumerated' '(' valuesExp+=expressionR ( ',' valuesExp+=expressionR)* (',' 'default' '=' defaultExp=expressionR)? ')';

// expressions part

declaration:
    'val' name=ID '=' expression=expressionR
;

expressionR:
    plusOrMinus
;

plusOrMinus:
    left=mulOrDiv (
        ('+' rightPlus=mulOrDiv | '-' rightMinus=mulOrDiv)
    )*
;

mulOrDiv:
    left=primary (
        ('*' rightMul=primary | '/' rightDiv=primary)
    )*
;

primary:
    '(' expressionR ')' |  atomic
;

atomic:
    value=EBigDecimal | ID
;



resourceQualifiedName:
   iid ('.' iid)?;
