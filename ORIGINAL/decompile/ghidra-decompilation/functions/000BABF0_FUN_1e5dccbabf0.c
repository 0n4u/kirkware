/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccbabf0
 * RVA: 0xBABF0
 * Ghidra symbol: FUN_1e5dccbabf0
 * Signature: undefined FUN_1e5dccbabf0(void)
 */

undefined8 FUN_1e5dccbabf0(undefined8 param_1)

{
  code *pcVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  lVar2 = FUN_1e5dccba5d0(param_1,1);
  pcVar1 = DAT_1e5dd3ea590;
  uVar3 = FUN_1e5dcc0eab0(*(longlong *)(lVar2 + 0x18) + 0x20);
  (*pcVar1)(param_1,(double)uVar3);
  return 1;
}

