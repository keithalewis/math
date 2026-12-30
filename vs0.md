---
title: Tensors
author: Keith A. Lewis
classoption: fleqn
fleqn: true
...
\newcommand\bs[1]{\boldsymbol{{#1}}}
\newcommand\FF{\bs{F}}
\renewcommand\ker{\operatorname{ker}}
\newcommand\ran{\operatorname{ran}}

Tensors are not just multi-dimensional tuples of numbers,
they are also functions. Function composition
clarifies numerical calculations. For example, matrix multiplication
is just composition of linear operators.

We start with a quick review of sets and functions then
consider sets with structure and the functions preserving the structure.

<!--
This is not new. [@Ive1980] pointed it out in his Turing Award in 1979
for inventing A Programming Language.  He called his talk "Notation as a Tool
of Thought."
// TLA+ ???

I had never heard of APL when I started my job at Morgan Stanley.
They used a derivative language called A+ written by Arthur Whitney
He then went on to UBS to write k and then start is how company ...
-->

## Set

A _set_ is a collection of elements. Sets are equal if and only if
they have the same elements so $\{a,b\} = \{b, a\}$.

Sets are _equivalent_ if and only if they have the same number of elements.
Set have the same number of elements if and only if there is a
function $f\colon A\to B$ that is 1-to-1 and onto (bijective).
The function $f$ is 1-to-1 (injective) if $f(a) = f(a')$ implies $a = a'$, $a,a'\in A$.
The function $f$ is onto (surjective) if for every $b\in B$ there exists $a\in A$
with $f(a) = b$. We use $A\cong B$ to denote $A$ and $B$ are equivalent sets.

The _identity function_ $\iota_A\colon A\to A$ is defined by
$\iota_A(a) = a$ for $a\in A$.

__Exercise__. _Show $\iota_A$ is bijective. (Hence $A\cong A$.)_

__Exercise__. _For any sets $A$, $B$, and $C$ we have $A\cong A$,
$A\cong B$ implies $B\cong A$, and $A\cong B$, $B\cong C$ imply $A\cong C$_.

_Hint_: Use the identity function, the inverse of a bijection is a bijection,
and the composition of bijections is a bijection.

For sets $A$ and $B$ the set of ordered pairs
is the _Cartesian product_ $A\times B = \{(a,b)\mid a\in A, b\in B\}$.
The set of functions from $A$ to $B$
is the _set exponential_ $B^A = \{f\colon A\to B\} = \{A\to B\}$.

Product and exponential are related by _currying_
$$
    \{A\times B\to C\} \cong \{A\to(B\to C)\}
$$
Given $f\colon A\times B)\to C$ define $f,\colon A\to \{B\to C\}$
by $(f_,a)b = (f,(a))(b) = f(a,b)$.
Given $g\colon  A\to \{B\to C\}$ define $g^,\colon A\times B\to C$
by $g^,(a,b) = (g(a))(b) = (ga)b$.

__Exercise__. _Show $f_,f = \iota_{A\times B}$ and $g^,g = \iota_A$_.

This generalizes to sets _with structure_. The tensor product
of vector spaces $U$ and $V$, $U\otimes V$, satisfies
$$
    [U\otimes V\to W] \cong [U\to [V\to W]]
$$
where we use the notation $[U\to V]$ for the subset of functions
$\{U\to V\}$ that preserve the linear structure of vector spaces.

## Tensor

The vector space of $n$-tuples over a field
$\FF$, $\FF^n = \{x = (x_1,\ldots,x_n)\mid x_i\in\FF, 1\le i\le n\}$,
is isomorphic to the set exponential
${\FF^{\bs{n}} = \{\bs{x}\colon\bs{n}\to\FF\}}$
where $\bs{n} = \{1,\ldots,n\}$ by $x_i\leftrightarrow\bs{x}(i)$, $i\in\bs{n}$.

A _linear operator_ is a function $T\colon V\to W$ between vector
spaces that preserves the vector space structure:
$T(av) = aTv$ and $T(v + v') = Tv + Tv'$.

 Cartesian product of sets $A$ and $B$, $A\times B$, can be defined by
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




1. The universal property

Let V and W be vector spaces over a field F.

Their tensor product consists of a vector space $V\otimes_F W$ together with a bilinear map

$\tau:V\times W\longrightarrow V\otimes_F W,
\qquad
\tau(v,w)=v\otimes w$,

such that for every vector space X and every bilinear map

$b:V\times W\longrightarrow X$,

there exists a unique linear map

$\widetilde b:V\otimes_F W\longrightarrow X$

satisfying

$b=\widetilde b\circ\tau$.

Equivalently, the following diagram commutes:

$$
\begin{array}{ccc}
V\times W & \xrightarrow{\tau} & V\otimes_F W\\
& \searrow_{\scriptstyle b} & \downarrow{\scriptstyle\widetilde b}\\
&&X
\end{array}
$$

This property characterizes the tensor product uniquely up to a unique isomorphism compatible with the universal bilinear maps.

2. The categorical formulation

Let $\mathbf{Vect}_F$ denote the category of vector spaces over F, with linear maps as morphisms.

Fix vector spaces V,W, and consider the functor

$\operatorname{Bil}(V,W;-):
\mathbf{Vect}_F\longrightarrow\mathbf{Set}$

defined by

$X\longmapsto\operatorname{Bil}_F(V,W;X)$.

For a linear map $f:X\to Y$, the functor acts by postcomposition:

$b\longmapsto f\circ b$.

The tensor product $V\otimes_F W$ is a representing object for this functor.

That is, there is a natural isomorphism

$$
\boxed{
\operatorname{Hom}_F(V\otimes_F W,X)
\cong
\operatorname{Bil}_F(V,W;X).
}
$$

Naturality means that for every linear map $f:X\to Y$, the correspondence respects postcomposition by f.

This is the categorical definition of the tensor product.

3. Why this definition is useful

The universal property allows us to define linear maps out of tensor products without constructing the tensor product explicitly.

For example, suppose

$f:V\to V',
\qquad
g:W\to W'$

are linear maps.

The function

$(v,w)\longmapsto f(v)\otimes g(w)$

is bilinear. Therefore, the universal property produces a unique linear map

$f\otimes g:
V\otimes W\longrightarrow V'\otimes W'$

satisfying

$(f\otimes g)(v\otimes w)=f(v)\otimes g(w)$.

Consequently, tensor product defines a bifunctor

$\otimes:
\mathbf{Vect}_F\times\mathbf{Vect}_F
\longrightarrow\mathbf{Vect}_F$.

4. Tensor products and monoidal categories

The category $\mathbf{Vect}_F$, equipped with tensor product, is a symmetric monoidal category.

Its structure includes:

Associativity:

$(U\otimes V)\otimes W \cong U\otimes(V\otimes W)$.

Unit:

$F\otimes V\cong V\cong V\otimes F$.

Symmetry:

$V\otimes W\cong W\otimes V, \qquad v\otimes w\mapsto w\otimes v$.

These are natural isomorphisms satisfying the coherence axioms.

Importantly, the tensor product is not merely a construction involving vector spaces. It supplies the monoidal structure on their category.

5. A deeper categorical characterization

There is another fundamental relationship:

$$
\boxed{
\operatorname{Hom}_F(V\otimes W,X)
\cong
\operatorname{Hom}_F
\bigl(V,\operatorname{Hom}_F(W,X)\bigr).
}
$$

The right-hand side consists of linear maps from V into the vector space of linear maps from W to X.

This is the tensor–Hom adjunction.

For fixed W, it says

$-\otimes W \dashv \operatorname{Hom}_F(W,-)$.

Thus, tensoring with W is a left adjoint.

This makes $\mathbf{Vect}_F$ a symmetric monoidal closed category.

An important distinction

There are two levels of categorical structure here:

Universal property: The tensor product represents the functor of
bilinear maps.  Monoidal structure: Tensor products, together with
associativity, symmetry, and unit isomorphisms, make $\mathbf{Vect}_F$ a
symmetric monoidal category.

The first characterizes tensor products of vector spaces. The second abstracts their structural properties to more general categories.

A particularly interesting next question is whether tensor products can
be defined using only the category $\mathbf{Vect}_F$, without referring
explicitly to bilinear maps or elements of vector spaces. The tensor–Hom
adjunction provides a route to precisely that formulation.


This is a great example of where generalizing R^n to an abstract vector space removes irrelevant details.
Row and column vectors do not generalize to higher dimensional tensors.

If $T:V -> W$ is a linear operator then its kernel is $\ker T = \{v \in V \mid Tv = 0\}$.
and its range is  $\ran T = \{Tv \mid v \in V\}$.

There are linear operators $V \to V/\ker T \to \ran T \to W$.
The first in onto, the second is one-to-one and onto, and the third is one-to-one.
In Bourbaki speak, the are surjective, bijective, and injective, respectively.

The second linear operator is the key to understanding pseudo inverses.

Abstract vector spaces specify a scalar multiplication and vector addition that is commutative and associative:
$v + w = w + v$ and $(v + w) + u = v + (w + u)$. And some other rules people don't pay attention to.

A subspace of $V$ is any subset $U$ contained in $V$ that is closed under scalar multiplication and vector addition:
$\FF U$ is a subset of $U$ where $\FF U = \{a u \mid a in R and u in U\}$
and $U + U = \{u + u' \mid u, u' in U\}$.


