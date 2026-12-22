/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc5c010
 * RVA: 0x5C010
 * Ghidra symbol: FUN_1e5dcc5c010
 * Signature: undefined FUN_1e5dcc5c010(void)
 */

undefined8 FUN_1e5dcc5c010(undefined8 param_1)

{
  code *pcVar1;
  undefined1 uVar2;
  longlong lVar3;
  
  lVar3 = FUN_1e5dcc5b0c0(param_1,1);
  pcVar1 = DAT_1e5dd3ea598;
  if (lVar3 != 0) {
    uVar2 = FUN_1e5dcc52dc0(param_1,2);
    (*pcVar1)(lVar3,uVar2);
  }
  return 0;
}

