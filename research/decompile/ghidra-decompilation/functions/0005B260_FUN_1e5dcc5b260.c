/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc5b260
 * RVA: 0x5B260
 * Ghidra symbol: FUN_1e5dcc5b260
 * Signature: undefined FUN_1e5dcc5b260(void)
 */

bool FUN_1e5dcc5b260(undefined8 param_1)

{
  code *pcVar1;
  int iVar2;
  longlong lVar3;
  
  lVar3 = FUN_1e5dcc5b0c0(param_1,1);
  pcVar1 = DAT_1e5dd3ea590;
  if (lVar3 != 0) {
    iVar2 = (*DAT_1e5dd3ea140)(lVar3);
    (*pcVar1)(param_1,SUB84((double)iVar2,0));
  }
  return lVar3 != 0;
}

