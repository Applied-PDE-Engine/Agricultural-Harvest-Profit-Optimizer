## 2. Mathematical Formulation (Modeling Steps)

1. **Define the Decision Variable:**
   Let $x \ge 0$ represent the waiting time in weeks before harvesting.

2. **Model the Changing Quantities:**
   - Crop Mass: $M(x) = M_0 + \Delta M \cdot x$
   - Price per Ton: $P(x) = P_0 - \Delta P \cdot x$

3. **Construct the Objective Function:**
   Total revenue $f(x)$ is the product of price and mass:

   $$f(x) = (P_0 - \Delta P \cdot x)(M_0 + \Delta M \cdot x)$$

4. **Solve Using Differential Calculus:**
   To find the maximum revenue, we compute the first derivative $f'(x)$ and set it to zero:

   $$f'(x) = -\Delta P\,(M_0 + \Delta M \cdot x) + \Delta M\,(P_0 - \Delta P \cdot x) = 0$$

   Expanding gives:

   $$f'(x) = P_0 \Delta M - M_0 \Delta P - 2\,\Delta M\,\Delta P \cdot x = 0$$

   Solving for the critical point $x_0$:

   $$x_0 = \frac{P_0 \cdot \Delta M - M_0 \cdot \Delta P}{2 \cdot \Delta M \cdot \Delta P}$$

   Since $f''(x) = -2\,\Delta M\,\Delta P < 0$, the critical point is a maximum.

   - If $x_0 \le 0$: waiting leads to financial loss; the optimal decision is to **sell immediately**.
   - If $x_0 > 0$: waiting $x_0$ weeks yields the maximum possible revenue.

...

## 4. Example Output
```text
=== Agricultural Harvest Profit Optimizer ===

Enter initial mass: 100
Enter initial price: 120000
Enter your weekly mass added: 10
Enter your weekly price removed: 6000

=== Result ===

Optimal Waiting Time: 5 Weeks
Maximum Revenue: 1.35e+07$
```

## Key Concepts Practiced
- **Defensive C++ Programming:** Preventing division-by-zero errors and handling boundary conditions ($x_0 \le 0$).
