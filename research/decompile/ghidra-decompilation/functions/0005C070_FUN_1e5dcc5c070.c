/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc5c070
 * RVA: 0x5C070
 * Ghidra symbol: FUN_1e5dcc5c070
 * Signature: undefined FUN_1e5dcc5c070(void)
 */

undefined8 FUN_1e5dcc5c070(undefined8 param_1)

{
  code *pcVar1;
  longlong lVar2;
  undefined4 uVar3;
  
  lVar2 = FUN_1e5dcc5b0c0(param_1,1);
  pcVar1 = DAT_1e5dd3ea590;
  if (lVar2 != 0) {
    uVar3 = (*DAT_1e5dd3ea108)(param_1,2);
    (*pcVar1)(lVar2,uVar3);
  }
  return 0;
}

