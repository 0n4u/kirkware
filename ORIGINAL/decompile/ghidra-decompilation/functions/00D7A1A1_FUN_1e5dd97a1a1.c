/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd97a1a1
 * RVA: 0xD7A1A1
 * Ghidra symbol: FUN_1e5dd97a1a1
 * Signature: undefined FUN_1e5dd97a1a1(void)
 */

void FUN_1e5dd97a1a1(undefined8 param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  longlong unaff_RBP;
  ulonglong *unaff_retaddr;
  undefined8 in_stack_00000010;
  
  if ((ulonglong)-param_2 < 0x7aeff4ba) {
    FUN_1e5dd97a60d();
    return;
  }
  *unaff_retaddr = (ulonglong)((int)-param_2 + 0x3fb5a8b6);
  FUN_1e5dd97a742(unaff_RBP + -0x794e03e2,unaff_retaddr,in_stack_00000010,param_4);
  return;
}

