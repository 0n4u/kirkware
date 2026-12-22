/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd178030
 * RVA: 0x578030
 * Ghidra symbol: FUN_1e5dd178030
 * Signature: undefined FUN_1e5dd178030(void)
 */

undefined8 FUN_1e5dd178030(undefined8 param_1,longlong param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  pcVar1 = DAT_1e5dd3ea218;
  uVar3 = (**(code **)(**(longlong **)(param_2 + 0x1f0) + 8))();
  uVar2 = (*pcVar1)(*(undefined8 *)(param_2 + 0x250),&DAT_1e5dd24786c,uVar3);
  *(undefined4 *)(param_2 + 600) = uVar2;
  return 0;
}

