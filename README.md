# Agricultural Harvest Profit Optimizer

A C++ command-line tool demonstrating **Mathematical Modeling (Optimization)**—turning a real-world agricultural decision problem into a mathematical function and solving it using differential calculus.

## Problem Type: Mathematical Modeling
This project focuses on **formulating word problems into code**:
1. Analyzing a real-world scenario with competing variables.
2. Defining decision variables and building an objective function.
3. Applying calculus (\(f'(x) = 0\)) to find the exact optimal solution programmatically.

---

## 1. The Word Problem (Scenario)
A farm currently has **100 tons** of ripe crops, with a market price of **120,000 per ton**.
- **Growth factor:** Every week the harvest is delayed, the crop weight increases by **10 tons**.
- **Market decay factor:** Every week of delay causes the market price to drop by **6,000 per ton** due to new competitors entering the market.

**Goal:** Determine the exact waiting time (\(x_0\) in weeks) that maximizes total revenue.

---

## 2. Mathematical Formulation (Modeling Steps)

1. **Define the Decision Variable:**
2. $$
   Let \(x \ge 0\) represent the waiting time in weeks before harvesting.

3. **Model the Changing Quantities:**  
   - Crop Mass: \(M(x) = M_0 + \Delta M \cdot x\)  
   - Price per Ton: \(P(x) = P_0 - \Delta P \cdot x\)

4. **Construct the Objective Function:**  
   Total revenue \(f(x)\) is the product of price and mass:
   \[f(x) = (P_0 - \Delta P \cdot x)(M_0 + \Delta M \cdot x)\]

5. **Solve Using Differential Calculus:**  
   To find the maximum revenue, we compute the first derivative \(f'(x)\) and set it to zero:
   \[f'(x) = -\Delta P(M_0 + \Delta M \cdot x) + \Delta M(P_0 - \Delta P \cdot x) = 0\]
   
   Solving for the critical point \(x_0\):
   \[x_0 = \frac{P_0 \cdot \Delta M - M_0 \cdot \Delta P}{2 \cdot \Delta M \cdot \Delta P}\]

   - If \(x_0 \le 0\): Waiting leads to financial loss; the optimal decision is to **sell immediately**.
   - If \(x_0 > 0\): Waiting **\(x_0\) weeks** yields the maximum possible revenue.
$$
---

## 3. How to Build & Run

### Prerequisites
- Any standard C++ compiler (`g++`, `clang++`, or MSVC).
- No external libraries required (Zero Dependencies).

### Compilation & Execution
```bash
g++ main.cpp -o optimizer
./optimizer
```

---

## 4. Example Output
```text
=== Agricultural Harvest Profit Optimizer ===

Enter initial mass: 100
Enter initial price: 120000
Enter your weekly mass added: 10
Enter your weekly price removed: 6000

=== Result ===

Optimal Waiting Time: 5 Weeks
Maximum Revenue: 1.35e+07\$
```

---

## Key Concepts Practiced
- **Mathematical Modeling:** Translating business constraints into algebraic and calculus equations.
- **Optimization:** Finding global maxima of quadratic functions via derivatives.
- **Defensive C++ Programming:** Preventing division-by-zero errors and handling boundary conditions ($x_0 \le 0$).
