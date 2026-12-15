/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd02e400
 * RVA: 0x42E400
 * Ghidra symbol: FUN_1e5dd02e400
 * Signature: undefined FUN_1e5dd02e400(void)
 */

undefined4 FUN_1e5dd02e400(longlong param_1)

{
  longlong lVar1;
  
  lVar1 = (*(code *)PTR__calloc_base_1e5dd2f6db8)(1);
  if (lVar1 == 0) {
    return 0x1b;
  }
  FUN_1e5dcfe85a0(lVar1 + 0x28,0x10000);
  *(longlong *)(param_1 + 0x1c8) = lVar1;
  return 0;
}

