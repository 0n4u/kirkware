/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd95187c
 * RVA: 0xD5187C
 * Ghidra symbol: FUN_1e5dd95187c
 * Signature: undefined FUN_1e5dd95187c(void)
 */

void FUN_1e5dd95187c(undefined8 param_1,undefined8 param_2,ulonglong param_3)

{
  ulonglong unaff_RSI;
  longlong *unaff_R14;
  undefined8 unaff_retaddr;
  longlong in_stack_00000010;
  
  *unaff_R14 = in_stack_00000010 - (unaff_RSI ^ param_3);
  *unaff_R14 = *unaff_R14 + 0x7ffc3564;
  FUN_1e5dd951544(param_1,param_2,unaff_retaddr);
  return;
}

