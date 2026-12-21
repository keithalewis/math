---
title: Variance Swaps
author: Keith A. Lewis
institution: KALX, LLC
email: kal@kalx.net
classoption: fleqn
abstract: Value, hedge, and manage the risk of variance swaps.
...

\newcommand\mb[1]{\mathbf{#1}}
\newcommand\RR{\mb{R}}

Variance swaps pay the average of the realized variance on an underlying
over a period of time.
They provide exposure to volatility no matter the level of the underlying.
Unlike a call or put option, variance swaps never go out-of-the-money.

A remarkable fact about variance swaps is that they do not
require a mathematical model of the underlying price, only
a static position in European puts and calls
and dynamically traded futures on the underlying
that expire at the maturity of the variance swap.
Their daily P&L is well explained by the cube of the realized return.
Classic Black-Scholes/Merton greeks are not relevant for managing their risk.

## One Period

Consider an underlying with known price $x$ at the beginning of a period
and unknown price $X$ at the end of the period.
If an option with payoff $X^2 - x^2$ at the
end of the period has price $A$ and an option with payoff
$(X - x)^2$ has price $B$ then $A = B$ if futures are available,
assuming the absence of arbitrage.
A futures contract pays $X - x$ at the end of the period and has price 0.

This follows from elementary algebra:
$$
	X^2 - x^2 = 2x(X - x) + \frac{1}{2}2(X - x)^2
$$
so $A = 0 + B$.
Either contract can be used to replicate the other using the zero price futures.
Note this is Taylor's formula for $f(x) = x^2$ since cubic and higher order derivatives are 0.

The one-period of analog of a variance swap pays the square of the realized
return, $((X - x)/x)^2$, at the end of the period.
Since $x$ is known at the beginning of the period we only need to 
replicate ${(X - x)^2 = X^2 - x^2 - 2x(X-x)}$ and scale by the know quantity $1/x^2$.
The first two terms on the right-hand side are a European option that can be approximately replicated
using puts and calls via the [@CarMad2001] formula. The last term corresponds to
shorting $2x$ futures at the beginning of the period.

This is theoretically a perfect hedge, but there will be P\&L mismatch due to
the fact Carr-Madan assumes a continuum of strikes.
More significantly, options and futures expiring at the end of the period might not be 
available in the market.

We show how to value, hedge, and manage the risk of OTC variance swaps
using telescoping sums and Taylor's formula. Daily P\&L is largely explained
by the cube of the realized return and we discuss how to address the
practical issues faced by traders reluctant to purchase
expensive out-of-the-money puts for the static hedge.
The final section discusses issues involved with corridor variance swaps.

## Contract

Variance swap contracts are specified by an underlying instrument, observation times,
and an annualization constant.
If the price of the underlying is $X_t$ at time $t$ and the observation times
are ${t_0 < t_1 < \cdots < t_n}$ then 
the _annualized realized variance_ at time $t_n$ is
$$
	\frac{1}{T}\sum_{j = 0}^{n-1} R_j^2 
$$
where $T$ is approximately equal to the time in years from $t_0$ to $t_n$,
and $R_j$ is the realized return over $[t_j, t_{j+1}]$.
If the observations are daily then $T = n/252$ may be specified in the contract.
Sell side firms have been known to add or subtract a small integer to
the 252 "trading days per year" shortly before closing the contract with
the buyer to enhance their vigorish.

This is the actual market definition. Mathematical finance papers
define the average realized variance as ${(1/T)\int_0^T \sigma_t^2\,dt}$
where $\sigma_t$ is a parameter defined in some mathematical model
that obscures the actual contract payoff.

Variance swaps pay the (annualized) average realized variance minus a
constant $\sigma_0^2$ at expiration where the _par volatility_ $\sigma_0$
is negotiated to make the contract price zero at $t_0$.

The ISDA standard template for OTC variance swap contracts specifies the realized return over
the period $[t_j, t_{j+1}]$ by
the _log return_ ${R_j = \log X_{j+1}/X_j = \Delta \log X_j}$
where $\log$ is the base $e$ natural logarithm.

The first variance swap contract I saw at Banc of America Securities
actually specified the approximation $e = 2.718281828459045$.
ISDA's [Revised 2007 European variance swap master confirmation-agreement](https://www.isda.org/book/revised-2007-european-variance-swap-master-confirmation-agreement/)
has "improved" the accuracy to $e=2.71828182845904523536$.
This makes no financial sense to traders, but lawyers seem to find it important.

We will use the standard definition of realized return
$R_j = (X_{j+1} - X_j)/X_j = \Delta X_j/X_j$ to simplify the mathematical exposition.
By Taylor's theorem
$$
	\Delta \log X = (\Delta X/X) - (1/2)(\Delta X/X)^2 + (1/3)(\Delta X/X)^3 + O((\Delta X/X)^4).
$$

__Exercise__. _Show $(\Delta \log X)^2 = (\Delta X/X)^2 - (2/3)(\Delta X/X)^3 + O((\Delta X/X)^4)$_.

This shows how log return and realized return contracts depend on $(\Delta X/X)^3$.

## Hedge

The payoff of a variance swap can be approximately replicated by a
_static hedge_ using put and call options, a cash and forward position, and a _dynamic hedge_
using futures.
The static hedge is a European log contract
and the dynamic hedge uses futures at each observation date except the last.
The options, futures, and variance swap expiration must be the same.

For any thrice differentiable function $f$ we use a telescoping sum and Taylor's theorem
with remainder to get
$$
\begin{aligned}
f(X_n) - f(X_0) &= \sum_{0\le j < n} f(X_{j+1}) - f(X_j) \\
	&= \sum_{0\le j < n} f'(X_j)\Delta X_j + \frac{1}{2} f''(X_j) (\Delta X_j)^2 + S_j
\end{aligned}
$$
where $S_j = (1/2)\int_{X_j}^{X_{j+1}} f'''(x) (X_{j+1} - x)^2\,dx$.
Note $f(X_n) - f(X_0)$ is a European option payoff with expiration $t_n$
and $f'(X_j) \Delta X_j$ is the cash flow
at time $t_{j+1}$ from entering $f'(X_j)$ futures on $X$ at time $t_j$.

One way to account for the futures margin adjustment occurring at
time $t_{j+1}$ is to assume they are invested in a money market
account at time $t_{j+1}$ and cashed in at $t_n$. Let $D_j$
be the discount over the period so
$$
\begin{aligned}
f(X_n) - f(X_0) &= \sum_{0\le j < n} f(X_{j+1}) - f(X_j) \\
	&= \sum_{0\le j < n} \frac{f'(X_j)}{D_j} \Delta X_j + \frac{1}{2} f''(X_j) (\Delta X_j)^2 + S_j
\end{aligned}
$$
are the amounts at time $t_n$ using this trading strategy.

The quadratic term can be used to replicate a variance swap payoff.
If $f''(x) = 2/x^2$ then $(1/2)f''(X_j)(\Delta X_j)^2 = (\Delta X_j/X_j)^2$ is
the square of the return.
We have $f'(x) = -2/x + c$ where $c$ is a constant, and
$f(x) = -2\log x + cx$. It is convenient to choose $c = 2/z$ for some constant $z$ so
$$
-2\log X_n + 2 X_n/z + 2\log X_n - 2 X_0/z
	= \sum_{0\le j < n} \frac{-2/X_j + 2/z}{D_j}\Delta X_j + (\Delta X_j/X_j)^2 + S_j
$$
Rearranging terms and simplifying gives
$$
\sum_{0\le j < n} \left(\frac{\Delta X_j}{X_j}\right)^2 = -2\log \frac{X_n}{X_0} + 2(X_n - X_0)/z
+ \sum_{0\le j < n} \frac{2/X_j - 2/z}{D_j}\Delta X_j - S_j
$$
This shows a variance swap can be replicated using a static hedge and
a dynamic hedge with error $\sum -S_j$.
Since $f'''(x) = -4/x^3$ we have $-S_j \approx (2/3)(\Delta X_j/X_j)^3$.
Recall $(\Delta X/X)^2 = (\Delta \log X)^2 + (2/3)(\Delta X/X)^3$ to 
third order so 
$$
\sum_{0\le j < n} (\Delta\log X_j)^2 = -2\log \frac{X_n}{X_0} + 2(X_n - X_0)/z
+ \sum_{0\le j < n} \frac{2/X_j - 2/z}{D_j}\Delta X_j + O((\Delta X_j/X_j)^4)
$$

The static hedge is a European option
that can be approximated using the Carr-Madan formula.
The dynamic hedge is to enter $(2/X_j - 2/z)/D_j$ futures
contracts at time $t_j$ and invest the margin adjustments
as specified above.

Note if $z = X_0$ then the initial dynamic futures hedge is zero.

## Static Hedge

The static hedge is $-2\log X_n/X_0 + (X_n - X_0)/z$ and can be approximately replicated
with a cash position, a forward, and a portfolio of puts and calls.
The Carr-Madan formula for a twice continuously differentiable function $f\colon [0, \infty)\to\RR$ is
$$
	f(x) = f(a) + f'(a)(x - a) + \int_0^a f''(k) (k - x)^+ \, dk + \int_a^\infty f''(k) (x - k)^+\,dk
$$
If puts with strikes $(L_j)$ and calls with strikes $(H_j)$ are available at $t_n$
then given $K$ 
we consider the piecewise continuous linear function $\bar{f}$ determined by by the points
$(L_j, f(L_j))$, $L_j < K$, and $(H_j, f(H_j))$, $H_j \ge K$. We assume linear extrapolation
on the left using the two lowest put strikes and on the right by the two highest call strikes.
Typically $K$ is chosen to be the forward of the underlying and $z$ equal
to the current futures quote so the initial futures position is zero.

## Risk

The mismatch between the log contract and piecewise linear Carr-Madan static hedge
is known if the underlying settles between the lowest strike put and
highest strike call. The linear approximation mismatch above the highest strike call
is much less risky than the linear approximation mismatch below the lowest strike put.
The log payoff goes to infinity as the underlying price goes to zero.

Traders don't like buying out of the money puts when the implied
volatility is downward sloping. They know cabinet prices for a deep out
of the money puts are fictitious and low put strikes are expensive.

They load up on the lowest strike put they think is reasonably priced
to over hedge, then sell those off if the underlying goes down and use
the proceeds to buy lower strike puts when they are cheaper to cover
the contract obligations.

## Corridor

Corridor variance swaps only pay the realized return when the underlying
is between a lower and upper value.
The first contracts Peter Carr and I were asked to model at Banc of America
Securities involved only the lower corridor. 
This was entirely driven by how to get rid of the risk involved when
the underlying moves below the lowest strike put in the static hedge.

The payoff for each period of a lower corridor variance swap is ${R_j^2 1(X_j > L)}$
so the corresponding put payoff is ${\max\{K - X_j\}1(X_j > L)}$.
This truncated put payoff in not traded in the market but can be
approximated (using the Carr-Madan formula) by buying $(K - L)/\epsilon$
puts at strike $L - \epsilon$, selling ${(1 + (K - L)/\epsilon}$ puts
at strike $L$, and buying one put at strike $k$. Of course $\epsilon$
must be an integral multiple of minimum tick size so additional cost
of placing the trades is the bid-ask spread times $(K - L)/\epsilon$.
This is compounded for every put in the static hedge.

No puts with strike below $L - \epsilon$ are purchased for the static hedge and the
dynamic futures hedge is not entered when the underlying is below $L$.

The gamma profile as the underlying hits $L$ is problematic. 

## References
