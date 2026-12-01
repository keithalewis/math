---
title: Simple Unified Model
author: Keith A. Lewis
email: kal@kalx.net
classoption: fleqn
header-includes:
- \pagenumbering{gobble}
---

# Simple Unified Model

Market instruments have prices and cash flows. 
Trading market instruments results in mark-to-market values and amounts
in a trading account.

> Trading strategies create synthetic market instruments
where values correspond to prices and amounts correspond to cash flows.

We ignore, as is customary in mathematical finance, fiddly but
important details involved with setting up a trading account and
executing trades.  And the fact prices and cash flows are
integer multiples of minimum trading increments. Or trading limits such
as no short selling and the fact every instrument has a finite float.
Not to mention counterparty credit issues and collateral agreements that
effect prices and the cash flows occurring in the event of default.

The Simple Unified Model can incorporate all these fiddly details, but first you
must understand what a sample space and partial information are.
A _sample space_ $\Omega$ is a set of all possible outcomes and
_partial information_ is a partition of a sample space into
pairwise disjoint subsets.
Complete information is knowing which element of the sample space occurred.
This corresponds to the partition of singletons $\{\{\omega\}\mid\omega\in\Omega\}$.
No information is knowing only $\omega\in\Omega$. This corresponds
to the singleton partition $\{\Omega\}$. Partial information is knowing
which subset in the partition $\omega$ belongs to.

For example, the possible outcomes of rolling a six-sided die are $\{1,2,3,4,5,6\}$.
The partition $\{\{1,3,5\},\{2,4,6\}\}$ represents the partial information of
knowing whether the roll was even or odd.

[@Ros1978] showed how to replace the probabilistic [BlaSch1973] and [@Mer1973] models
with a purely geometric model. There is no need for Ito processes and partial
differential equations. k

There is a simple unified model that can put this on a rigorous
mathematical foundation anyone can understand.

and a Consider a model of prices $(X_t)$ and cash flows $(C_t)$ at times $t\in T$.
These may be vectors indexed on the set of instruments $I$ available for trading.
In the absence of arbitrage, cash flows place a geometric constraint on prices.

Every arbitrage-free model of prices $(X_t)_{t\in T}$ and cash flows $(C_t)_{t\in T}$ has the parameterization
$$
    X_t D_t = X_0 M_t - \sum_{s\le t} C_s D_s
$$
where $(M_t)_{t\in T}$ is a martingale measure and $(D_t)_{t\in T}$ are positive measures.

For example, the Black-Scholes/Merton model for a bond and a stock with no dividends,
$X_t = (R_t, S_t) = (e^{\rho t}, s e^{\rho t + \sigma B_t - \sigma^2 t/2})$
can be parameterised by $M_t = (1, e^{\sigma B_t - \sigma^2 t/2})P$
and $D_t = e^{-\rho t}P$, where $(B_t)$ is Brownian motion under Wiener measure $P$.

## Market

$X_t$ - prices at time $t$ indexed by instruments  
$C_t$ - discrete cash flows at time $t$ indexed by instruments  
E.g., stock dividends, bond coupons, futures margin adjustments.

## Trading

$(\tau_j, \Gamma_j)$ - times and trades indexed by instruments with $\tau_0 < \cdots < \tau_n$  
$\Delta_t$ - trades accumulate to a position $\Delta_t = \sum_{\tau_j < t} \Gamma_j = \sum_{s < t} \Gamma_s$  
It takes some time for a trade to settle into a position.

## Accounting

$V_t = (\Delta_t + \Gamma_t)\cdot X_t$ - value (mark-to-market)  at time $t$  
$A_t = \Delta_t\cdot C_t - \Gamma_t\cdot X_t$ - amount deposited in trading account at time $t$  

## Arbitrage

Trades $(\tau_j, \Gamma_j)$ with $A_{\tau_0} > 0$, $A_t \ge 0$ for $t > \tau_0$, and $\sum_j \Gamma_j = 0$.

## Fundamental Theorem of Asset Pricing

No arbitrage iff there exist positive, adapted measures $D_t$ with
$$
\tag{1}	X_t D_t = (X_u D_u + \sum_{t < s \le u} C_u D_s)|_{\mathcal{A}_t},
$$
where $\mathcal{A}_t$ is information at time $t$.

With $V_t$ and $A_t$ as above,
$$
\tag{2}	V_t D_t = (V_u D_u + \sum_{t < s \le u} A_s D_s)|_{\mathcal{A}_t}.
$$
Values $V_t$ corresponds to prices $X_t$, amounts $A_t$ correspond to cash flows $C_t$.  
**Trading strategies create synthetic market instruments.**

Every arbitrage-free model is parametrized by adapted vector-valued measures $M_t$
where $M_t = M_u|_{\mathcal{A}_t}$, $t \le u$ and
$$
\tag{3}	X_t D_t = X_0 M_t - \sum_{s \le t} C_s D_s.
$$
