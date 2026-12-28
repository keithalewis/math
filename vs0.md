---
title: Tensors
author: Keith A. Lewis
classoption: fleqn
fleqn: true
...
\newcommand\bs[1]{\boldsymbol{{#1}}}
\newcommand\FF{\bs{F}}

The Cartesian product of sets $A$ and $B$, $A\times B$, can be defined by
projections $\pi_A\colon A\times B\to A$ and $\pi_B\colon A\times B\to B$
having the property that if $p_A\colon C\to A$ and $p_B\colon C\to B$
then there exists a unique $p\colon C\to A\times B$ with $\pi_A p = p_A$
and $\pi_B p = p_B$.

Wat?

Here is a cheesy picture to help wrap your brain around this
```
          A×B               C
    π_A ↙    ↘ π_B   p_A ↙   ↘ p_B
       A       B        A       B

```

The vector space of $n$-tuples over a field
$\FF$, $\FF^n = \{x = (x_1,\ldots,x_n)\mid x_i\in\FF, 1\le i\le n\}$,
is isomorphic to the set exponential
${\FF^{\bs{n}} = \{\bs{x}\colon\bs{n}\to\FF\}}$
where $\bs{n} = \{1,\ldots,n\}$ by $x_i\leftrightarrow\bs{x}(i)$, $i\in\bs{n}$.

Define $I_n\colon\FF^n\to\FF^{\bs{n}}$ by $I_n x = \bs{x}$, where $x_i = \bs{x}(i)$, $i\in\bs{n}$.

__Exercise__. _Show $I_n(a) = aI_n(x)$ and $I_n(x + y) = I_n(x) + I_n(y)$, $a\in\FF$, $x,y\in\FF^n$_.


This is a great example of where generalizing R^n to an abstract vector space removes irrelevant details.
Row and column vectors do not generalize to higher dimensional tensors.

If T:V -> W is a linear operator then its kernel is  ker T = {v in V | Tv = 0}  
and its range is  ran T = {Tv | v in V}.

There are linear operators V -> V/ker T -> ran T -> W.
The first in onto, the second is one-to-one and onto, and the third is one-to-one.
In Bourbaki speak, the are surjective, bijective, and injective, respectively.

The second linear operator is the key to understanding pseudo inverses.

Abstract vector spaces specify a scalar multiplication and vector addition that is commutative and associative:
v + w = w + v and (v + w) + u = v + (w + u). And some other rules people don't pay attention to.

A subspace of V is any subset U contained in V that is closed under scalar multiplication and vector addition:
R U is a subset of U where R U = {a u | a in R and u in U}
and U + U = {u + u' | u, u' in U}.


