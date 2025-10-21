grammar IOAutomaton;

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

ioAutomaton:
    'io-automaton' '{'
        transitions += transition*
    '}';

transition:
    source = state

    ('-')+
    (outcome = outcomeR)?
    ','
    (activity = activityR)?
    ('-')* '->'
    target = state
;

state:
    label = ID
    (initial = 'i')?
    (final = 'f')?
;

outcomeR:
    (ID('.' ID)* (':' ID)?) | '-'
;

activityR:
    (ID) | '-'
;