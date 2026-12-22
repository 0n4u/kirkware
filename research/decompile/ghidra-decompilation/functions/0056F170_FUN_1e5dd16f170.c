/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd16f170
 * RVA: 0x56F170
 * Ghidra symbol: FUN_1e5dd16f170
 * Signature: undefined FUN_1e5dd16f170(void)
 */

undefined8 FUN_1e5dd16f170(undefined8 param_1,longlong param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  pcVar1 = DAT_1e5dd3ea218;
  uVar3 = (**(code **)(**(longlong **)(param_2 + 0x50) + 8))();
  uVar2 = (*pcVar1)(*(undefined8 *)(param_2 + 0x1f0),"LZMA compression failed: %s",uVar3);
  *(undefined4 *)(param_2 + 0x1f8) = uVar2;
  return 0;
}

