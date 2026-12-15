/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc43300
 * RVA: 0x43300
 * Ghidra symbol: FUN_1e5dcc43300
 * Signature: undefined FUN_1e5dcc43300(void)
 */

undefined8 FUN_1e5dcc43300(char *param_1,undefined8 param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  int iVar3;
  longlong *plVar4;
  char cVar5;
  longlong *plVar6;
  
  if (*param_1 == '\x01') {
    plVar1 = (longlong *)**(longlong **)(param_1 + 8);
    plVar2 = (longlong *)plVar1[1];
    cVar5 = *(char *)((longlong)plVar2 + 0x19);
    plVar6 = plVar1;
    while (cVar5 == '\0') {
      iVar3 = FUN_1e5dcc4f670(plVar2 + 4,param_2);
      if (iVar3 == 0) {
        cVar5 = '\0';
        plVar6 = plVar2;
      }
      else if (iVar3 < 0) {
        cVar5 = -1;
      }
      else {
        cVar5 = '\x01';
        plVar6 = plVar2;
      }
      plVar4 = plVar2 + 2;
      if (-1 < cVar5) {
        plVar4 = plVar2;
      }
      plVar2 = (longlong *)*plVar4;
      cVar5 = *(char *)((longlong)plVar2 + 0x19);
    }
    if (((*(char *)((longlong)plVar6 + 0x19) == '\0') &&
        (iVar3 = FUN_1e5dcc4f670(plVar6 + 4,param_2), iVar3 < 1)) && (plVar6 != plVar1)) {
      return 1;
    }
  }
  return 0;
}

