/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc5ba10
 * RVA: 0x5BA10
 * Ghidra symbol: FUN_1e5dcc5ba10
 * Signature: undefined FUN_1e5dcc5ba10(void)
 */

undefined8 FUN_1e5dcc5ba10(undefined8 param_1)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 uVar3;
  double dVar4;
  undefined1 local_30 [48];
  
  lVar2 = FUN_1e5dcc5b0c0(param_1,1);
  pcVar1 = DAT_1e5dd3ea120;
  if (lVar2 != 0) {
    uVar3 = FUN_1e5dcc52d50(local_30,param_1,3);
    uVar3 = FUN_1e5dcc0f3c0(uVar3);
    dVar4 = (double)(*DAT_1e5dd3ea108)(param_1,2);
    (*pcVar1)(lVar2,(int)dVar4,uVar3);
    thunk_FUN_1e5dcc10ce0(local_30);
  }
  return 0;
}

