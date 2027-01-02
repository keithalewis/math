---
title: Tensors
author: Keith A. Lewis
classoption: fleqn
fleqn: true
...
\newcommand\bs[1]{\boldsymbol{{#1}}}
\newcommand\FF{\bs{F}}
\newcommand\RR{\bs{R}}
\renewcommand\ker{\operatorname{ker}}
\newcommand\Hom{\operatorname{Hom}}
\newcommand\ran{\operatorname{ran}}
\newcommand\dom{\operatorname{dom}}
\newcommand\cod{\operatorname{cod}}
\newcommand{\Cat}[1]{\mathsf{#1}}

Tensors are not multi-dimensional tuples of numbers.
The tensor product of vector spaces $U$ and $V$, $U\otimes V$,
is defined by identifying the set of linear operators
from the tensor product to any vector space $W$
with the set of linear operators from $U$ to the
set of linear operators from $V$ to $W$:
$$
    [U\otimes V\to W] \cong [U\to [V\to W]].
$$
It is a generalization of the relationship between set product and set exponential
to sets with structure.

The Cartesian product of sets $A$ and $B$, $A\times B$,
is defined by identifying the set of functions
from the Cartesian product to any set $C$
with the set of functions from $A$ to the
set of functions from $B$ to $C$:
$$
    \{A\times B\to C\} \cong \{A\to\{B\to C\}\},
$$
also known as currying.

The _set exponential_ $B^A$ is the set of
all functions from $A$ to $B$ which we also write as $\{A\to B\}$.
If $f\colon A\to B$ is a function then $f\in\{A\to B\}$.

__Exercise__. _Show $\#(B^A) = \#B^{\#A}$ if $A$ and $B$ are finite
and $\#$ counts the number of elements in a set_.

_Hint_. Given $a\in A$ are $\#B$ possible choices
where to send it. There are $\#A$ choices of $a\in A$.
By the definition of multiplication
there are $\#B\cdots\#B$ such functions
where there are $\#A$ terms in the product.

Two sets are _equal_ if they have the same elements.
Two sets are _equivalent_ if they have the same number of elements.
Two sets have the same number of elements if and only if
there is a one-to-one and onto (bijective) function from $A$ to $B$
and write this as $A\cong B$.

For vector spaces $U$ and $V$
(or any sets with structure), $U\cong V$  means there is an _isomorphism_
from $U$ to $V$: a bijection that preserves their structure.

There is no standardized notation for _currying_ but a common
way is to put a hat on the function $f\colon (A\times B)\to C$
where $(\hat{f}(a))(b) = f(a,b)$. If we agree function composition
is right to left and $fa$ means $f(a)$ we can write
$(\hat{f}a)b = f(a,b)$.
To _uncurry_ $g\colon A\to\{B\to C\}$
we flip the hat upside down and write $\check{g}(a, b) = (ga)b$.
Hat and check are functions
$$
\begin{aligned}
    \hat{\ }&\colon \{(A\times B)\to C\}\to \{A\to\{B\to C\}\} \\
    \check{\ }&\colon \{A\to\{B\to C\}\}\to \{(A\times B)\to C\}
\end{aligned}
$$

__Exercise__. _Show $\check{\ }(\hat{\ }f) = f$ for $f\colon (A\times B)\to B$
and $\hat{\ }(\check{\ }g) = g$ for $g\colon A\to\{B\to C\}$_.

This shows $\{(A\times B)\to C\} \cong \{A\to\{B\to C\}\}$.

Identifying unambiguous names for functions clarifies numerical
calculations, as [@Ive1980] pointed out in his Turing Award lecture
"Notation as a Tool of Thought."  This can demystify matrix multiplication
as composition of linear operators.

## $\RR_I$ and $\RR^I$

The set of $n$-tuples
${\RR^n = \{x = (x_1,\ldots,x_n)\mid x_i\in\RR, 1\le i\le n\}}$
is a vector space with _scalar multiplication_
${ax = (ax_1,\ldots, ax_n)}$ and _vector addition_
${x + y = (x_1 + y_1,\ldots, x_n + y_n)}$ for ${a\in\RR}$ and ${x,y\in\RR^n}$.
The set of functions
${\RR^{\bs{n}} = \{\bs{x}\colon\bs{n}\to\RR\}}$, where ${\bs{n} = \{1,\ldots, n\}}$,
is a vector space
with scalar multiplication ${(a\bs{x})(i) = a(\bs{x}(i))}$ and vector
addition ${(\bs{x} + \bs{y})(i) = \bs{x}(i) + \bs{y}(i)}$ for ${a\in\RR}$,
${\bs{x}, \bs{y}\in\RR^{\bs{n}}}$.
These are two sides of the same coin where $x_i\leftrightarrow\bs{x}(i)$, $1\le i\le n$.

We could use any index set $I$ instead of $\bs{n}$
and denote the product of $I$ identical copies of $\RR$ by
${\RR_I = \Pi_I\RR = \Pi_{i\in I}\RR = \{x = (x_i)_{1\le i\le n}\mid x_i\in\RR\}}$
and the set exponential ${\RR^I = \{\bs{x}\colon I\to \RR\}}$.
There is no need to invite $\bs{x}$ into the latter so
we write ${\RR^I = \{I\to\RR\}}$

Often $\RR^I$ is easier to work with than $\RR_I$. Define
$\bs{e}_i\in\RR^I$ by $\bs{e}_i(j)$ using the _Kronecker delta_ $\delta^I_{ij}$,
where $\delta^I_{ij} = 1$ if $i = j$ and $\delta^I_{ij} = 0$ if $i\not=j$ for $i,j\in I$.

__Exercise__. (Span) _Show if $I$ is finite then $\bs{x} = \sum_{i\in I} \bs{x}(i) \bs{e}_i$ for $\bs{x}\in\RR^I$_.

_Hint_: Two functions are equal if and only if they agree on each element of their domain.
Consider $\bs{x}(j)$ for $j\in I$.

This shows every $\bs{x}\in\RR^I$ is a _linear combination_ of $(\bs{e}_i)_{i\in I}$.

__Exercise__ (Independent) _Show if $\sum_{i\in I} x_i\bs{e}_i = \bs{0}$ then $x_i = 0$ for all $i\in I$_.

_Hint_. We write $\bs{0}$ for the function in $\RR^I$ that is identically 0 on $I$.
We could more accurately write this as $\bs{0}^I$ to indicate its domain.
Show the functions agree at every $j\in I$.

This makes $(\bs{e}_i)_{i\in I}$ a _basis_ of $\RR^I$,
a Chekhov gun that will make a showing in the third act.

It is more fiddly to define the corresponding $e_i\in\RR_I$. Some textbooks
resort to $e_i = (0,\ldots,1,\ldots 0)$ where $1$ is in the $i$-position.
You should get suspicious whenever you see something "defined" using
an ellipsis. How do you implement that on a computer?

Every product of sets (as we will see later) is determined by
its projections ${\pi_i\colon\RR_I\to\RR}$ where ${\pi_i x = x_i}$ for ${i\in I}$.
They correspond to evaluation at $i$ in $\RR^I$, $\bs{\pi}_i(\bs{x}) = \bs{x}(i)$
for $\bs{x}\in\RR^{\bs{I}}$.
Projections preserve the vector space structure.

__Exercise__. _Show ${\bs{\pi}_i(a\bs{x}) = a\bs{\pi}_i(\bs{x})}$
and $\bs{\pi}_i(\bs{x} + \bs{y}) = \bs{\pi}_i(\bs{x}) + \bs{\pi}_i(\bs{y})$
for $a\in\RR$ and $\bs{x}, \bs{y}\in\RR^I$_.

_Hint_: These follow from the axioms for the real numbers $\RR$.

A _(abstract) vector space_ is any set with a scalar multiplication and vector
addition that satisfies certain conditions (closely related
to the axioms for the underlying field $\RR$) such as
scalar multiplication distributes across vector addition: 
${a(x + y) = ax + ay}$ for ${a\in\RR}$ and $x,y$ in the vector space.
A _linear operator_ is a function between vector spaces that
preserves the linear structure.

Clearly $\RR^1$ and $\RR^{\bs{1}}$ can be identified with $\RR$ even though they are
three different mathematical objects.
A _linear functional_ is a linear operator from a vector space to
the vector space $\RR^1\cong\RR$.
The set of all linear functionals on a vector space $V$
is its _dual_ $V^*$. The dual of a vector space is also
a vector space with scalar multiplication $(av^*)(v) = a(v^*(v))$
and ${(v^* + w^*)(v) = v^*(v) + w^*(v)}$, ${a\in\RR}$, ${v^*,w^*\in V^*}$,
${v\in V}$. 
The space of linear operators from a vector space $V$ to a vector space $W$
is denoted $\mathcal{L}(V, W)$ or $\Hom(V, W)$ (homomorphisms).
We will use the notation $[V\to W]$ ...
A recurring theme will be the ubiquity of vector spaces.

We also write $v^*(v)$ as the _dual pairing_ $\langle v,v^*\rangle$.
This is not the dot/inner product, but it is closely related if the
vector space is finite dimensional.

If $I$ is finite then the projections ${(\bs{\pi}_i)_{i\in I}}$ form the
_standard dual basis_ for $(\RR^I)^*$. Let's use the notation $\bs{\pi}_i = \bs{e}^*_i$.

__Exercise__. _Show $\bs{v}^* = \sum_{i\in I} \langle\bs{e}_i, \bs{v}^*\rangle \bs{e}^*_i$
for $\bs{x}^*$ in $(\RR^I)^*$_.

_Hint_: Two functions are equal if ..., oh wait, you already know that.
First consider $\bf{x}^*(\bs{e}_j) = \langle \bs{e}_j, \bs{x}\rangle$.
By linearity this holds for every linear combination $\sum_{i\in I} x_i\bs{e}_i$
when $x_i\in\RR$. Since every $\bs{x}\in\RR^I$ can be written as a
linear combination of $(\bs{e}_j)_{j\in I}$ this can be extended
to $\RR^I$ by linearity.

If we have a linear operator $T\colon\RR^I\to\RR^J$ its
_matrix_ is $[t_{ij}]_{i\in I, j\in J}$ where $t_{ij} = \langle T\bs{e}_i, \bs{e}^*_j\rangle$.
We will write this as $[V\to W]$.
This provides a map from linear operators from $\RR^I$ to $\RR^J$ to $\RR^{I\times }$.

If $S\colon\RR^J\to\RR^K$ their composition $U = ST\colon\RR^I\to\RR^K$.

__Exercise__. _Show the matrix of $U$ is $[u_{i,k}]_{i\in I, k\in K}$
where ${u_{ik} = \sum_{j\in J} s_{ij} t_{jk}}$_.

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
Sets have the same number of elements if and only if there is a
function $f\colon A\to B$ that is 1-to-1 and onto (bijective).
The function $f$ is 1-to-1 (injective) if $f(a) = f(a')$ implies $a = a'$, $a,a'\in A$.
The function $f$ is onto (surjective) if for every $b\in B$ there exists $a\in A$
with $f(a) = b$. We use $A\cong B$ to denote $A$ and $B$ are equivalent sets.

The _identity function_ $\iota_A\colon A\to A$ is defined by
$\iota_A(a) = a$ for $a\in A$.

__Exercise__. _Show $\iota_A$ is bijective_.

This shows $A\cong A$ ($\cong$ is _reflexive_) for every set $A$.

__Exercise__. _Show $f\colon A\to B$ is injective if and only if
it has a_ left inverse _$g\colon B\to A$ with $gf = \iota_A$_.

_Hint_: If $gf = \iota_A$ and $f(a) = f(a')$ apply $g$ to each side.
If $f$ is injective define $g$ on the range $\ran f = \{f(a)\mid a\in A\}$
by $g(f(a)) = a$. Show $g$ is _well defined_ on $\ran f$, i.e.,
$g(f(a)) = g(f(a'))$ implies $a = a'$.

__Exercise__. _Show $f\colon A\to B$ is surjective if and only if
it has a_ right inverse _$h\colon B\to A$ with $fh = \iota_B$_.

_Hint_: If $fh = \iota_B$ then $\ran f = B$. If $f$ is surjective
define $h(a) = b$ where $b = f(a)$.

__Exercise__. _If $f$ is bijective show its left and right inverse are equal_.

We write $f^{-1}$ for the unique inverse of a bijective function $f$.

__Exercise__. _If $f$ is bijective then so is $f^{-1}$_.

__Exercise__. ($\cong$ is _symmetric_.) _If $A\cong B$ then $B\cong A$_.

_Hint_: Use the previous exercise.

__Exercise__. _If $f\colon A\to B$ and $g\colon B\to C$ are injective then so is $gf\colon A\to C$_.

__Exercise__. _If $f\colon A\to B$ and $g\colon B\to C$ are surjective then so is $gf\colon A\to C$_.

This shows the composition of bijective functions is bijective.

__Exercise__. ($\cong$ is _transitive_.) _Show if $A\cong B$ and $B\cong C$ then $A\cong C$_.

## Ordered Pair

Given sets $A$ and $B$ the _ordered pair_ $(a, b)$, $a\in A$ and $b\in B$, is defined by
$(a,b) = (c,d)$ if and only if $a = c$ and $b = d$. Note $(a,b)\not=(b,a)$ if $a\not=b$.
It took a few tries to come up with the currently accepted definition using set theory:
$(a,b) = \{\{a\}, \{a,b\}\}$.

__Exercise__. _Show this satisfies the definition of ordered pair_.

_Hint_: If $a = b$ then ${(a,a) = \{\{a\},\{a,a\}\} = \{\{a\},\{a\}\} = \{\{a\}\}}$
and if $(a,a) = (c,d)$ then $c = d$ and $\{\{a\}\} = \{\{c\}\}$ so
$\{a\} = \{c\}$ and $a = c$. 
If $a\not=b$ use $\{a\}\not=\{a,b\}\not=\{b\}$.

For sets $A$ and $B$ the set of ordered pairs
is the _Cartesian product_ $A\times B = \{(a,b)\mid a\in A, b\in B\}$.

Define projections $\pi_A\colon A\times B\to A$ by $\pi_A(a,b) = a$
and $\pi_B\colon A\times B\to B$ by $\pi_B(a,b) = b$.

__Exercise__. _If $p_A\colon C\to A$ and $p_B\colon C\to B$ then
there exists a unique $p\colon C\to A\times B$ with
$\pi_A p = p_A$ and $\pi_B p = p_B$_.

_Hint_: Consider $p(c) = (p_A(c), p_B(c))$ and show it is unique.

## Relation

A _relation_ on sets $A$ and $B$ is a subset ${R\subseteq A\times B}$.
We write $aRb$ to indicate $(a,b)\in R$. We can equivalently
represent a relation as a function ${R\colon A\times B\to\Cat{Bool}
= \{\Cat{true},\Cat{false}\}}$ where $aRb$ if and only if $R(a,b) = \Cat{true}$.

The _left coset_ of $R\subseteq A\times B$ is ${aR = \{b\in B\mid aRb\}}$
and the _right coset_ is ${Rb = \{a\in A\mid aRb\}}$.
The _domain_ of a relation is $\dom R = \{a\in A\mid aRb\text{ for some }b\in B\}$
and the _codomain_ is $\cod R = \{b\in B\mid aRb\text{ for some }a\in A\}$.

__Exercise__. _Show $\dom R = \cup_{b\in B} Rb$ and $\cod R = \cup_{a\in A} aR$_.

A relation is a _function_ if the left coset $aR$ has exactly one element for all $a\in A$.
We write $R(a) = b$ where $b\in B$ is the unique element with $aRb$.
A relation is a _partial function_ if $aR$ has at most one element.
We can only write $R(a) = b$ if $a$ is in the domain of $R$.
Partial functions are surprisingly common if you keep an eye out for them.
For example $x\mapsto 1/x$, $x\in\RR$ where $\RR$ denotes the real numbers, is a partial function
since $0$ is not in its domain.
It is always possible to fix up a partial function to a function.
Choose some element (_bottom_) $\bot\not\in B$ and define $R(a) = \bot$
whenever $a$ is not in the domain of $R$. The real numbers are approximated by floating point
numbers on computers. The way to spell $\bot$ in the IEEE-754 specification is `NaN`:
not a number. It specifies `1/0 = NaN` and `x != y` even when both `x` and `y` are `NaN`s.

If $R$ is a relation on $A\times B$ and $S$ is a relation on $B\times C$
their _compostion_ ${SR = \{(a,c)\in A\times C\mid aRb, bSc\text{ for some }b\in B\}}$.
This is a primative version of the SQL join of two relational tables.

The _diagonal relation_ $\iota_A = \{(a,a)\mid a\in A\}$ is a left and
right identity.

__Exercise__. _If $R$ is a relation on $A$ and $B$ then $\iota_B R = R = R\iota_A$_.

A relation $R$ on $A\times A$ is _reflexive_ if $aRa$ for $a\in A$.

__Exercise__. Show $R\subseteq A\times A$ is reflexive if and only if
$\iota_A\subseteq R$_.

The _transpose_ of a relation $R$ on $A$ and $B$ is ${R^T = \{(b,a)\mid aRb\}\subseteq B\times A}$.

__Exercise__ _Define ${}^T\colon B\times A\to A\times B$ by ${}^T(b,a) = (a,b)$.
Show $R^T = R^T$ where the right-hand side is function composition_.

_Hint_. $R^T(b,a) = R(a,b)$.

This probably looks a little goofy to you, but it is the key to understanding
tensors. It can be used to replace the even goofier squiggles
in [The Tensor Cookbook](https://tensorcookbook.com/) with standard
mathematical notation that can be straightforwardly implemented on a computer.

A relation $R$ on $A\times A$ is _symmetric_ if $aRb$ implies $bRa$ for $a,b\in A$.

__Exercise__. _Show $R$ is symmetric if and only if $R^T = R$_.


A relation $R$ on $A\times A$ is _transitive_ if $aRb$ and $bRc$ implies $aRc$ for $a,b,c\in A$.

__Exercise__. _Show $R$ is transitive if and only if $R^2 = RR = R$_.

An _equivalence relation_ is reflexive, symmetric, and transitive.
It is a weakened generalization of equality that is very powerful.
Instead of $a = b$ we can write $aRb$.

Every equivalence relation on $A\times A$ corresponds to a partition of $A$.
A _partition_ of a set $A$ is a pairwise disjoint collection of subsets
of $A$ whose union is $A$. Partitions represent partial information.
Complete information is knowing $a\in A$. This is represented by
the partition of singletons $\{\{a\}\mid a\in A\}$.
No information is represented by the singleton partition $\{A\}$. All
you know is $a\in A$.
_Partial information_ is knowing which element of the partition $a\in A$ belongs to.

For example, knowing whether the outcome of rolling a six-sided die is even
or odd corresponds to the partition $\{\{1,3,5\},\{2,4,6\}\}$.

__Exercise__. _Show $aR = Ra$ for all $a\in A$ if $R$ is an equivalence relation_.

_Hint_: $b\in aR$ if and only if $aRb$. Use $aRb = bRa$.

__Exercise__. _Show either $aR = bR$ or $aR\cap bR = \emptyset$ for $a,b\in A$_.

_Hint_: If $c\in aR\cap bR$ then $aRc$ and $bRc$ so $c\in aR$ and $c\in bR$.


## Curry

Haskell Curry had his name attached to the observation that a function
from $A\times B$ to $C$ corresponds to a function from $A$ to a function
from $B$ to $C$, and vice versa.
This can be used to define tensors when you consider sets
with structure and functions that preserve that structure.

The set of functions from $A$ to $B$
is the _set exponential_ $B^A = \{f\colon A\to B\} = \{A\to B\}$.

Set product and exponential are related by _currying_
$$
    \{A\times B\to C\} \cong \{A\to(B\to C)\}
$$
Given $f\colon A\times B\to C$ define $f,\colon A\to \{B\to C\}$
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

<!--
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
-->

## References
