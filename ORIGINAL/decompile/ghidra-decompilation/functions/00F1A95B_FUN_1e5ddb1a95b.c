/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb1a95b
 * RVA: 0xF1A95B
 * Ghidra symbol: FUN_1e5ddb1a95b
 * Signature: undefined FUN_1e5ddb1a95b(void)
 */

void FUN_1e5ddb1a95b(longlong param_1,undefined8 param_2)

{
  char *pcVar1;
  undefined4 in_EAX;
  undefined4 in_register_00000004;
  longlong unaff_RBP;
  undefined8 unaff_retaddr;
  undefined8 uStackX_8;
  
  *(char *)CONCAT44(in_register_00000004,in_EAX) =
       *(char *)CONCAT44(in_register_00000004,in_EAX) + (char)in_EAX;
  pcVar1 = (char *)(param_1 + 0x44 + unaff_RBP);
  *pcVar1 = *pcVar1 + (char)param_1;
  thunk_FUN_1e5dd995586(uStackX_8 + 0x3bfec70a,param_2,unaff_retaddr);
  return;
}

