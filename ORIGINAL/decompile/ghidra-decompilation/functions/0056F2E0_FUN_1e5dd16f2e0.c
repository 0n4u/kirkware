/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd16f2e0
 * RVA: 0x56F2E0
 * Ghidra symbol: FUN_1e5dd16f2e0
 * Signature: undefined FUN_1e5dd16f2e0(void)
 */

undefined8 FUN_1e5dd16f2e0(undefined8 param_1,longlong param_2)

{
  undefined4 uVar1;
  
  uVar1 = (*DAT_1e5dd3ea218)(*(undefined8 *)(param_2 + 0x310),"Decompression failed: Unknown error")
  ;
  *(undefined4 *)(param_2 + 0x318) = uVar1;
  return 0;
}

