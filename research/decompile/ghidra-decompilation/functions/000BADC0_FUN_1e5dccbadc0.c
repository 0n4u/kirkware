/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccbadc0
 * RVA: 0xBADC0
 * Ghidra symbol: FUN_1e5dccbadc0
 * Signature: undefined FUN_1e5dccbadc0(void)
 */

undefined8 FUN_1e5dccbadc0(undefined8 param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  longlong lVar3;
  
  lVar3 = FUN_1e5dccba5d0(param_1,1);
  pcVar1 = DAT_1e5dd3ea420;
  uVar2 = FUN_1e5dcc154b0(*(longlong *)(lVar3 + 0x18) + 0x20);
  (*pcVar1)(param_1,uVar2);
  return 1;
}

