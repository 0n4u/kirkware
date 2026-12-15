/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc36210
 * RVA: 0x36210
 * Ghidra symbol: FUN_1e5dcc36210
 * Signature: undefined FUN_1e5dcc36210(void)
 */

longlong * FUN_1e5dcc36210(longlong *param_1,longlong *param_2,undefined8 param_3)

{
  longlong *plVar1;
  bool bVar2;
  char cVar3;
  longlong *plVar4;
  longlong *plVar5;
  
  param_1 = (longlong *)*param_1;
  plVar1 = (longlong *)param_1[1];
  cVar3 = *(char *)((longlong)plVar1 + 0x19);
  plVar5 = param_1;
  while (cVar3 == '\0') {
    cVar3 = FUN_1e5dcc2e140(plVar1 + 4,param_3);
    plVar4 = plVar1 + 2;
    if (-1 < cVar3) {
      plVar4 = plVar1;
      plVar5 = plVar1;
    }
    plVar1 = (longlong *)*plVar4;
    cVar3 = *(char *)((longlong)plVar1 + 0x19);
  }
  if ((*(char *)((longlong)plVar5 + 0x19) == '\0') &&
     (cVar3 = FUN_1e5dcc2e140(param_3,plVar5 + 4), -1 < cVar3)) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  if (!bVar2) {
    plVar5 = param_1;
  }
  *param_2 = (longlong)plVar5;
  return param_2;
}

