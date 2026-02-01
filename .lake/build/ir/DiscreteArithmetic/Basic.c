// Lean compiler output
// Module: DiscreteArithmetic.Basic
// Imports: public import Init
#include <lean/lean.h>
#if defined(__clang__)
#pragma clang diagnostic ignored "-Wunused-parameter"
#pragma clang diagnostic ignored "-Wunused-label"
#elif defined(__GNUC__) && !defined(__CLANG__)
#pragma GCC diagnostic ignored "-Wunused-parameter"
#pragma GCC diagnostic ignored "-Wunused-label"
#pragma GCC diagnostic ignored "-Wunused-but-set-variable"
#endif
#ifdef __cplusplus
extern "C" {
#endif
LEAN_EXPORT uint8_t lp_lean4_x2ddiscrete_x2darithmetic_DiscreteArithmetic_isZero(lean_object*);
LEAN_EXPORT lean_object* lp_lean4_x2ddiscrete_x2darithmetic_DiscreteArithmetic_double___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_lean4_x2ddiscrete_x2darithmetic_DiscreteArithmetic_isZero___boxed(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean4_x2ddiscrete_x2darithmetic_DiscreteArithmetic_double(lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean4_x2ddiscrete_x2darithmetic_DiscreteArithmetic_double(lean_object* x_1) {
_start:
{
lean_object* x_2; uint8_t x_3; 
x_2 = lean_unsigned_to_nat(0u);
x_3 = lean_nat_dec_eq(x_1, x_2);
if (x_3 == 1)
{
return x_2;
}
else
{
lean_object* x_4; lean_object* x_5; lean_object* x_6; lean_object* x_7; lean_object* x_8; 
x_4 = lean_unsigned_to_nat(1u);
x_5 = lean_nat_sub(x_1, x_4);
x_6 = lp_lean4_x2ddiscrete_x2darithmetic_DiscreteArithmetic_double(x_5);
lean_dec(x_5);
x_7 = lean_unsigned_to_nat(2u);
x_8 = lean_nat_add(x_6, x_7);
lean_dec(x_6);
return x_8;
}
}
}
LEAN_EXPORT lean_object* lp_lean4_x2ddiscrete_x2darithmetic_DiscreteArithmetic_double___boxed(lean_object* x_1) {
_start:
{
lean_object* x_2; 
x_2 = lp_lean4_x2ddiscrete_x2darithmetic_DiscreteArithmetic_double(x_1);
lean_dec(x_1);
return x_2;
}
}
LEAN_EXPORT uint8_t lp_lean4_x2ddiscrete_x2darithmetic_DiscreteArithmetic_isZero(lean_object* x_1) {
_start:
{
lean_object* x_2; uint8_t x_3; 
x_2 = lean_unsigned_to_nat(0u);
x_3 = lean_nat_dec_eq(x_1, x_2);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_lean4_x2ddiscrete_x2darithmetic_DiscreteArithmetic_isZero___boxed(lean_object* x_1) {
_start:
{
uint8_t x_2; lean_object* x_3; 
x_2 = lp_lean4_x2ddiscrete_x2darithmetic_DiscreteArithmetic_isZero(x_1);
lean_dec(x_1);
x_3 = lean_box(x_2);
return x_3;
}
}
lean_object* initialize_Init(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_lean4_x2ddiscrete_x2darithmetic_DiscreteArithmetic_Basic(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
#ifdef __cplusplus
}
#endif
