---
title: Simple Unified Model
author: Keith A. Lewis
institute: KALX, LLC
abstract: Trading strategies create synthetic market instruments.
classoption: fleqn
fleqn: true
---

What if I told you every arbitrage-free financial market model can be parameterized by the equation
$$
\tag{1} X_t D_t = X_0 M_t - \sum_{s\le t} C_s D_s
$$
where $X_t$ is a vector of prices at time $t$ indexed
by market instruments, $D_t$ is a positive measure depending only on information
available at time $t$, $M_t$ is a martingale measure, and
$C_t$ is a vector of cash flows indexed by instruments
paid to instrument holders?
If you don't believe me, read on.

When I made this claim to Peter Carr he laughed and told me that something
so simple cannot possibly be true.
Over the next six months he took me through every model he knew, and he
probably knew every existing model at the time, before admitting that
this is a true mathematical statement.[^1]

[^1]: Peter did find a model I was unable to parameterize.

TODO: find citation

A trivial consequence of $(1)$ is
$$
\tag{2}    X_t D_t = (X_u D_u + \sum_{t < s \le u} C_s D_s)|_t
$$

Read this as discounted prices at time $t$ are future discounted
prices plus the sum of appropriately discounted future cash flows
paid by holding an instrument given
information available at time $t$.

_Proof_: Use equation $(2)$ with $t$ substituded by $u$.
$$
\begin{aligned}
(X_u D_u + \sum_{t < s \le u} C_s D_s)|_t
    &= ((X_u D_u - \sum_{t < s \le u} C_s D_s) + \sum_{t < s \le u} C_s D_s)|_t
\end{aligned}
$$



As $t$ gets large $X_t D_t$ goes to zero and we get the [@GraDod1934]
_Securities Analysis_ ansatz that the value of a stock is the present value of
future cash flows. If there are no cash flows this is the Samuelson
"Proof That Properly Anticipated Prices Fluctuate Randomly."

