/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc49aa0
 * RVA: 0x49AA0
 * Ghidra symbol: FUN_1e5dcc49aa0
 * Signature: undefined FUN_1e5dcc49aa0(void)
 */

void FUN_1e5dcc49aa0(undefined8 param_1,undefined8 param_2,longlong *param_3)

{
  char cVar1;
  longlong *plVar2;
  
  cVar1 = *(char *)((longlong)param_3 + 0x19);
  while (cVar1 == '\0') {
    FUN_1e5dcc49aa0(param_1,param_2,param_3[2]);
    plVar2 = (longlong *)*param_3;
    FUN_1e5dcc454c0(param_3 + 9,(char)param_3[8]);
    FUN_1e5dcc10ce0(param_3 + 4);
    thunk_FUN_1e5dcd2e250(param_3,0x50);
    param_3 = plVar2;
    cVar1 = *(char *)((longlong)plVar2 + 0x19);
  }
  return;
}

