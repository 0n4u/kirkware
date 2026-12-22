/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd266d0
 * RVA: 0x1266D0
 * Ghidra symbol: FUN_1e5dcd266d0
 * Signature: undefined FUN_1e5dcd266d0(void)
 */

undefined8 * FUN_1e5dcd266d0(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  longlong *plVar2;
  
  if (param_1 != param_2) {
    puVar1 = param_2;
    if (0xf < (ulonglong)param_2[3]) {
      puVar1 = (undefined8 *)*param_2;
    }
    FUN_1e5dcc2a700(param_1,puVar1,param_2[2]);
  }
  plVar2 = param_2 + 4;
  if (param_1 + 4 != plVar2) {
    if (0xf < (ulonglong)param_2[7]) {
      plVar2 = (longlong *)*plVar2;
    }
    FUN_1e5dcc2a700(param_1 + 4,plVar2,param_2[6]);
  }
  plVar2 = param_2 + 8;
  if (param_1 + 8 != plVar2) {
    if (0xf < (ulonglong)param_2[0xb]) {
      plVar2 = (longlong *)*plVar2;
    }
    FUN_1e5dcc2a700(param_1 + 8,plVar2,param_2[10]);
  }
  plVar2 = param_2 + 0xc;
  if (param_1 + 0xc != plVar2) {
    if (0xf < (ulonglong)param_2[0xf]) {
      plVar2 = (longlong *)*plVar2;
    }
    FUN_1e5dcc2a700(param_1 + 0xc,plVar2,param_2[0xe]);
  }
  return param_1;
}

