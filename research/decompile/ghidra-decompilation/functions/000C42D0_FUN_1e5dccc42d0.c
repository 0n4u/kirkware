/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccc42d0
 * RVA: 0xC42D0
 * Ghidra symbol: FUN_1e5dccc42d0
 * Signature: undefined FUN_1e5dccc42d0(void)
 */

undefined8 FUN_1e5dccc42d0(undefined8 param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  
  iVar2 = (*DAT_1e5dd3ea2a0)(param_1,1);
  iVar3 = (*DAT_1e5dd3ea160)(param_1,2);
  cVar1 = FUN_1e5dcc12590(DAT_1e5dd3ea8a8);
  if (cVar1 == '\0') {
    (*DAT_1e5dd3ea598)(param_1,0);
  }
  else if (DAT_1e5dd3ea107 == '\0') {
    (*DAT_1e5dd3ea598)(param_1,0);
  }
  else {
    iVar4 = FUN_1e5dcc06c80(DAT_1e5dd3ea8a8);
    if ((iVar2 < 1) || (iVar2 == iVar4)) {
      (*DAT_1e5dd3ea598)(param_1,0);
    }
    else {
      lVar5 = FUN_1e5dcc07790(DAT_1e5dd3ea8a0,iVar2);
      if (((lVar5 == 0) || (cVar1 = FUN_1e5dcc130e0(lVar5), cVar1 == '\0')) ||
         (cVar1 = FUN_1e5dcc07630(lVar5), cVar1 == '\0')) {
        (*DAT_1e5dd3ea598)(param_1,0);
      }
      else {
        DAT_1e5dd3ea106 = 1;
        DAT_1e5dd2fa184 = iVar2;
        DAT_1e5dd3ea105 = iVar3 == 0;
        (*DAT_1e5dd3ea598)(param_1,1);
      }
    }
  }
  return 1;
}

