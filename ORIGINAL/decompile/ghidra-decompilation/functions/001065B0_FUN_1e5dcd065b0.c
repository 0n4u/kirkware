/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd065b0
 * RVA: 0x1065B0
 * Ghidra symbol: FUN_1e5dcd065b0
 * Signature: undefined FUN_1e5dcd065b0(void)
 */

longlong * FUN_1e5dcd065b0(longlong *param_1,undefined8 param_2)

{
  longlong *plVar1;
  char cVar2;
  longlong *plVar3;
  longlong *plVar4;
  
  plVar4 = (longlong *)*param_1;
  plVar1 = (longlong *)plVar4[1];
  cVar2 = *(char *)((longlong)plVar1 + 0x19);
  while (cVar2 == '\0') {
    cVar2 = FUN_1e5dd0a6a20(param_1,plVar1 + 4,param_2);
    plVar3 = plVar1 + 2;
    if (cVar2 == '\0') {
      plVar3 = plVar1;
      plVar4 = plVar1;
    }
    plVar1 = (longlong *)*plVar3;
    cVar2 = *(char *)((longlong)plVar1 + 0x19);
  }
  if ((*(char *)((longlong)plVar4 + 0x19) != '\0') ||
     (cVar2 = FUN_1e5dd0a6a20(param_1,param_2,plVar4 + 4), cVar2 != '\0')) {
    plVar4 = (longlong *)*param_1;
  }
  return plVar4;
}

