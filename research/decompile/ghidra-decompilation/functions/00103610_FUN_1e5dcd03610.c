/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd03610
 * RVA: 0x103610
 * Ghidra symbol: FUN_1e5dcd03610
 * Signature: undefined FUN_1e5dcd03610(void)
 */

void FUN_1e5dcd03610(longlong *param_1)

{
  longlong *plVar1;
  
  param_1 = (longlong *)*param_1;
  if (param_1 != (longlong *)0x0) {
    plVar1 = (longlong *)param_1[7];
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x20))(plVar1,plVar1 != param_1);
      param_1[7] = 0;
    }
    thunk_FUN_1e5dcd2e250(param_1,0x40);
    return;
  }
  return;
}

