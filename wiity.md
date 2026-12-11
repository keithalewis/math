---
title: Simple Unified Model
author: Keith A. Lewis
classoption: fleqn
fleqn: true
---

What if I told you every financial model can be parameterized by the equation
$$
\tag{1} X_t D_t = X_0 M_t - \sum_{s\le t} C_s D_s
$$
where $X_t$ is a vector of prices at time $t$ indexed
by market instruments, $D_t$ is a positive measure depending only on information
available at time $t$, $M_t$ is a martingale measure, and
$C_t$ is a vector of cash flows indexed by instruments
paid to instrument holders?
Stocks pay dividends, fixed income bonds pay coupons, futures have price zero
and pay the change their periodic quotes. Futures quotes are naturally occurring
martingales.

This all goes back to [@GraDod1934] and [@Sam1965]. A trivial consequence of $(1)$ is
$$
\tag{2}    X_t D_t = (\sum_{t < s \le u} C_s D_s + X_u D_u)|_t
$$

_Hint_: Replace $X_u D_u$ by $(1)$ with $t$ replaced by $u$.

Read equation $(2)$ as the discounted price at time $t$ is the
sum of appropriately discounted cash flows plus the forward discounted price
given information available at time $t$.
As $t$ gets large $X_t D_t$ goes to zero and we get the Graham-Dodd
_Securities Analysis_ ansatz that the value of a stock is the present value of
future cash flows. If there are no cash flows this is the Samuelson
"Proof That Properly Anticipated Prices Fluctuate Randomly."

When I made this claim to Peter Carr he laughed and told me that it is not possible.
Over the next six months he took me through every model he knew, and he
probably knew every existing model at the time, before admitting that
is a correct statement.[^1]

[^1]: Peter did find a models that could not be paramterize. Ross, Simple

The canonical example is the [@BlaSch1973] and [@Mer1973] model 
where ${X_t = (R_t, S_t)}$ are the money market and stock price
with ${R_t = e^{\rho t}}$ and ${S_t = se^{\rho t + \sigma B_t - \sigma^2t/2}}$
where $(B_t)$ is Brownian motion.
The _deflator_ is $D_t = e^{-\rho t}P$ where $P$ is Wiener measure on
the sample space of continuous functions from $[0,\infty)$ to the
real numbers, $C([0,\infty)$.
The martingale measure is $M_t = (1, e^{\sigma B_t - \sigma^2t/2})P$.
Money market accounts have no cash flows and Black-Scholes/Merton
assumed no dividends so $C_t = (0,0)$.


The flotsam and jetsam

## References
