# SYNTAX


## BASIC ARITHMETIC WITH NON-NEGATIVE INTEGERS


### GRAMMAR
```math
G = <\{E, E\prime, T, T\prime, F\}, \{+, -, *, /, (, ), i\}, P, E>
```

### PRODUCTION RULES
```math
\begin{align}
P = \{
&E \rightarrow TE\prime,\
&E\prime \rightarrow +TE\prime|-TE\prime|\varepsilon,\
&T \rightarrow FT\prime,\
&T\prime \rightarrow *FT\prime|/FT\prime|\varepsilon,\
&F \rightarrow (E)|i
\ \}
\end{align}
```
