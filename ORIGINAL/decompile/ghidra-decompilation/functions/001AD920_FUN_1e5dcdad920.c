/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdad920
 * RVA: 0x1AD920
 * Ghidra symbol: FUN_1e5dcdad920
 * Signature: undefined FUN_1e5dcdad920(void)
 */

void FUN_1e5dcdad920(longlong *param_1)

{
  char cVar1;
  longlong *plVar2;
  longlong *plVar3;
  
  cVar1 = *(char *)((longlong)*(longlong **)(*param_1 + 8) + 0x19);
  plVar3 = *(longlong **)(*param_1 + 8);
  while (cVar1 == '\0') {
    FUN_1e5dcdaeab0(param_1,param_1,plVar3[2]);
    plVar2 = (longlong *)*plVar3;
    thunk_FUN_1e5dcd2e250(plVar3,0x28);
    plVar3 = plVar2;
    cVar1 = *(char *)((longlong)plVar2 + 0x19);
  }
  thunk_FUN_1e5dcd2e250(*param_1,0x28);
  return;
}

