/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce7abe0
 * RVA: 0x27ABE0
 * Ghidra symbol: FUN_1e5dce7abe0
 * Signature: undefined FUN_1e5dce7abe0(void)
 */

longlong FUN_1e5dce7abe0(longlong *param_1,longlong *param_2)

{
  char cVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong lVar4;
  
  lVar4 = 0;
  while (param_1 != param_2) {
    plVar2 = (longlong *)param_1[2];
    lVar4 = lVar4 + 1;
    if (*(char *)((longlong)plVar2 + 0x19) == '\0') {
      cVar1 = *(char *)(*plVar2 + 0x19);
      param_1 = plVar2;
      plVar2 = (longlong *)*plVar2;
      while (cVar1 == '\0') {
        cVar1 = *(char *)(*plVar2 + 0x19);
        param_1 = plVar2;
        plVar2 = (longlong *)*plVar2;
      }
    }
    else {
      cVar1 = *(char *)(param_1[1] + 0x19);
      plVar3 = (longlong *)param_1[1];
      plVar2 = param_1;
      while ((param_1 = plVar3, cVar1 == '\0' && (plVar2 == (longlong *)param_1[2]))) {
        cVar1 = *(char *)(param_1[1] + 0x19);
        plVar3 = (longlong *)param_1[1];
        plVar2 = param_1;
      }
    }
  }
  return lVar4;
}

