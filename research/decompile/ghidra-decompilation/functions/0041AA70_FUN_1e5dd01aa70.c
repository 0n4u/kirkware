/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd01aa70
 * RVA: 0x41AA70
 * Ghidra symbol: FUN_1e5dd01aa70
 * Signature: undefined FUN_1e5dd01aa70(void)
 */

undefined8 FUN_1e5dd01aa70(longlong param_1,longlong param_2)

{
  longlong lVar1;
  
  lVar1 = (*(code *)PTR__calloc_base_1e5dd2f6db8)(1);
  *(longlong *)(param_1 + 0x1c8) = lVar1;
  if (lVar1 == 0) {
    return 0x1b;
  }
  *(undefined1 *)(param_2 + 0x3d3) = 0;
  return 0;
}

