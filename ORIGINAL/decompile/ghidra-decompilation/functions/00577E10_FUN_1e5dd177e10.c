/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd177e10
 * RVA: 0x577E10
 * Ghidra symbol: FUN_1e5dd177e10
 * Signature: undefined FUN_1e5dd177e10(void)
 */

undefined8 FUN_1e5dd177e10(undefined8 param_1,longlong param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  pcVar1 = DAT_1e5dd3ea218;
  uVar3 = (**(code **)(**(longlong **)(param_2 + 0xf0) + 8))();
  uVar2 = (*pcVar1)(*(undefined8 *)(param_2 + 0x260),&DAT_1e5dd24786c,uVar3);
  *(undefined4 *)(param_2 + 0x268) = uVar2;
  return 0;
}

