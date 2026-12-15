/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd16ef10
 * RVA: 0x56EF10
 * Ghidra symbol: FUN_1e5dd16ef10
 * Signature: undefined FUN_1e5dd16ef10(void)
 */

undefined8 FUN_1e5dd16ef10(undefined8 param_1,longlong param_2)

{
  undefined4 uVar1;
  
  uVar1 = (*DAT_1e5dd3ea218)(*(undefined8 *)(param_2 + 0x1f0),"Z compression failed: Unknown error")
  ;
  *(undefined4 *)(param_2 + 0x1f8) = uVar1;
  return 0;
}

