/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc5bd90
 * RVA: 0x5BD90
 * Ghidra symbol: FUN_1e5dcc5bd90
 * Signature: undefined FUN_1e5dcc5bd90(void)
 */

bool FUN_1e5dcc5bd90(undefined8 param_1)

{
  code *pcVar1;
  int iVar2;
  longlong lVar3;
  double dVar4;
  
  lVar3 = FUN_1e5dcc5b0c0(param_1,1);
  pcVar1 = DAT_1e5dd3ea590;
  if (lVar3 != 0) {
    dVar4 = (double)(*DAT_1e5dd3ea108)(param_1,2);
    iVar2 = FUN_1e5dcc53060(lVar3,(int)dVar4);
    (*pcVar1)(param_1,SUB84((double)iVar2,0));
  }
  return lVar3 != 0;
}

