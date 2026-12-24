---
title: Simple Unified Model
author: Keith A. Lewis
classoption: fleqn
fleqn: true
---
\newcommand\bs[1]{\boldsymbol{{#1}}}
\newcommand\RR{\bs{R}}

Every arbitrage-free model of market instruments has the form
$$
    X_t D_t = M_t - \sum_{s\le t} C_s D_s
$$
where $X_t$ is the vector of market prices at time $t$ indexed by instruments,
$D_t$ is a positive measure[^1] known at time $t$, $M_t$ is a vector-valued
martingale indexed by instruments, and $C_s$ are
the cash flows associated with holding an instrument.

[^1]: This corresponds to the usual
_stochastic discount_ $D_t = e^{-\int f_s\,ds}$ where
$f_s$ is the short rate.

This is similar to [@Sam1965] "Proof That Properly Anticipated Prices Vibrate Randomly,"
but he did not make the distinction between real-world probability and
risk-neutral "probability." Futures _quotes_ are naturally occuring
martingales. The _price_ of a futures contract is always zero and pays the
difference of quotes over an marking period at the end of the period.
The quote at expiration is equal to the price of the underlying. Prior
to that it is determined by the futures exchange order book.

The [@BlaSch1973] and [@Mer1973] model for a money market account and stock
is $X_t = (R_t, S_t)$, the positive measure is $e^{-\rho t}P$ where
$\rho$ is the continuously compounded risk-free interest rate and
$P$ is Wiener measure on the sample space of
continuous functions on the non-negative real numbers ${\Omega = C([0,\infty))}$.
The martingale measure is ${M_t = (1, se^{\sigma B_t - \sigma^2 t/2})P}$ where $s$ is the
initial stock price, $\sigma$ is its constant volatility, and
${B_t\colon\Omega\to\RR}$ by ${B_t(\omega) = \omega(t)}$ is Brownian motion.

[@Ros1978] showed how to radically simplify the Black-Scholes/Merton theory
and generalized it to any collection of instruments.
He showed valuation had nothing to do with
probability. Positive measures having mass 1 show up, but
they are not the "probability" of anything.
Instead of the sophisticated machinery of It\hat{o} processes and
partial differential equations he used the Hahn-Banach theorem:
a point not in a convex set can be separated by a hyperplane.

This short note provides a simple and rigorous mathematical model for valuing, hedging,
and managing the risk of all derivative instruments. It is based on [@Ros1978]
"A Simple Approach to the Valuation of Risky Streams" where he showed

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

Market instruments have both prices and cash flows. Trading strategies
create synthetic market instruments where the mark-to-market
corresponds to price and the amount involved in active trading
corresponds to cash flows.

## Remarks

"A Rational Theory" Clifford Truesdell.

## References
