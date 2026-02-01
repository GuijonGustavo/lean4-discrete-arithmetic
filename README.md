# Discrete Arithmetic in Lean 4

A Lean 4 library focused on formalizing basic discrete mathematical concepts, including primitive recursive functions, sum series, and parity properties.

## Project Structure

The project follows the standard Lean 4 package layout:

* **`DiscreteArithmetic/Basic.lean`**: Core definitions such as `double` and `isZero` predicates.
* **`DiscreteArithmetic/Sums.lean`**: Theorems regarding the sum of the first `n` natural numbers (`sumUpTo`), including order properties and doubling bounds.
* **`DiscreteArithmetic.lean`**: The main library entry point that imports all submodules.
* **`lakefile.toml`**: Package configuration for the Lake build system.

## Mathematical Content

### Implemented Functions
- `sumUpTo n`: Calculates $\sum_{i=0}^{n} i$ using structural recursion.
- `double n`: A recursive definition of $2n$ ($n + n$).
- `isZero n`: A boolean predicate to check if a natural number is zero.

### Formalized Theorems
- **Strict Monotonicity**: $sumUpTo(n) < sumUpTo(n + 1)$.
- **Non-negativity**: All sums are $\geq 0$.
- **Bounding**: $sumUpTo(n) \leq double(sumUpTo(n))$.
- **Parity Identity**: $2 \cdot sumUpTo(n) = sumUpTo(n) + sumUpTo(n)$.

## Getting Started

### Prerequisites
- [Lean 4 and Elan](https://leanprover-community.github.io/get_started.html) installed on your system.

### Build the Project
To compile the library and verify all proofs, run:
```bash
lake build

```

### Usage

To use this library in your own Lean files, import the main module:

```lean
import DiscreteArithmetic

```

## License

This project is open-source and available under the MIT License.

```

---
