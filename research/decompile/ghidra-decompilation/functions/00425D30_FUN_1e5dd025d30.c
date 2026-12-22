/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd025d30
 * RVA: 0x425D30
 * Ghidra symbol: FUN_1e5dd025d30
 * Signature: undefined FUN_1e5dd025d30(void)
 */

undefined8 FUN_1e5dd025d30(longlong param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  
  lVar1 = (*(code *)PTR__calloc_base_1e5dd2f6db8)(1);
  uVar2 = 0;
  *(longlong *)(param_1 + 0x1c8) = lVar1;
  if (lVar1 == 0) {
    uVar2 = 0x1b;
  }
  return uVar2;
}

