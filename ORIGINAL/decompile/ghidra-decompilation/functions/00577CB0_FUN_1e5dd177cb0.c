/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd177cb0
 * RVA: 0x577CB0
 * Ghidra symbol: FUN_1e5dd177cb0
 * Signature: undefined FUN_1e5dd177cb0(void)
 */

undefined8 FUN_1e5dd177cb0(undefined8 param_1,longlong param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  pcVar1 = DAT_1e5dd3ea218;
  uVar3 = (**(code **)(**(longlong **)(param_2 + 0xb0) + 8))();
  uVar2 = (*pcVar1)(*(undefined8 *)(param_2 + 0x100),&DAT_1e5dd24786c,uVar3);
  *(undefined4 *)(param_2 + 0x108) = uVar2;
  return 0;
}

