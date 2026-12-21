---
title: Manipulating Equations
author: Keith A. Lewis
classoption: fleqn
fleqn: true
---
\newcommand\bs[1]{\boldsymbol{{#1}}}
\newcommand\LL{\mathcal{L}}
\newcommand\NN{\bs{N}}

We learned when studying algebra how to manipulate equations.
Since addition is _commutative_ we can replace $x + y$ by $y + x$,
and since it is _associative_ we can replace
$x + (y + z)$ by $(x + y) + z$.
This allows us to write $x + y + z$ unambiguously.

__Exercise__. _Show multiplication is also commutative and associative_.

_Hint_: You can't. $xy = yx$ and $x(yz) = (xy)z$ are _axioms_
that are assumed to be true.

Addition and multiplication satisfy the _distributive law_
$x(y + z) = xy + xz$

__Exercise__. _Show $x(y + z) = zx + xy$_.

_Hint_: Use the axioms to manipulate the equations.
$$
\begin{aligned}
    x(y + z) &=xy + xz &&\langle\text{distributive law}\rangle\\
        &=xz + xy      &&\langle\text{additive commutative law}\rangle\\
        &=zx + xy      &&\langle\text{multiplicative commutative law}\rangle\\
\end{aligned}
$$

```
binop { symbol, lhs, rhs }
commute binop(a, b) -> binop(b, a)
distribute binop0(a, binop1(b, c)) -> binop0(binop1(a, b), binop1(a, c))
```

## Tree

Let $\NN$ denote the natural numbers and for $n\in\NN$ let
$\bs{n} = \{0,1,\ldots,n-1\}$ be the set of natural numbers
less than $n$. For any set $S$ the set exponential $S^{\bs{n}}$
is the set of all functions $\bs{s}\colon\bs{n}\to S$
and the Kleene star $S^* = \cup_{n\in N}S^{\bs{n}}$ is the set of all finite
ordered sequence of elements of $S$. The sequence having
no elements (empty string) is denoted $\epsilon$.

__Exercise__. _Show $S^{\bs{n}}$ can be identified with the
set of tuples $S^n = \{(s_0,\ldots,s_{n-1})\mid s_j\in S, 0\le j\le n\}$_.

_Hint_: For $\bs{s}\in S^{\bs{n}}$ let $\bs{s}(j)$ correspond to $s_j$, $0\le j\le n$,
for $s\in S^n$.

In what follows we will dispense with the bold font and leave the reader to
determine whether something is a function or a tuple.

If $s,t\in S^*$ define $st$ to be
the sequence $s$ concatenated with the sequence $t$:
if $s\in S^m$ and $t\in S^n$ then $st\in S^{m+n}$ where
$st(i) = s(i)$ if $i < m$ and $st(j) =t(j - m)$ if $m\le j < m + n$.

__Exercise__. _Show $s\epsilon = s = \epsilon s$ for $s\in S^*$_.

_Hint_: Consider the cases $m = 0$ or $n = 0$.

__Exercise__. _Show $s(tu) = (st)u$ for $s,t,u\in S^*$_.

This shows $S^*$ is a monoid.

Define a partial order on $S^*$ by $s$ _precedes_ $t$, $s\preceq t$, if $s$ in an initial
segment of $t$. A sequence $s$ is an _initial segment_
of $t$ if there exists $u\in S^*$ with $su = t$.

__Exercise__. _Show $s\preceq s$, $s\preceq t$ and $t\preceq s$ imply
$s = t$, and if $s\preceq t$ and $t\preceq u$ then $s\preceq u$_.

_Hint_: $s\epsilon = s$, if $su = t$ and $tv = s$ then
$tvu = t$, if $sv = t$ and $tw = u$ then $svw = tw = u$.

This show $\preceq$ is reflexive, antisymmetric, and transitive so
it is a partial order. We use $s\prec t$ to denote
$s\preceq t$ and $s\not=t$ and say $s$ _strictly precedes_ $t$.

A _tree_ on a set $S$ is a subset $T\subseteq S^*$ that is closed under
initial segments: $t\in T$ and $s\preceq t$ implies $s\in T$.
We write $T\preceq t = \{s\in T\mid $s\preceq t\}$.

__Exercise__. _Show $T\preceq t$ is a tree_.

We write $s\prec t$ if $s\preceq t$ and $s\not=t$
and $s\succeq t$ for $s$ is a successor of $t$
if and only if $t\preceq s$.

This definition might not seem to be what we usually think of
as a tree. The _root_ of the tree is $\epsilon$.
The level 1 _leaves_ are $\overline{T}= T\cap S^1$ are length 1 sequences in the tree.
The level 1  _children_ are $\underline{T} = T\setminus\overline{T}$. 

__Exercise__. _The children of a tree are trees_.

$\underline{\underline{T}}$

For $t\in T$ define $\underline{T}$ recursively
by $\underline{\epsilon}$ is represented by $\mathtt{""}$,
$\underline{s}$ is represented by $\mathtt{"s"}$ for $s\in S$,
and $\underline{s*} = ?$.

$\underline(T) = \overline{T} \cup \cup_{a\in \overline{T}}$

```
{a, b, c}
abc

{a, ab}
{a, {b}}
a(b)

{a, b, aa}
{a, {a}, b}


{a, b, ab, ac, abc, bb}
{a, {b, c, bc}, b, {b}}
{a, {b, c, {b, {c}}, b, {b}}
a(bc(b(c))b(b)
```

## SKI Combinator Calculus

The _language_ of the $SKI$ combinatory calculus is the set of
all trees on the set ${I,K,S}$.

So $S(KI) = \{S,SK,SI\}$ and $(SK)I = \{I, IS, IK\}$

so $x\in\LL$ if and only if it it is a finite sequence of zero or more characters
that can be either $I$, $K$, or $S$.
The _axioms_ of the $SKI$ calculus are (1) for any $x\in\LL$ we can replace
$Ix$ with $x$, (2) for any $x,y\in\LL$ we can replace $Kxy$ by $x$, and
(3) for any $x,y,z\in\LL$ we can replace $Sxyz$ by $xy(xz)$
