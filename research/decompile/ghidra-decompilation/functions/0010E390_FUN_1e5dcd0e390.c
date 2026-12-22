/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd0e390
 * RVA: 0x10E390
 * Ghidra symbol: FUN_1e5dcd0e390
 * Signature: undefined FUN_1e5dcd0e390(void)
 */

longlong * FUN_1e5dcd0e390(longlong *param_1,longlong *param_2)

{
  longlong lVar1;
  longlong *plVar2;
  longlong *plVar3;
  
  lVar1 = *param_2;
  *param_2 = 0;
  plVar2 = (longlong *)*param_1;
  *param_1 = lVar1;
  if (plVar2 != (longlong *)0x0) {
    plVar3 = (longlong *)plVar2[7];
    if (plVar3 != (longlong *)0x0) {
      (**(code **)(*plVar3 + 0x20))(plVar3,plVar3 != plVar2);
      plVar2[7] = 0;
    }
    thunk_FUN_1e5dcd2e250(plVar2,0x40);
  }
  return param_1;
}

