/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccba9a0
 * RVA: 0xBA9A0
 * Ghidra symbol: FUN_1e5dccba9a0
 * Signature: undefined FUN_1e5dccba9a0(void)
 */

undefined8 FUN_1e5dccba9a0(undefined8 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  longlong lVar3;
  
  lVar3 = FUN_1e5dccba5d0(param_1,1);
  uVar1 = (*DAT_1e5dd3ea2a0)(param_1,2);
  uVar2 = (*DAT_1e5dd3ea2a0)(param_1,3);
  FUN_1e5dcc154c0(*(longlong *)(lVar3 + 0x18) + 0x20,uVar1,uVar2,0);
  return 0;
}

