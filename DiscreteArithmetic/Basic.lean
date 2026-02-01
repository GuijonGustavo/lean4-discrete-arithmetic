namespace DiscreteArithmetic

def double : Nat → Nat
| 0     => 0
| n + 1 => double n + 2

theorem double_zero : double 0 = 0 := by rfl
theorem double_succ (n : Nat) : double (n + 1) = double n + 2 := by rfl

def isZero : Nat → Bool
| 0 => true
| _ => false

theorem isZero_correct : isZero 0 = true := by rfl
theorem isZero_succ (n : Nat) : isZero (n + 1) = false := by rfl

end DiscreteArithmetic

