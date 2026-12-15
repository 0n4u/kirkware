/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc71900
 * RVA: 0x71900
 * Ghidra symbol: FUN_1e5dcc71900
 * Signature: undefined FUN_1e5dcc71900(void)
 */

undefined8 FUN_1e5dcc71900(undefined8 param_1)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  
  uVar4 = FUN_1e5dcc55920(param_1,1);
  uVar5 = FUN_1e5dcc6be80(uVar4);
  cVar2 = FUN_1e5dcc55b50(param_1,2,1);
  if ((cVar2 == '\0') ||
     (iVar3 = (*DAT_1e5dd3ea160)(param_1,2), pcVar1 = DAT_1e5dd3ea3c8, iVar3 == 0)) {
    (*DAT_1e5dd3ea590)(param_1,(double)uVar5);
  }
  else {
    uVar4 = FUN_1e5dcc717d0(uVar5);
    (*pcVar1)(param_1,uVar4);
  }
  return 1;
}

