/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccba830
 * RVA: 0xBA830
 * Ghidra symbol: FUN_1e5dccba830
 * Signature: undefined FUN_1e5dccba830(void)
 */

undefined8 FUN_1e5dccba830(undefined8 param_1)

{
  undefined2 uVar1;
  longlong lVar2;
  
  lVar2 = FUN_1e5dccba5d0(param_1,1);
  lVar2 = *(longlong *)(lVar2 + 0x18);
  uVar1 = (*DAT_1e5dd3ea2a0)(param_1,2);
  FUN_1e5dcc8e4d0(lVar2 + 0x20,uVar1);
  return 0;
}

