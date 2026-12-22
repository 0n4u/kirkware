/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd177f40
 * RVA: 0x577F40
 * Ghidra symbol: FUN_1e5dd177f40
 * Signature: undefined FUN_1e5dd177f40(void)
 */

undefined8 FUN_1e5dd177f40(undefined8 param_1,longlong param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  pcVar1 = DAT_1e5dd3ea218;
  uVar3 = (**(code **)(**(longlong **)(param_2 + 0xb0) + 8))();
  uVar2 = (*pcVar1)(*(undefined8 *)(param_2 + 0x130),&DAT_1e5dd24786c,uVar3);
  *(undefined4 *)(param_2 + 0x138) = uVar2;
  return 0;
}

