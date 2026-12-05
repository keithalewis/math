---
title: Variance Swaps
author: Keith A. Lewis
institution: KALX, LLC
email: kal@kalx.net
classoption: fleqn
abstract: Value, hedge, and manage risk of variance swaps.
...

\newcommand\mb[1]{\mathbf{#1}}
\newcommand\RR{\mb{R}}

Variance swaps pay the average of the realized variance on an underlying
over a period of time.
They provide exposure to volatility no matter the level of the underlying.
Unlike a call or put option, it never goes out-of-the-money.

A remarkable fact about variance swaps is that they do not
require a mathematical model of the underlying price, only
a static position in European puts and calls that expire at the maturity of the variance swap
and dynamically traded futures on the underlying.
Their daily P&L is well explained by the cube of the realized return.
Classic Black-Scholes/Merton greeks are not as useful for managing risk.

## One Period

Consider an underlying with (known) price $x$ at the beginning of a period
and (unknown) price $X$ at the end of the period.
If an option with payoff $(X - x)^2$ at the
end of the period has price $A$ and an option with payoff
$X^2 - x^2$ has price $B$ then $A = B$ if futures are available,
assuming the absence of arbitrage.
Futures pay $X - x$ at the end of the period and have price 0.

This follows from elementary algebra:
$$
	X^2 - x^2 = 2x(X - x) + (1/2)2(X - x)^2.
$$
Either contract can be used to replicate the other using the zero price futures contract.
Note this is Taylor's formula for $f(x) = x^2$ since cubic and higher order derivatives are 0.

The one-period of analog of a variance swap pays the square of the realized
return, $((X - x)/x)^2$, at the end of the period.
Since $x$ is known at the beginning of the period we only need to 
replicate ${(X - x)^2 = X^2 - x^2 - 2x(X-x)}$.
The first two terms on the right-hand side are a European option that can be approximately replicated
using puts and calls via the Carr-Madan theorem. The last term is replicated
by shorting $2x$ futures at the beginning of the period.

We do not need a probability distribution on the final price, only a sufficient
number of calls and puts and a futures expiring at the end of the period.

## Contract

Variance swap contracts are specified by an underlying instrument, observation times,
and an annualization constant.
If the price of the underlying is $X_t$ at time $t$ and the observation times
are ${t_0 < t_1 < \cdots < t_n}$ then the payoff on unit notional at time $t_n$ is
the average _realized variance_ is
$$
	\frac{1}{T}\sum_{j = 0}^{n-1} R_j^2 
$$
where $T$ is approximately equal to the time in years from $t_0$ to $t_n$,
and $R_j$ is the realized return over $[t_j, t_{j+1}]$.
If the observations are daily then $T = n/252$ may be specified in the contract.
Sell side firms have been known to add or subtract a small integer to the
252 "trading days per year" shortly before closing the contract with the buyer
to enhance their vigorish.

Note this is the actual market definition. Mathematical finance papers usually
define the average realized variance as ${(1/T)\int_0^T \sigma_t^2\,dt}$
where $\sigma_t$ is a parameter in some unnecessary mathematical model.

Variance swaps pay the (annualized) average realized variance minus a constant $\sigma_0^2$
where the _par volatility_ $\sigma_0$ is negotiated to make the contract
price zero at $t_0$.

The ISDA standard template for variance swap contracts specifies the realized return over
the period $[t_j, t_{j+1}]$ by
the _log return_ ${R_j = \log X_{j+1}/X_j = \Delta \log X_j}$
where $\log$ is the natural logarithm.

We will use the standard definition of realized return
$R_j = (X_{j+1} - X_j)/X_j = \Delta X_j/X_j$ to simplify the mathematical exposition.
By Taylor's theorem
$$
	\Delta \log X = (\Delta X/X) - (1/2)(\Delta X/X)^2 + (1/3)(\Delta X/X)^3 + O((\Delta X/X)^4).
$$

__Exercise__. _Show $(\Delta \log X)^2 = (\Delta X/X)^2 - (2/3)(\Delta X/X)^3 + O((\Delta X/X)^4)$_.

This shows the relationship between the log return and realized return contracts.

## Hedge

The payoff of a variance swap can be approximately replicated by a
_static hedge_ and a _dynamic hedge_.
The static hedge is a European log contract
and the dynamic hedge uses futures at each observation date except the last.
The options, futures, and variance swap expiration must be the same.

Options and futures on SPX expire at quarterly IMM dates. To find the par volatility
$\sigma$
for a swap over the interval $[t_0, T]$ one can use contracts over $[t_0, T_0]$
having par volatility $\sigma_0$ and
$[t_0, T_1]$ with par volatility $\sigma_1$ where $t_0 < T_0 < T < T_1$. 

For any thrice differentiable function $f$ we use a telescoping sum and Taylor's theorem
with remainder to get
$$
\begin{aligned}
f(X_n) - f(X_0) &= \sum_{0\le j < n} f(X_{j+1}) - f(X_j) \\
	&= \sum_{0\le j < n} f'(X_j)\Delta X_j + \frac{1}{2} f''(X_j) (\Delta X_j)^2 + S_j
\end{aligned}
$$
where $S_j = (1/2)\int_{X_j}^{X_{j+1}} f'''(t) (X_{j+1} - t)^2\,dt$.
Note $f(X_n) - f(X_0)$ is a European option payoff with expiration $t_n$
and $f'(X_j) \Delta X_j$ is the cash flow
at time $t_{j+1}$ from entering $f'(X_j)$ futures on $X$ at time $t_j$.

The quadratic term can be used to replicate a variance swap payoff.
If $f''(x) = 2/x^2$ then $(1/2)f''(X_j)(\Delta X_j)^2 = (\Delta X_j/X_j)^2$ is
the square of the return.
We have $f'(x) = -2/x + c$ where $c$ is a constant, and
$f(x) = -2\log x + cx$. It is convenient to choose $c = 2/z$ for some constant $z$ so
$$
-2\log X_n + 2 X_n/z + 2\log X_n - 2 X_0/z
	= \sum_{0\le j < n} (-2/X_j + 2/z)\Delta X_j + (\Delta X_j/X_j)^2 + S_j
$$
Rearranging terms and simplifying gives
$$
\sum_{0\le j < n} (\Delta X_j/X_j)^2 = -2\log X_n/X_0 + 2(X_n - X_0)/z + \sum_{0\le j < n} (2/X_j - 2/z)\Delta X_j - S_j
$$
This shows a variance swap can be replicated using a static hedge and
a dynamic hedge with error $\sum -S_j$. The static hedge is a European option
that can be approximated using the Carr-Madan formula.
If $z = X_0$ then the initial dynamic futures hedge is zero.

## Static Hedge

The static hedge is $-2\log X_n/X_0 + (X_n - X_0)/z$ and can be approximately replicated
with a cash position, a forward, and a portfolio of puts and calls.
Recall the Carr-Madan formula for a twice differentiable function $f\colon [0, \infty)\to\RR$ is
$$
	f(x) = f(a) + f'(a)(x - a) + \int_0^a f''(k) (k - x)^+ \, dk + \int_a^\infty f''(k) (x - k)^+\,dk
$$
If puts with strikes $(L_j)$ and calls with strikes $(H_j)$ are available at $t_n$
then given $K$
we consider the piecewise continuous linear function $\tilde{f}$ determined by by the points
$(L_j, f(L_j))$, $L_j < K$, and $(H_j, f(H_j))$, $H_j \ge K$. We assume linear extrapolation
on the left using the two lowest put strikes and on the right by the two highest call strikes.
Typically $K$ is chosen to be close to the  forward at option expiration.

<!--
## Cubic Term

The cubic term typically describes 95% of variance swap P&L over each period.

Since $f'''(x) = -4/x^3$ the error term $R_j$ over the period $[t_j, t_{j+1}]$ is
$R_j = (1/2)\int_{X_j}^{X_{j+1}} -4/t^3 (X_{j+1} - t)^2\, dt$.
Using $t$ is between $X_j$ and $X_{j+1}$ we have
$$
\begin{aligned}
	|R_j| &\le \frac{2}{\min\{X_j, X_{j+1}\}^3} \left|\int_{X_j}^{X_{j+1}} (X_{j+1} - t)^2\, dt\right| \\
		&= \frac{2}{\min\{X_j, X_{j+1}\}^3} \frac{1}{3}|X_{j+1} - X_j|^3 \\
		&= \frac{2}{3} \frac{|\Delta X_j|^3}{\min\{X_j, X_{j+1}\}^3}
\end{aligned}
$$
-->
