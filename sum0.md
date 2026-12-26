---
title: Simple Unified Model
author: Keith A. Lewis
classoption: fleqn
fleqn: true
...

\newcommand\bs[1]{\boldsymbol{{#1}}}
\newcommand\RR{\bs{R}}
\renewcommand\AA{\mathcal{A}}

This essay provides a replacement for the [@BlaSch1973] and [@Mer1973] model
based on [@Ros1978].
Ross generalized their theory to
_any_ collection of instruments, not just a bond, stock, and option.
He also showed valuation, hedging, and managing the 
risk of any arbitrage-free portfolio is a purely geometric fact;
there is no need for probability theory, much less Ito processes
and partial differential equations.

Experts in the academic field seem to have trouble realizing they can
cast off their cognitive anchor in the unnecessary flotsam and jetsam of the
classical Black-Scholes and Merton theory.
Continuous-time trading is a mathematical fiction.
Every trading strategy involves only a finite number of trades.
The Simple Unified Model provides a rigorous foundation for
the crucial considerations involved in when and how much to trade
instead of sweeping them under the continuous-time rug.

A _probability space_ is a _sample space_ $\Omega$ denoting the set of possible outcomes,
an _algebra of sets_ $\AA$ on $\Omega$ representing partial information,
and a _probability measure_ $P$ taking events in $\AA$ to a number
between 0 and 1. A _random variable_ is
a variable, a symbol that can take the place of
a number in an equation or inequation, together with the probability
of the values it can take on. They are modeled as functions $X\colon\Omega\to\RR$.
that are measurable with respect to $\AA$.
If $\AA$ is finite then its
atoms form a partition of the sample space and measurability corresponds
to the function being constant on atoms. In this case $X$ _is_ a function
on the atoms of $\AA$ and we write $X\colon\AA\to\RR$.

The _law_ of $X$ is $F^X(x) = P(X\le x) = P(\omega\in\Omega\mid X(\omega)\le x)$
for $x\in\RR$. Given a function $f\colon\RR\to\RR$ the _expected value_
of $f(X)$ is $E[f(X)] = \int_\Omega f(X(\omega))\,dP(\omega)$.



Random variables are defined by
the probability they take on a value less than or equal to
a given real number $x\in\RR$: $P(X\le x) = F(x)$.
We call $F$ the _law_ of $X$.

We will use the simple fact that random variables are in one-to-one
correspondence with positive finitely-additive measures having mass

one[^1].


where the measure of event $A$ is $E[1_A(X)]$ and the _indicator
function_ is defined by $1_A(x) = 1$ if $x\in A$ and is zero otherwise.
If $X$ is a random variable on sample space $\Omega$ we use $dX$ to denote the corresponding
measure so $E[f(X)] = \int_\Omega f\,dX$.

[^1]: This is the mathematical definition of a "probability measure"
but this will be the first and last mention of that term.
We also have no need for countably-additive measures.

If $X$ is a random variable and $Y$ is a function on $\Omega$ then $YX$ is
the measure ${A\mapsto E[Y 1_A(X)] = \int_A Y\,dX}$ for $A\subseteq\Omega$.

Every arbitrage-free model of market instruments has the form
$$
\tag{1}    X_t\,dD_t = dM_t - \sum_{s\le t} C_s\,dD_s
$$
where $X_t$ is the vector of market prices at time $t$ indexed by instruments,
$dD_t$ is a positive measure known at time $t$, $dM_t$ is a vector-valued
martingale indexed by instruments, and $C_s$ are
the cash flows associated with holding an instrument.

This is similar to [@Sam1965] "Proof That Properly Anticipated Prices Vibrate Randomly,"
but he did not make the distinction between real-world probability and
risk-neutral "probability." Futures _quotes_ are naturally occuring
martingales. The _price_ of a futures contract is always zero and pays the
difference of quotes over an marking period at the end of the period.
The quote at expiration is equal to the price of the underlying. Prior
to that it is determined by the futures exchange order book.

The [@BlaSch1973] and [@Mer1973] model for a money market account and stock
is $X_t = (R_t, S_t)$, the positive measure is $dD_t = e^{-\rho t}P$ where
$\rho$ is the continuously compounded risk-free interest rate and
$P$ is Wiener measure on the sample space of
continuous functions on the non-negative real numbers ${\Omega = C([0,\infty))}$.
The martingale measure is ${dM_t = (1, se^{\sigma B_t - \sigma^2 t/2})P}$ where $s$ is the
initial stock price, $\sigma$ is its constant volatility, and
${B_t\colon\Omega\to\RR}$ by ${B_t(\omega) = \omega(t)}$ is Brownian motion.

[@Ros1978] showed how to radically simplify the Black-Scholes/Merton theory
and generalized it to any collection of instruments.
He showed valuation had nothing to do with probability.
Instead of the sophisticated machinery of Ito processes and
partial differential equations he used the Hahn-Banach theorem:
a point not in a convex set can be separated by a hyperplane.

> If there are no arbitrage opportunities in a market, then there must exist a (not generally unique)
positive linear operator that can be used to value all marketed assets.

This essay provides a simple and rigorous mathematical model for valuing, hedging,
and managing the risk of all derivative instruments.

Ross's "not generally unique positive linear operator" is a measure used
to convert prices and cash flows to values that generalize [@GraDod1934] and [@Sam1965].
If repurchase agreements are available in the market it
corresponds to the usual stochastic discount.

Ross identified a jump in stock price as a
cash flow.  He was focused on the equity world where dividend payments
cause stock prices to jump down by that amount after their ex-dividend
date. Of course they also jump from close to open and there is no
cash flow associated with that.
In the fixed income world bonds are defined by their cash flows. The
price of a futures contract is always zero and pays periodic cash flows
based on the change in market quotes.
Adding an explicit knob for cash flows to Ross's theory results in a more realistic model.

Market instruments have both prices and cash flows. Trading strategies
create synthetic market instruments where the mark-to-market
corresponds to price and the amount involved in active trading
corresponds to cash flows.

## SUM

The Simple Unified Model specifies a totally ordered set $T$ of trading times,
a set $I$ of tradeable market instruments, a sample space $\Omega$ of
all possible market out comes, and a collection of
set algebras on $\Omega$, $(\AA_t)_{t\in T}$, where $\AA_t$ represents the
information available at time $t$.

### Market

Instruments have _prices_ $X_t\colon\AA_t\to\RR^I$ and _cash flows_ $C_t\colon\AA_t\to\RR$
where we use the notation $X\colon\AA\to\RR$ to indicate $X$ is measurable with
respect to the algebra of sets $\AA$. If $\AA$ is finite then its
atoms form a partition of the sample space and measurability corresponds
to the function being constant on atoms. In this case $X$ _is_ a function
on the atoms.

### Trading

A _trading strategy_ is a finite number of stopping times $\tau_0 < \cdots < \tau_n$
and the number of shares to purchase at those times $\Gamma_j\colon\AA_{\tau_j}\to\RR^I$.
The _position_ at time $t$ is the accumulated number of shares
$\Delta_t = \sum_{\tau_j < t} \Gamma_j$. We use strict inequality to reflect
the fact it takes times for trades to settle and write
$\Delta_t = \sum_{s < t} \Gamma_s$ where $\Gamma_s = \Gamma_j$ when $s = \tau_j$
and is zero otherwise.

### Accounting

Trading leads to accounting. The _value_ or mark-to-market of a trading
strategy is the putative liquidated value of selling your existing
positions and trades just executed at current market prices:
${V_t = (\Delta_t + \Gamma_t)\cdot X_t}$.

The _amounts_ associated with a trading strategy are
receiving cash flows in proportion to your existing position
and paying for trades just executed:
${A_t = \Delta_t\cdot C_t - \Gamma_t\cdot X_t}$.

## Consequences

First we note equation $(1)$ implies
$$
\tag{2} X_t\,dD_t = (X_u\,dD_u + \sum_{t < s \le u} C_s\,dD_s)|_{\AA_t}
$$
where $dM|_{\AA}$ denotes a measure restricted to an algebra of sets.
Replace $X_u\,dD_u$ by equation $(1)$ with $t$ substituted by $u$
and simplify.

A slightly more complicated consequence is
$$
\tag{3} V_t\,dD_t = (V_u\,dD_u + \sum_{t < s \le u} A_s\,dD_s)|_{\AA_t}.
$$
The proof involves ${V_t\,dD_t = (\Delta_t + \Gamma_t)\cdot X_t\,dD_t}$
and replacing $X_t\,dD_t$ with equation $(2)$.

### Derivative

...

## Remarks

"A Rational Theory" Clifford Truesdell.

## References
