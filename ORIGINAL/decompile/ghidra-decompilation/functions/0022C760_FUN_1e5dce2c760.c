/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce2c760
 * RVA: 0x22C760
 * Ghidra symbol: FUN_1e5dce2c760
 * Signature: undefined FUN_1e5dce2c760(void)
 */

void FUN_1e5dce2c760(undefined8 param_1,undefined8 param_2,longlong *param_3)

{
  char cVar1;
  longlong *plVar2;
  
  cVar1 = *(char *)((longlong)param_3 + 0x19);
  while (cVar1 == '\0') {
    FUN_1e5dce2c760(param_1,param_2,param_3[2]);
    plVar2 = (longlong *)*param_3;
    FUN_1e5dce28510(param_3 + 8,(int)param_3[0xc]);
    FUN_1e5dcc10ce0(param_3 + 4);
    thunk_FUN_1e5dcd2e250(param_3,0x68);
    param_3 = plVar2;
    cVar1 = *(char *)((longlong)plVar2 + 0x19);
  }
  return;
}

