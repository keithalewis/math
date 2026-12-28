---
title: Simple Unified Model
author: Keith A. Lewis
classoption: fleqn
fleqn: true
...

\newcommand\bs[1]{\boldsymbol{{#1}}}
\newcommand\RR{\bs{R}}
\renewcommand\AA{\mathcal{A}}

The Simple Unified Model is a replacement for the [@BlaSch1973]
and [@Mer1973] model based on [@Ros1978].  Ross generalized their
theory to _any_ collection of instruments, not just a bond, stock,
and option.  He also showed valuation, hedging, and managing the risk
of any arbitrage-free portfolio is a purely geometric fact -- there
is no need for probability theory, much less Ito processes and partial
differential equations.

Academic experts seem to have trouble casting off their cognitive anchor
in the unnecessary flotsam and jetsam of the classical Black-Scholes
and Merton theory.  Continuous-time trading is not just a mathematical
fiction -- it leads to untenable results such as the doubling strategy of
[@HarKre1979].

The Simple Unified Model insists every trading strategy involves only
a finite number of trades and provides a rigorous foundation for the
crucial considerations of when and how much to trade.  The last half
of the paper is devoted to applications of the SUM, its limitations,
and suggestions for future research.

## Probability

We review basic probability concepts and define the notation $dX$ for a probability measure
associated with a random variable $X$. For any bounded function $f$
$$
    E[f(X)] = \int_\Omega f(X(\omega))\,dX(\omega).
$$

__Exercise__. _Show $E[X] = dX(\Omega)$_. ???

A _probability space_ is a _sample space_ $\Omega$ denoting the set of possible outcomes,
an algebra of sets $\AA$ on $\Omega$ representing partial information
about $\Omega$, and a probability measure $P$ on $\AA$.

An _algebra of sets_ on $\Omega$ is a collection of subsets
of $\Omega$ that is closed under union and complement with
respect to $\Omega$.

__Exercise__. _Show algebras of sets are closed under intersection_.

_Hint_: Use De Morgan's laws.

If $\AA$ is finite then the atoms of $\AA$ are a partition of $\Omega$.
An element $A\in\AA$ is an _atom_ if $B\subseteq A$ and $B\in\AA$
implies $B = \emptyset$ or $B = A$. A _partition_ of a set is a collection of
pairwise disjoint subsets with union equal to the set.

__Exercise__: _Show $A_\omega = \cap\{A\in\AA\mid\omega\in A\}$ is an atom of $\AA$
containing $\omega\in\Omega$_.

_Hint_: Show $A_\omega\cap A_{\omega'}\not=\emptyset$ implies $A_\omega = A_{\omega'}$
using the fact $A_\omega\cap A_{\omega'}\in\AA$ and the definition of an atom.

__Exercise__: _Show $\{A_\omega\mid\omega\in\Omega\}$ is a partition of $\Omega$_.

_Hint_ Use the previous exercise and $\omega\in A_\omega$ for every $\omega\in\Omega$ so their union is $\Omega$.

Partitions represent partial information about outcomes.
Full information corresponds to the partition of singletons
$\{\{\omega\}\mid\omega\in\Omega\}$ -- you know exactly which
$\omega\in\Omega$ occurred.  No information corresponds to the
singleton partition $\{\Omega\}$ -- you know only that $\omega\in\Omega$.
Partial information is knowing which atom $\omega$ belongs to.

A _random variable_ is a variable, a symbol that can take the place of
a number in an equation or inequation, together with the probability
of the values it can take on. They are modeled as functions
from the sample space to the real numbers $X\colon\Omega\to\RR$
that are measurable with respect to $\AA$.
If $\AA$ is finite then its
atoms form a partition of the sample space and _measurability_ corresponds
to the function being constant on atoms. In this case $X$ _is_ a function
on the atoms of $\AA$ and we write $X\colon\AA\to\RR$.

If $Y$ is another (bounded) random variable define the measure
$Y\,dX$ by $(Y\,dX)(A) = \int_A Y\,dX$ for $A\in\AA$.
We say $Y$ is the _Radon-Nykodym derivative_ of $Y\,dX$ with respect to $dX$.

## Model

Every arbitrage-free model of market instruments has the form
$$
\tag{1}    X_t\,dD_t = dM_t - \sum_{s\le t} C_s\,dD_s
$$
where $X_t$ is the vector-valued random variable of market prices at time $t$ indexed by instruments,
$dD_t$ is a positive measure known at time $t$, $dM_t$ is a vector-valued
martingale indexed by instruments, and $C_s$ are
the cash flows associated with holding an instrument.
Note this is not a stochastic differential equation, it is simply
equality of measures.

This is similar to [@Sam1965] "Proof That Properly Anticipated Prices Vibrate Randomly,"
but he did not make the distinction between real-world probability and
risk-neutral "probability." Futures _quotes_ are naturally occurring
martingales. The _price_ of a futures contract is always zero, modulo
setting up a margin account at an exchange, and pays the
difference of quotes over each observation time at the end of the period.
The quote at expiration is equal to the price of the underlying. Prior
to that it is determined by the participants in the futures exchange order book.

### B-S/M

The [@BlaSch1973] and [@Mer1973] model involves Brownian motion.
They specify a money market account and stock
by $X_t = (R_t, S_t)$, the positive measure is $dD_t = e^{-\rho t}P$ where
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

## SUM

Market instruments have both prices and cash flows. Trading strategies
create synthetic market instruments where the mark-to-market
corresponds to price and the amount involved in trading
corresponds to cash flows.

The Simple Unified Model specifies a totally ordered set $T$ of trading times,
a set $I$ of tradeable market instruments, a sample space $\Omega$ of
all possible market out comes, and a collection of
set algebras on $\Omega$, $(\AA_t)_{t\in T}$, where $\AA_t$ represents the
information available at time $t$. It does _not_ specify a probability measure.

### Market

Instruments have _prices_ $X_t\colon\AA_t\to\RR^I$ and _cash flows_ $C_t\colon\AA_t\to\RR$
where we use the notation $X\colon\AA\to\RR$ to indicate $X$ is measurable with
respect to the algebra of sets $\AA$.

### Trading

A _trading strategy_ is a finite number of stopping times $\tau_0 < \cdots < \tau_n$
and the number of shares to purchase at those times $\Gamma_j\colon\AA_{\tau_j}\to\RR^I$.
Recall $\tau\colon\Omega\to T$ is a _stopping time_ if ${\{tau = t\}\in\AA_t}$
for all $t\in T$.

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

### Consequences

First we note equation $(1)$ easily implies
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

A (cash settled) derivative contract is specified by stopping times ${\hat{\tau}_j}$ and _payments_
$\hat{A}_j$.  If there exists a trading strategy
$(\tau_j,\Gamma_j)$ with ${\sum_j \Gamma_j = 0}$, ${A_{\hat{\tau}_j} = \hat{A}_j}$
and ${A_t = 0}$ (self-financing) otherwise, then a perfect hedge exists.
Typically it is assumed there is a money-market account that can be used to
satisfy the self-financing condition.
The value of the derivative instrument is determined by
$$
\tag{4}	V_t D_t = (\sum_{\hat{\tau}_j > t} \hat{A}_j D_{\hat{\tau}_j})|_{\AA_t}.
$$
Note the right hand side is determined by the contract specifications and _deflator_ $(D_t)_{t\in T}$.
Assuming $\tau_0 = 0$, $V_0 = \Gamma_0\cdot X_0$ so the initial hedge $\Gamma_0$ is the Fréchet 
derivative $D_{X_0}V_0$ with respect to $X_0$.
Since $V_t = (\Gamma_t + \Delta_t)\cdot X_t$ we have
$\Gamma_t = D_{X_t}V_t - \Delta_t$. Note $\Delta_t$ is known prior to time $t$.

> $\Delta$ is delta and $\Gamma$ is gamma.

TODO: insert hedging table???

What this theory does not tell us is
when to trade. We could let $\tau_j = j\Delta t$
for some time increment $\Delta t$ and this results in the usual
Black-Scholes/Merton delta hedge as the time increment goes to zero.

A smarter idea might be to set a price increment $\Delta X$ and
determine the next trading time $\tau_{j+1}$ from the last trading time $\tau_j$
by ${\tau_{j+1} = \inf \{t > \tau_j\mid \|X_t - X_{\tau_j}\|_\infty > \Delta X\}}$.

What this theory does allow us to do is rigorously analyze any trading strategy.
For instance, the above $\Delta X$ strategy could be implemented using limit orders. At
time $\tau_j$ place limit orders at ${X_{\tau_j} \pm \Delta X}$ of size
$\Gamma_{j+1}$. We do not know $\Gamma_{j+1}$ at time $\tau_j$ since it
depends on $\tau_{j+1}$ and $X_{\tau_{j+1}}$, however limit orders
cost nothing to place and cancel so we can keep adjusting their size
as ${t\to\tau_{j+1}}$.

The B-S/M model obscures the essential problem faced by every trader: when and
how how much of each instrument are required to hedge. It is simply not possible
to hedge continuously.
The SUM forces you to attune to this fundamental issue.

## Application

We now show how to apply the SUM to valuing, hedging, and managing
the risk of any portfolio of instruments.

People tend to underestimate sample spaces. Of course the actual sample
space consists of the entire universe, but as Jorge Luis Borges pointed
out in "On Exactitude in Science", that is not particularly useful.
People also tend to make implicit assumptions to prematurely simplify problems.

Even the B-S/M sample space $\Omega = C([0,\infty)$ is underspecified.
We need to augment this by its Cartesian product with $\RR^2$ indicating
the money-market interest rate $\rho$ and volatility $\sigma$. To completely specify the
model we need another product with $\RR$ to indicate the initial
stock price $s = S_0$. We can assume the initial bond price is 1 by
replacing, without loss of generality, $R_t$ with $R_t/R_0$.

An American put option on a stock $S$ is a contract specifying a strike $k$
and expiration $t$ where the option holder can get $\max\{k - S_\tau, 0\}$
at any time $\tau$ up to expiration. The sample space of possible
stock prices must be extended to allow any $\tau\in(0,t]$.
Assuming option holders exercise optimally allows you to ignore this.
If you are modeling mortgage backed securities then you need models that
__do not__ assume individual mortgage holders execute their refinance option optimally,
otherwise you would not be able to fit market traded prices.
I now know I didn't with mine.

### Canonical Deflator

If repurchase agreements are available they determine a _canonical deflator_ $(D_t)_{t\in T}.
A repurchase agreement over the interval $[t_j, t_{j+1}]$ is specified
by a rate $f_j$ known at time $t_j$. The price at $t_j$ is $1$ and it
has a cash flow of ${\exp(f_j\Delta t_j)\approx 1 + f_j\Delta t_j}$[^1] at time $t_{j+1}$
where $\Delta t_j = t_{j+1} - t_j$.

[^1]: 

By equation (1) we have ${D_j = \exp(f_j\Delta t_j)D_{j+1}|_{\AA_j}}$.
If $D_{j+1}$ is known at time $t_j$ then ${D_{j+1} = \exp(-f_j\Delta t_j)D_j}$ and
${D_n = \exp(-\sum_{j < n} f_j\Delta t_j) D_{t_0}}$ is the canonical deflator
at time $t_n$.

The continuous time analog is $D_t = \exp(-\int_0^t f_s\,ds)D_0$ where
$f$ is the continuously compounded instantaneous forward rate.
This is commonly referred to as the _stochastic discount_
and the reciprocal $R_t = 1/D_t$ is called the _money market account_.
It is convenient to assume there is an instrument with price $R_t$
and no cash flows exists in order to finance trading strategies.

It is rare for market participants to use repos to finance their trading.
Traders working for large banks have access to a funding desk that
charges them the repo rate plus a few basis points. Day traders
using a credit card to fund trading get charged at the APR they qualify for.

The SUM model does not assume a risk-free rate exists. If a funding
instrument is being used then it, or all the instruments used to mimic it,
should be added to the set of instruments $I$.

### Zero Coupon Bond

A _zero coupon bond_ maturing at time $u$ has a single unit cash flow at $u$,
$C_u^{D(u)} = 1$ and $C_t^{D(u)} = 0$ for $t\not=u$.
In an arbitrage-free model its price at time $t\le u$, $X_t^{D(u)} = D_t(u)$,
satisfies $D_t(u) D_t = D_u|_{\AA_t}$ so
$D_t(u)$ is the Radon-Nikodym derivative of $D_u|_{\AA_t}$ with respect to $D_t$.

Note $D_0(u)D_0 =  D_u|_{\AA_0}$ so the discount to time $u$ is $D_0(u) = D_u(\Omega)/D_0(\Omega)
=  D_u(\Omega)$ assuming, without loss of generality, that $D_0(\Omega) = 1$.
This technically makes $D_0$ a "probability measure," but it is not the probability of anything. 

Zero coupon bond prices are determined by the deflators.
The [@BraGatMus1997] model corresponds to using the canonical deflator
built from interest rate futures instead of repos.
The [@HeaJarMor1992] model corresponds to using mathematical
continuous time forward rates.
Every stochastic interest rate model is a special case of these. They just
have specific parameterizations to make calculations more convenient.

### Convexity

There is a relationship between the futures [@BraGatMus1997] use and the
forwards [@HeaJarMor1992] use. Peter Kleidman figured this out before
the academics in the in the early 90's at Bankers Trust and made them
six bucks before the market caught on. I ran his P&L back then.

If $F$ is a random forward interest rate then $\phi = E[F] = dF(\Omega)$ is
the futures rate. The _par forward_ is determined by
$0 = E[(F - f)D]$



### Fixed Income

_Fixed income_ instruments pay fixed cash flows $c_j$ at times $t_j$.
From equation (2), the value of a fixed income instrument at time $t$ is determined by
$$
	V_t D_t  = (\sum_{t_j > t} c_j D_{t_j})|_{\AA_t}
$$
so $V_t = \sum_{t_j > t} c_j D_t(t_j)$.

### Risky Bonds

Bonds can default and the holder recovers only a fraction of the remaining value.
Let $\tau$ be the time the bond defaults and $\rho$ be the fraction of the value recovered.
These are both random variables.
The original sample space must be augmented by the Cartesian product with $[0,\infty)\times [0,1]$
indicating the default time and recovery. At time $t$ the information we have
about the default time is either $\tau < t$ and we know exactly when default happened,
otherwise we only know $\tau\ge t$. This corresponds to the
partition of $[0,\infty)$ consisting of singleton atoms $\{s\}$, $s < t$, and
the atom $[t,\infty)$. We assume if default occurs at time $t$ then we
learn about it later.

A risky zero coupon bond maturing at $u$ pays in full at $u$ if $\tau > u$
and $\rho D_\tau(u)$ at $\tau$ if $t\le\tau\le u$. By equation (2) its value
$D_t^{\tau,\rho}(u)$ satisfies
$$
	D_t^{\tau,\rho}(u) D_t = (\rho D_\tau(u)1(t\le\tau\le u) D_\tau + 1(\tau >u)D_u)|_{\AA_t}.
$$
Since $D_\tau(u)D_\tau|_{\AA_t} = D_u|_{\AA_t}$ for $t\le\tau\le u$ this simplifies to
$$
	D_t^{\tau,\rho}(u) D_t = ((\rho 1(t\le\tau\le u) + 1(\tau >u))D_u)|_{\AA_t}.
$$
If we make the usual unrealistic assumptions that $\tau$ is independent of 
all $(D_t)_{t\in T}$ and $\rho$ is constant then
$$
	D_t^{\tau,\rho}(u) D_t = (\rho P(t\le\tau\le u) + P(\tau > u))D_t(u).
$$
If $\rho = 1$ or $\tau = \infty$ we have $D_t^{\tau,\rho}(u) = D_t(u)$.

The _credit spread_ $s_t^{\tau,\rho}(u)$ is defined by
$D_t^{\tau,\rho}(u) = \exp(-s_t^{\tau,\rho}(u)) D_t(u)$ so
$$
	s_t^{\tau,\rho}(u) = -\log (\rho P(t\le\tau\le u) + P(\tau > u))
$$
If $\tau$ is exponentially distributed with hazard rate $\lambda$
then for small $\lambda$ we have the back-of-the-envelope approximation
$$
	s_0^{\tau,\rho}(u) \approx \lambda u(1 - \rho)
$$
If there is full recovery, $\rho = 1$, or no default, $\lambda = 0$, then $s_0^{\tau,\rho} = 0$.

### General European Option

A _European option_ on underlying $S$ pays $\nu(S_t)$ for some function $\nu$ at _expiration_ $t$.
For a _put_ $\nu(x) = \max\{k - x, 0\}$ and for a _call_ $\nu(x) = \max\{x - k, 0\}$
where $k$ is the _strike_. If we have a money-market instrument $R$ with price $R_t = 1/D_t$
and a self-financing strategy exists then
the cost of setting that up at time 0 is determined by ${V_0 D_0 = (\nu(S_t) D_t)|_{\AA_0}}$.

The [@Bla1976] model sidesteps interest rates by
computing the forward value of the option $E[\nu(S_t)] = (\nu(S_t))(\Omega)$.
A _forward contract_ with strike $k$ pays $S_t - k$ at expiration $t$.
The _forward_ of $S$ at time $t$ is the strike making
the current value of the contract zero.
In this case ${0 = E[(S_t - f)D_t] = E[S_t D_t] - fE[D_t]}$
so ${f = E[S_t D_t]/E[D_t] = S_0/D_0}$. This formula is called the
_cost-of-carry_.

$F_t = fe^{\sigma B_t - \sigma^2t/2}$, where $f = se^{\rho t}$.
The forward value is $E[\nu(F_t)]$.
If a European option pays $\nu(F)$ shares then
$E[F\nu(F)] = fE[e^{\varsigma X - \kappa(\varsigma)}\nu(F)] = fE^\varsigma [\nu(F)]$
where $E^\varsigma$ is _share measure_. The Radon-Nikodym derivative
of the corresponding "probability" measures is $dP^\varsigma /dP = e^{\varsigma X - \kappa(\varsigma)}$.
Note $e^{\varsigma X - \kappa(\varsigma)} > 0$ and $E[e^{\varsigma X - \kappa(\varsigma)}] = 1$ so
$P_\varsigma$ is a "probability" measure.

The general Black model is $F = fe^{\varsigma X - \kappa(\varsigma)}$ where $X$ has mean zero and variance one.
Every positive random variables with finite mean and log variance has this form.
$f = se^{\rho t}$, and $\varsigma = \sigma\sqrt{t}$.

The forward put value with strike $k$ is ${p(k) = E[\max\{k - F, 0\}] = E[(k - F)1(F\le k)]}$ so
$$
\begin{aligned}
	p(k) &= E[\max\{k - F, 0\}] \\
	&= E[(k - F)1(F\le k)] \\
	&= k P(F\le k) - fP^\varsigma (F\le k).
\end{aligned}
$$
Put prices determine the distribution of $F$, as [@BreLit1978] showed,
since $\partial_k p(k) = E[1(F\le k)] = P(F\le k)$.

Define _moneyness_ ${x = x(f, \varsigma,k)}$ by ${F\le k}$ if and only if ${X \le x}$
so ${x = (\log k/f + \kappa(\varsigma))/\varsigma}$ if ${\varsigma > 0}$.

Define the _share cumulative distribution_ by ${\Psi(x, \varsigma) = P^\varsigma (X\le x)}$.
Note $\Psi(x, 0)$ is the cumulative distribution of $X$.
The formula for put value is ${p(k) = k \Psi(x, 0) - f \Psi(x, \varsigma)}$.

_Delta_ is the derivative of option value with respect to $f$
$$
\begin{aligned}
\partial_f p &= \partial_f E[\max\{k - F, 0\}] \\
  &= E[-1(F \le k)\partial_f F] \\
  &= E[-1(F \le k)e^{\varsigma X - \kappa(\varsigma)}] \\
  &= -P^\varsigma (F \le k) \\
  &= -\Psi(x, \varsigma) \\
\end{aligned}
$$

_Gamma_ is the second derivative of option value with respect to $f$
$$
\begin{aligned}
    \partial_f^2 p &= -\partial_f \Psi(x, \varsigma) \\
    &= -\partial_x \Psi(x, \varsigma)\partial_f x \\
    &= -\partial_x \Psi(x, \varsigma)/\partial_x f \\
    &= \partial_x \Psi(x, \varsigma)/f \varsigma \\
\end{aligned}
$$

_Vega_ is the derivative of option value with respect to $s$.
The vega of a put option is
$$
\begin{aligned}
    \partial_\varsigma p &= \partial_\varsigma E[\max\{k - F, 0\}] \\
        &= E[-1(F \le k)\partial_\varsigma F] \\
        &= -E[1(X\le x)F(X - \kappa'(\varsigma))] \\
        &= -f\partial_\varsigma \Psi(x, \varsigma) \\
\end{aligned}
$$
The last equality follows from ${\partial_s E^\varsigma [1(X\le x)] = E[1(X \le x)e^{\varsigma X - \kappa(\varsigma)}(X - \kappa'(\varsigma))]}$.

__Exercise__. _Show if $X$ is standard normal we get the usual Black greeks_.

_Hint_; $\Psi(x, \varsigma) = \Phi(x - \varsigma)$ when $\Phi$ is the standard normal
cumulative distribution function.

To use these formulas with the B-S/M parameters $\rho$, $s$, $\sigma$, and $t$
use $f = s e^{\rho t}$, and $\varsigma = \sigma\sqrt{t}$ and multiply the forward values
by $e^{-\rho t}$.

...

## Remarks

"A Rational Theory" Clifford Truesdell.

## References
