/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc43f50
 * RVA: 0x43F50
 * Ghidra symbol: FUN_1e5dcc43f50
 * Signature: undefined FUN_1e5dcc43f50(void)
 */

longlong * FUN_1e5dcc43f50(longlong *param_1,longlong *param_2,undefined8 param_3)

{
  longlong *plVar1;
  int iVar2;
  longlong *plVar3;
  char cVar4;
  longlong *plVar5;
  
  param_1 = (longlong *)*param_1;
  plVar1 = (longlong *)param_1[1];
  cVar4 = *(char *)((longlong)plVar1 + 0x19);
  plVar5 = param_1;
  while (cVar4 == '\0') {
    iVar2 = FUN_1e5dcc4f670(plVar1 + 4,param_3);
    if (iVar2 == 0) {
      cVar4 = '\0';
      plVar5 = plVar1;
    }
    else if (iVar2 < 0) {
      cVar4 = -1;
    }
    else {
      cVar4 = '\x01';
      plVar5 = plVar1;
    }
    plVar3 = plVar1 + 2;
    if (-1 < cVar4) {
      plVar3 = plVar1;
    }
    plVar1 = (longlong *)*plVar3;
    cVar4 = *(char *)((longlong)plVar1 + 0x19);
  }
  if ((*(char *)((longlong)plVar5 + 0x19) == '\0') &&
     (iVar2 = FUN_1e5dcc4f670(plVar5 + 4,param_3), iVar2 < 1)) {
    *param_2 = (longlong)plVar5;
  }
  else {
    *param_2 = (longlong)param_1;
  }
  return param_2;
}

