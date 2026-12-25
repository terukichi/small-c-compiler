# SYNTAX


## BASIC ARITHMETIC WITH NON-NEGATIVE INTEGERS


### GRAMMAR
```math
G = <\{E, E', T, T', F\}, \{+, -, *, /, (, ), i\}, P, E>
```

### PRODUCTION RULES
```math
\begin{align}
P = \{
&E \rightarrow TE',\
&E' \rightarrow +TE'|-TE'|\varepsilon,\
&T \rightarrow FT',\
&T' \rightarrow *FT'|/FT'|\varepsilon,\
&F \rightarrow (E)|i
\ \}
\end{align}
```
