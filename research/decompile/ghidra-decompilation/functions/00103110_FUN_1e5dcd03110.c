/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd03110
 * RVA: 0x103110
 * Ghidra symbol: FUN_1e5dcd03110
 * Signature: undefined FUN_1e5dcd03110(void)
 */

longlong * FUN_1e5dcd03110(longlong *param_1,longlong *param_2,undefined8 param_3)

{
  longlong *plVar1;
  longlong *plVar2;
  char cVar3;
  longlong *plVar4;
  
  plVar1 = (longlong *)*param_1;
  plVar2 = (longlong *)plVar1[1];
  cVar3 = *(char *)((longlong)plVar2 + 0x19);
  while (cVar3 == '\0') {
    cVar3 = FUN_1e5dd0a6a20(param_1,plVar2 + 4,param_3);
    plVar4 = plVar2 + 2;
    if (cVar3 == '\0') {
      plVar4 = plVar2;
      plVar1 = plVar2;
    }
    plVar2 = (longlong *)*plVar4;
    cVar3 = *(char *)((longlong)plVar2 + 0x19);
  }
  if ((*(char *)((longlong)plVar1 + 0x19) == '\0') &&
     (cVar3 = FUN_1e5dd0a6a20(param_1,param_3,plVar1 + 4), cVar3 == '\0')) {
    *param_2 = (longlong)plVar1;
  }
  else {
    *param_2 = *param_1;
  }
  return param_2;
}

