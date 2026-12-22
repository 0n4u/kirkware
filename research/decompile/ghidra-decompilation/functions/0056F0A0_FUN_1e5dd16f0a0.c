/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd16f0a0
 * RVA: 0x56F0A0
 * Ghidra symbol: FUN_1e5dd16f0a0
 * Signature: undefined FUN_1e5dd16f0a0(void)
 */

undefined8 FUN_1e5dd16f0a0(undefined8 param_1,longlong param_2)

{
  undefined4 uVar1;
  
  uVar1 = (*DAT_1e5dd3ea218)(*(undefined8 *)(param_2 + 0x1f0),
                             "ZSTD compression failed: Unknown error");
  *(undefined4 *)(param_2 + 0x1f8) = uVar1;
  return 0;
}