The canonical example is the [@BlaSch1973] and [@Mer1973] model 
where ${X_t = (R_t, S_t)}$ are the money market and stock price
with ${R_t = e^{\rho t}}$ and ${S_t = se^{\rho t + \sigma B_t - \sigma^2t/2}}$
where $(B_t)$ is Brownian motion.
The deflator is $D_t = e^{-\rho t}P$ where $P$ is Wiener measure on
the sample space of continuous functions from $[0,\infty)$ to the
real numbers, $C([0,\infty)$.
The martingale measure is $M_t = (1, e^{\sigma B_t - \sigma^2t/2})P$.
Money market accounts have no cash flows and Black-Scholes/Merton
assumed no dividends so $C_t = (0,0)$. 

Read equation $(2)$ as: the discounted price at time $t$ is the
sum of appropriately discounted future cash flows plus the forward discounted price
given information available at time $t$.
When $X_t = 0$ for $u$ sufficiently large (e.g., the heat death of
the universe) we get the Graham-Dodd
_Securities Analysis_ ansatz that the value of a stock is the present value of
future cash flows. If there are no cash flows this is the Samuelson
"Proof That Properly Anticipated Prices Fluctuate Randomly."

A trading strategy is a finite increasing sequence of trading times
$\tau_0 < \cdots < \tau_n$ and a vectors indexed by market instruments of
the number of corresponding shares/contracts to trade $\Gamma_0, \ldots,
\Gamma_n$. These accumulate to a position $\Delta_t = \sum_{\tau_j < t} \Gamma_j$.
It takes time for a trade to settle so we use strict inequality.
We write $\Delta_t = \sum_{s < t} \Gamma_s$ where $\Gamma_s = \Gamma_j$
when $s = \tau_j$ and is zero otherwise.

Trading strategies result in some accounting. The mark-to-market is the
value of (potentially) unwinding the existing position and shares just
traded at prevailing market prices, ${V_t = (\Delta_t + \Gamma_t)\cdot X_t}$.
The amounts showing up in the trading account are cash flows
credited proportional to the existing position and trades just executed
must be paid for, ${A_t = \Delta_t\cdot C_t - \Gamma_t\cdot X_t}$.
It is a less trivial consequence of $(2)$ that
$$
\tag{3}    V_t D_t = (\sum_{t < s \le u} A_s D_s + C_u D_u)_t.
$$

_Hint_: Start by replacing $V_t D_t$ on the left
with $(\Delta_t + \Gamma_t)\cdot X_t D_t$ then $X_t D_t$ using equation $(2)$.

Note how the value of a trading strategy corresponds to price
and amount corresponds to cash flow.

> __Trading strategies create synthetic market instruments__.

## Derivative

We now show how to use the Simple Unified Model to value,
hedge, and manage the risk of a derivative.
A (cash settled) derivative instrument is specified by payment
amounts $\hat{A}_j$ at payment dates $\hat{\tau_j}$.
If we could find a trading strategy $(\tau_j, \Gamma_j)$
with $A_{\hat{\tau}_j} = \hat{A}_j$ and zero otherwise we would
have a "perfect" hedge.

From equation $(3)$ we have ${V_t D_t = \sum_j \hat{A}_j D_{\hat{\tau_j}}$)_t$.
Note this can be calculation from the contract terms and deflator $(D_t)$.
Since $V_0 = \Gamma_0\cdot X_0$ we have $\Gamma_0 = D_{X_0} V_0$
where $D_{X_0}$ is the Fréchet derivative[^2]. This is the classical
B-S/M initial delta hedge (the derivative of option value with respect to underlying price).

[^2]: A function $F\colon X\to Y$ between two normed vector spaces
has a Fréchet derivative at $x\in X$ if there exists a linear
operator $D_x F\colon X\to Y$ with
$F(x + h) = F(x) + D_x F(h) + o(\|h\|)$.

The initial trade settles into the position $\Delta_t = \Gamma_0$, $t > 0$,
until the next trade.
After time 0 we have $V_t = (\Delta_t + \Gamma_t)\cdot X_t$
so $D_{X_t} V_t = \Delta_t + \Gamma_t$. Since the position $\Gamma_0$ is known
at time $t$ we can trade $\Gamma_t = D_{X_t}V_t - \Delta_t$.
The SUM does not specify _when_ to make the next trade and never
provides a "perfect" hedge. The B-S/M assumption of continuous
time trading is a mathematical fiction that prevents analysis
of this important practical point. No hedge is "perfect" and the
SUM provides a rigorous mathematical foundation for managing
risk.

<!--
Stocks pay dividends, fixed income bonds pay coupons and their price
is zero after maturity, futures have price zero
and cash flows of the change in their periodic market quotes.
Futures quotes are naturally occurring martingales.

Equation $(1)$ goes back to [@Sam1965] "That Properly Anticipated Prices Fluctuate Randomly."
He did use the word "martingale" in his paper, but never used the words "cash flow" or "dividend."
Like [@Ros1978], Samuelson's context was the equity world. 
Instead of introducing an explicit variable for cash flows they made the implicit
assumption stock prices jumped down when they paid a dividend. Equation $(1)$ makes that explicit.

Andy Kalotay seems to be the first person to point out the bond market is
different from the stock market when he button holed Edward O. Thorpe in and airport
and asked him about callable bonds.
Bonds are defined entirely by their cash flows.



When I made this claim to Peter Carr he laughed and told me that it is not possible.
Over the next six months he took me through every model he knew, and he
probably knew every existing model at the time, before admitting that
is a correct statement.[^2]

[^2]: Peter did find a models that could not be paramterize. Ross, Simple
-->

## Examples


The flotsam and jetsam

## Math

We present the mathematics required.

### Partial Information

### Normed Linear Space

We assume you know what a vector space is. A _normed linear space_
if a vector space with a norm $\|\cdot\|\colon X\to\RR$
satisfying $\|ax\| = |a|\|x\|$, $\|x + y\| \le \|x\| + \|y\|$ and
$\|x\| = 0$ implies $x = 0$, $a\in\RR$, $x,y\in X$.

### Dual Space

$B(S)^* \cong ba(S)$.

No need for random variable. $f\to E[f(X)]$ is a measure.

## TODO

Samuelson  

Underestimating the sample space.

## Remarks

### The Enigma Posed

In competitive markets there is a buyer for every seller.
If one could be sure that a price will rise, it would have already risen.
Arguments like this are used to deduce that competitive prices must
display price changes over time, $X_{t+1} - X_t$, that perform a random
walk with no predictable bias.

Is this a correct fact about well-organized wheat or other commodity markets? 
About stock exchange prices for equity shares?
About futures markets for wheat or other commodities, as contrasted to the actual
"spot prices" for the concrete commodity.

Or is it merely an interesting (refutable) hypothesis about actual
markets that can somehow be put to empirical testing?

Or is it a valid deduction (like the Pythagorean Theorem applicable
to Euclidean triangles) whose truth is as immutable as $2 + 2 = 4$?
Does its truth follow follow from the very definition of "free,
competitive markets?"  (If so, can there fail to exist in New York and
London actual stock and commodity markets with those properties; and
must any failures of truism turn up be attributable to "manipulation,"
"thinness of markets," or other market imperfections?)

The more one thinks about the problem, the more one wonders what it is
that could be established by such abstract argumentation.
Is the fact that American stocks have shown an average annual rise of more
than 5 percent over many decades compatible with "fair game"
(or martingale property) of an unbiased random walk?
Is it an exception that spot wheat prices generally rise (presumably
because of storage costs) from the July harvest time to the following
spring and drop during June?
Is the fact that the price of next July's future shows much less strong
seasonal patterns a confirmation of the alleged truism?
If so, what about the alleged Keynes-Hicks-Houthakker-Cootner pattern
of "normal backwardation," in which next July's wheat future could be
expected to rise in price a little (as a result of say, the following
March need of holders of the crop to coax out, at a risk-disliking
speculators with whom to make short-hedging transactions) ; and what
about the Cootner pattern in which, once wheat stocks become low in
March, processors wishing to be sure of having a minimum of wheat to
process, seek short-selling speculators with whom to make long-hedging
transactions, even at the cost of having the July quotation dropping a
little in price in months like April and May?

Consideration of such prosaic and mundane facts raises doubt that there
is anything much in celestial _a priori reasoning_ from the axiom that
what can be perceived about the future must already be
"discounted" in current price quotations.  Indeed, suppose
that all participants in actual markets are necessarily boobs when it
comes to foreseeing the unforeseeable future. Why should "after-the-fact"
price changes show _any_ systematic pattern, such as non-bias?  Are the
very mathematical notions of probability of any relevance to actual
market quotations? If so, how could decide that this is indeed so?

Whatever the answers to these questions, I think we can suspect that there is
no _a priori_ necessity for actual Board of
Trade grain prices to act in accordance
with specific probability models.

## Conclusiong

People underestimate sample spaces.

The real problem is describing partial information.

## References
