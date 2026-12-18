#ifndef TOKEN_H
#define TOKEN_H

typedef enum token
  {
    VARIABLE_LITERAL,           /* variable literal */
    INTEGER_LITERAL,            /* integer literal */
    INCLUDE,                    /* include */
    DEFINE,                     /* define */
    IFDEF,                      /* ifdef */
    IFNDEF,                     /* ifndef */
    ENDIF,                      /* endif */
    VARIABLE,                   /* variable */
    VOID,                       /* void */
    INTEGER,                    /* integer */
    FLOAT,                      /* float */
    DOUBLE,                     /* double */
    BOOL,                       /* bool */
    CHARACTER,                  /* character */
    RETURN,                     /* return */
    IF,                         /* if */
    ELSE,                       /* else */
    FOR,                        /* for */
    WHILE,                      /* while */
    DO,                         /* do */
    BREAK,                      /* break */
    SWITCH,                     /* switch */
    CASE,                       /* case */
    NIL,                        /* NULL */
    FREE,                       /* free */
    SUCCESS,                    /* EXIT_SUCCESS */
    FAILURE,                    /* EXIT_FAILURE */
    TRUE,                       /* true */
    FALSE,                      /* false */
    SEMICOLON,                  /* ; */
    COLON,                      /* : */
    EQUAL,                      /* = */
    PLUS,                       /* + */
    MINUS,                      /* - */
    ASTERISK,                   /* * */
    SLASH,                      /* / */
    BACKSLASH,                  /* \ */
    PARENTHESES_BEGIN,          /* ( */
    PARENTHESES_END,            /* ) */
    CURLY_BRACKETS_BEGIN,       /* { */
    CURLY_BRACKETS_END,         /* } */
    BRACKETS_BEGIN,             /* [ */
    BRACKETS_END,               /* ] */
    PERIOD,                     /* . */
    COMMA,                      /* , */
    NOT,                        /* ! */
    HASH,                       /* # */
    GREATER_THAN,               /* > */
    LESS_THAN,                  /* < */
    QUOTATION,                  /* ' */
    DOUBLE_QUOTATION,           /* " */
  } Token;

#endif
