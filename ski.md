---
title: Let's go SKIing!
author: Keith A. Lewis
classoption: fleqn
fleqn: true
---

Suppose $Ix = x$, $Kxy = x$ and $Sxyz = xz(yz)$
so $I$ (identity) takes one argument, $K$ (constant) takes two arguments,
and $S$ (substitution) takes three arguments.

$$
\begin{aligned}
    SKKx &= Kx(Kx) && \langle Sxyz = xz(yz)\text{ where } x\leftarrow K, y\leftarrow K, z\leftarrow x\rangle \\
         &= x      && \langle Kxy = x\text{ where } x\leftarrow x, y\leftarrow Kx \rangle \\
\end{aligned}
$$
so $I$ can be defined using $K$ and $S$.

It is not possible to define $S$ in terms of $K$ because $K$ eliminates arguments
while $S$ duplicates arguments.
Is it possible to define $K$ in terms of $S$?
