/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc63160
 * RVA: 0x63160
 * Ghidra symbol: FUN_1e5dcc63160
 * Signature: undefined FUN_1e5dcc63160(void)
 */

void FUN_1e5dcc63160(undefined8 param_1,undefined8 param_2,longlong *param_3)

{
  char cVar1;
  longlong *plVar2;
  
  cVar1 = *(char *)((longlong)param_3 + 0x19);
  while (cVar1 == '\0') {
    FUN_1e5dcc63160(param_1,param_2,param_3[2]);
    plVar2 = (longlong *)*param_3;
    FUN_1e5dcc59dd0(param_3 + 5);
    thunk_FUN_1e5dcd2e250(param_3,0x38);
    param_3 = plVar2;
    cVar1 = *(char *)((longlong)plVar2 + 0x19);
  }
  return;
}

