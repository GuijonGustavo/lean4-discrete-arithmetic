import DiscreteArithmetic.Basic

namespace DiscreteArithmetic

def sumUpTo : Nat → Nat
| 0     => 0
| n + 1 => sumUpTo n + (n + 1)

/-- Any natural number is less than or equal to its double -/
theorem le_double (n : Nat) : n ≤ double n := by
  induction n with
  | zero => rw [double]; exact Nat.le_refl 0
  | succ n ih =>
      rw [double]
      apply Nat.add_le_add
      · exact ih
      · exact Nat.le_succ 1

/-- sumUpTo n is bounded by its own double -/
theorem sumUpTo_double_bound : ∀ n, sumUpTo n ≤ double (sumUpTo n) := by
  intro n
  apply le_double (sumUpTo n)

/-- The sum plus itself is always even (replaces the false parity theorem) -/
theorem sum_plus_self_is_even (n : Nat) : (sumUpTo n + sumUpTo n) % 2 = 0 := by
  rw [← Nat.two_mul]
  apply Nat.mul_mod_right

end DiscreteArithmetic
