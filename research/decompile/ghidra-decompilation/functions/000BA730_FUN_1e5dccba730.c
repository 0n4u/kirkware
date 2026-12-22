/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccba730
 * RVA: 0xBA730
 * Ghidra symbol: FUN_1e5dccba730
 * Signature: undefined FUN_1e5dccba730(void)
 */

undefined8 FUN_1e5dccba730(undefined8 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  longlong lVar3;
  
  lVar3 = FUN_1e5dccba5d0(param_1,1);
  uVar1 = (*DAT_1e5dd3ea2a0)(param_1,2);
  uVar2 = (*DAT_1e5dd3ea2a0)(param_1,3);
  FUN_1e5dcc15570(*(longlong *)(lVar3 + 0x18) + 0x20,uVar1,uVar2);
  return 0;
}

