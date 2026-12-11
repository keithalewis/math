---
title: Metamath
author: Keith A. Lewis
abstract: Abeunt studia in mores.
---
\newcommand\implies{\rightarrow}

[Metamath](https://us.metamath.org/downloads/finiteaxiom.pdf)

Turing machines provide a better model of implementing calculation
than the lambda calculus.

Update to the lambda calculus.

```
Expr ::= <Var> | λ<Var>. Expr | (Expr Expr)
```

A machine for math.

A program is a sequence of characters. 

Executing a program is applying rewrite rules (axioms) to
produce a new sequence of characters.

A _character_ is a UNICODE code point.
Our math machine just considers that to be a non-negative integer.

A _language_ specifies certain characters
to be _constants_ that cannot be rewritten.

A _variable_ is any any non-constant character.

Not all sequences of characters form a program.
A _well-formed-program_ has _production rules_:
You can write a non-constant character.  
You can write the constant $\neg$ followed by a character.  
You can write the constant $\implies$ followed by two characters.

We use Polish notation to avoid parentheses.
If you have used a Hewlett-Packard calculator you
know reverse Polish notation. Put numbers on the
stack then call a function to consume them and
put the result at the top of the stack.

Lukesevic.

This is all you need to understand [@Boo1854].  He layed the foundation
for computer science by abstracting Aristotelean logic from "All men
are mortal, Socretes is a man, therefore Socretes is mortal"
to if $P$ implies $Q$ is true and $P$ is true, then $Q$ is true.
[@Gen1935] 

Introducing _propostional variables_ $P$ and $Q$ to generalize
application. 




Metamath formalizes the syntax of languages having a finite number of
non-logical symbols and a notion of equality. It replaces the tricky
notion of bound and unbound variables with a simple explicit notion of
_variable independence_ that is more amenable to computer implementation
than Hintikka's [independence friendly logic](https://plato.stanford.edu/entries/logic-if/).

It completely describes how to distinguish syntax, the rules for what is permissible to write,
from their semantics, what human beings can understand as their meaning.

## Boolean Algebra

George Boole considered the problem of reducing common language to mathematical calculation.
Before set theory of Frege, Russell.

Foreshadowed the notion of class, $X$, $Y$, ...  
Selecting from a class $x$, $y$, ...  
Select x from X?  
x = x1
xx = x  
xy = yx
x + x = x
x + y = y + x
0 = x0
x(y + z) = xy + xz

## Propositional Calculus

[@Boo1854] showed how to reduce Aristotelian logic to calculation thus laying the
foundations for computer science. It uses _propositional variables_: symbols for
statements that can only be either "true" or "false."

```
    wff ::= <variable>
          | '¬' <wff>
          | '→' <wff> <wff>
```
where a _variable_ is any character other than $\neg$ and $\implies$.

Well formed formula is a _variable_, negation  $\neg a$, or implication $\implies a b$.

[@Gen1935] invented Natural Deduction to formalize proofs.
Every mathematical system has axioms that are assumed to be true and rules
for inferring more true statements. Natural deduction uses
_modus ponens_: if $A$ implies $B$ is true and $A$ is true then $B$ is true.
If all men are mortal and Socrates is a man, 
then Socrates in mortal. His notion of Eudaimonia eventually lead
to his persecution and offing himself by drinking hemlock.
The bastards finally ground him down.

Gentzen ran into the same problem we all discover when first learning
how to do proofs. Are we taking an unnecessary detour? To solve this Gentzen
invented the sequent calculus to prove there is a shortest proof.



> We shall describe a new formalization of predicate calculus with
equality that is finitely axiomatized when the number of nonlogical
symbols in the language is finite. Finite axiomatization is achieved
by treating what are ordinarily thought of as metavariables as the
primitive variables of the system and providing inference rules to
manipulate these directly. We then show how to map a subset of the
resulting “metatheorems” directly into the theorems of traditional
predicate calculus and show that this mapping is complete. (However, not
all formulas of our system that are true when interpreted as metatheorems
are provable; see Remark 2 in Section 9.)

> Metamath does not understand any mathematics or logic other than
that needed to construct finite sequences of symbols according to a
small set of simple, built-in rules. The only rule it uses in a proof
is the substitution of an expression (symbol sequence) for a variable,
subject to a simple constraint to prevent bound-variable clashes

94 non-whitespace printable ASCII characters, which are digits,
upper and lower case letters, and the following 32 special characters:
---
! " # $ % & ’ ( ) * + ,- . / : ; < = > ? @ [ \ ] ^ _ ‘ { | } ~
---

A Metamath database consists of a sequence of three kinds of tokens
separated by white space (which is any sequence of one or more white
space characters). The set of keyword tokens is ${, $}, $c, $v, $f, $e, $d,
$a, $p, $., $=, $(, $), $[, and $]. The last four are called auxiliary or
preprocessing keywords. A label token consists of any combination of letters,
digits, and the characters hyphen, underscore, and period. A math symbol
token may consist of any combination of the 93 printable standard ascii
characters other than space or $ . All tokens are case-sensitive.

comment: `$(^[$($)]*$)` 

file inclusion: `$[<file>$]` only allowed at top level.

block: `${.*$}` scoping

constant: `$c <math symbols> $.`

variable: `$v <math symbols> $.`

floating hypothesis: `<label> $f <constant> <variable> $.`  
essential hypothesis:`<label> $e <constant> <symbol>+ $.`

disjoint: `$d <variable> <variable> $.`

axiomatic assertion: `<label> $a <constant> <symbol>+ $.`  
provable assertion: `<label> $p <constant> <symbol>+ <label>+$.`  

proof: `$= <label>+ $.`

A substitution map associates a set of variables with a set
of expressions. It is acceptable for a variable to be mapped to an
expression containing it. A substitution is the simultaneous replacement
of all variables in one or more expressions with the expressions that
the variables map to.

A proof is scanned in order of its label sequence. If the label refers
to an active hypothesis, the expression in the hypothesis is pushed onto
a stack.  If the label refers to an assertion, a (unique) substitution
must exist that, when made to the mandatory hypotheses of the referenced
assertion, causes them to match the topmost (i.e. most recent) entries
of the stack, in order of occurrence of the mandatory hypotheses, with
the topmost stack entry matching the last mandatory hypothesis of the
referenced assertion. As many stack entries as there are mandatory
hypotheses are then popped from the stack. The same substitution is
made to the referenced assertion, and the result is pushed onto the
stack. After the last label in the proof is processed, the stack must
have a single entry that matches the expression in the $p statement
containing the proof.

```
database ::= outermost-scope-stmt*
outermost-scope-stmt ::=
include-stmt | constant-stmt | stmt
include-stmt ::= ’$[’ filename ’$]’
constant-stmt ::= ’$c’ constant+ ’$.’
stmt ::= block | variable-stmt | disjoint-stmt |
hypothesis-stmt | assert-stmt
block ::= ’${’ stmt* ’$}’
variable-stmt ::= ’$v’ variable+ ’$.’
disjoint-stmt ::= ’$d’ variable variable variable* ’$.’
hypothesis-stmt ::= floating-stmt | essential-stmt
floating-stmt ::= LABEL ’$f’ typecode variable ’$.’
essential-stmt ::= LABEL ’$e’ typecode MATH-SYMBOL* ’$.’
assert-stmt ::= axiom-stmt | provable-stmt
axiom-stmt ::= LABEL ’$a’ typecode MATH-SYMBOL* ’$.’
provable-stmt ::= LABEL ’$p’ typecode MATH-SYMBOL* ’$=’ proof ’$.’
proof ::= uncompressed-proof | compressed-proof
uncompressed-proof ::= (LABEL | ’?’)+
compressed-proof ::= ’(’ LABEL* ’)’ COMPRESSED-PROOF-BLOCK+
typecode ::= constant
filename ::= MATH-SYMBOL /* No whitespace or ’$’ */
constant ::= MATH-SYMBOL
variable ::= MATH-SYMBOl
```

```
PRINTABLE-SEQUENCE ::= _PRINTABLE-CHARACTER+
MATH-SYMBOL ::= (_PRINTABLE-CHARACTER- ’$’)+
_PRINTABLE-CHARACTER ::= [#x21-#x7e]
LABEL ::= ( _LETTER-OR-DIGIT | ’.’ | ’-’ | ’_’ )+
_LETTER-OR-DIGIT ::= [A-Za-z0-9]
COMPRESSED-PROOF-BLOCK ::= ([A-Z] | ’?’)+
WHITESPACE ::= (_WHITECHAR+ | _COMMENT)-> SKIP
_COMMENT ::= ’$(’ (_WHITECHAR+ (PRINTABLE-SEQUENCE- ’$)’)*
_WHITECHAR+ ’$)’ _WHITECHAR
_WHITECHAR ::= [#x20#x09#x0d#x0a#x0c]
```

## References
