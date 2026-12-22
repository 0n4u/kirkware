/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc78a00
 * RVA: 0x78A00
 * Ghidra symbol: FUN_1e5dcc78a00
 * Signature: undefined FUN_1e5dcc78a00(void)
 */

undefined8 FUN_1e5dcc78a00(undefined8 param_1)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  double dVar7;
  
  lVar4 = FUN_1e5dcc5b0c0(param_1,1);
  if (lVar4 == 0) {
    uVar5 = 0;
  }
  else {
    dVar7 = (double)(*DAT_1e5dd3ea108)(param_1,2);
    uVar5 = FUN_1e5dcc55920(lVar4,(int)dVar7);
    uVar6 = FUN_1e5dcc6be80(uVar5);
    cVar2 = FUN_1e5dcc55b50(param_1,3,1);
    if ((cVar2 == '\0') ||
       (iVar3 = (*DAT_1e5dd3ea160)(param_1,3), pcVar1 = DAT_1e5dd3ea3c8, iVar3 == 0)) {
      (*DAT_1e5dd3ea590)(param_1,(double)uVar6);
    }
    else {
      uVar5 = FUN_1e5dcc717d0(uVar6);
      (*pcVar1)(param_1,uVar5);
    }
    uVar5 = 1;
  }
  return uVar5;
}

