/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd93dd68
 * RVA: 0xD3DD68
 * Ghidra symbol: FUN_1e5dd93dd68
 * Signature: undefined FUN_1e5dd93dd68(void)
 */

void FUN_1e5dd93dd68(undefined8 param_1,undefined8 param_2,ulonglong param_3)

{
  undefined8 *unaff_retaddr;
  
  unaff_retaddr[-1] = *unaff_retaddr;
  FUN_1e5dd93e140(param_1,param_2,param_3 ^ (ulonglong)unaff_retaddr);
  return;
}

