/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdcdbe0
 * RVA: 0x1CDBE0
 * Ghidra symbol: FUN_1e5dcdcdbe0
 * Signature: undefined FUN_1e5dcdcdbe0(void)
 */

void FUN_1e5dcdcdbe0(undefined8 param_1,undefined8 param_2,undefined1 param_3,undefined4 param_4)

{
  longlong lVar1;
  undefined4 uVar2;
  
  lVar1 = DAT_1e5dd3ea8c8;
  *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
  uVar2 = FUN_1e5dcdc9e60(*(undefined8 *)(lVar1 + 0x4048),param_1);
  FUN_1e5dcdcd990(param_1,uVar2,param_2,param_3,param_4);
  return;
}

