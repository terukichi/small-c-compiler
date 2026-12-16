#ifndef TOKEN_H
#define TOKEN_H

typedef enum token
  {
    VARIABLE_LITERAL,           /* variable literal */
    INTEGER_LITERAL,            /* integer literal */
    VARIABLE,                   /* variable */
    VOID,                       /* void */
    INTEGER,                    /* integer */
    FLOAT,                      /* float */
    DOUBLE,                     /* double */
    BOOL,                       /* bool */
    CHARACTER,                  /* character */
    STRING,                     /* string */
    ARRAY,                      /* array */
    FUNCTION,                   /* function */
    IF,                         /* if */
    ELSE,                       /* else */
    FOR,                        /* for */
    WHILE,                      /* while */
    DO,                         /* do */
    BREAK,                      /* break */
    SWITCH,                     /* switch */
    CASE,                       /* case */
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
    QUOTATION,                  /* ' */
    DOUBLE_QUOTATION,           /* " */
  } Token;

#endif
