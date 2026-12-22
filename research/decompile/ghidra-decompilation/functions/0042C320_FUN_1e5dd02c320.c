/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd02c320
 * RVA: 0x42C320
 * Ghidra symbol: FUN_1e5dd02c320
 * Signature: undefined FUN_1e5dd02c320(void)
 */

undefined8 FUN_1e5dd02c320(longlong param_1,longlong param_2)

{
  longlong lVar1;
  
  lVar1 = (*(code *)PTR__calloc_base_1e5dd2f6db8)(1);
  *(longlong *)(param_1 + 0x1c8) = lVar1;
  if (lVar1 == 0) {
    return 0x1b;
  }
  FUN_1e5dcfe85a0(param_2 + 0x698,1000000);
  return 0;
}

