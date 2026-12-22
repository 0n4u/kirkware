/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc61610
 * RVA: 0x61610
 * Ghidra symbol: FUN_1e5dcc61610
 * Signature: undefined FUN_1e5dcc61610(void)
 */

longlong * FUN_1e5dcc61610(longlong *param_1,longlong *param_2)

{
  char cVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong *plVar4;
  
  if (param_1 != param_2) {
    lVar2 = *param_1;
    cVar1 = *(char *)((longlong)*(longlong **)(lVar2 + 8) + 0x19);
    plVar4 = *(longlong **)(lVar2 + 8);
    while (cVar1 == '\0') {
      FUN_1e5dcc63080(param_1,param_1,plVar4[2]);
      plVar3 = (longlong *)*plVar4;
      thunk_FUN_1e5dcd2e250(plVar4,0x30);
      plVar4 = plVar3;
      cVar1 = *(char *)((longlong)plVar3 + 0x19);
    }
    *(longlong *)(lVar2 + 8) = lVar2;
    *(longlong *)lVar2 = lVar2;
    *(longlong *)(lVar2 + 0x10) = lVar2;
    param_1[1] = 0;
    lVar2 = *param_1;
    *param_1 = *param_2;
    *param_2 = lVar2;
    lVar2 = param_1[1];
    param_1[1] = param_2[1];
    param_2[1] = lVar2;
  }
  return param_1;
}

