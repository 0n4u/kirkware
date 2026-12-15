/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce68bd0
 * RVA: 0x268BD0
 * Ghidra symbol: FUN_1e5dce68bd0
 * Signature: undefined FUN_1e5dce68bd0(void)
 */

longlong * FUN_1e5dce68bd0(longlong *param_1,longlong *param_2,longlong *param_3)

{
  int *piVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong lVar4;
  
  if (param_1 != param_2) {
    lVar4 = (longlong)param_3 - (longlong)param_1;
    plVar3 = param_1 + 1;
    do {
      *param_3 = 0;
      *(undefined8 *)((longlong)plVar3 + lVar4) = 0;
      if (*plVar3 != 0) {
        LOCK();
        piVar1 = (int *)(*plVar3 + 8);
        *piVar1 = *piVar1 + 1;
        UNLOCK();
      }
      *param_3 = plVar3[-1];
      param_3 = param_3 + 3;
      *(longlong *)((longlong)plVar3 + lVar4) = *plVar3;
      *(int *)((longlong)plVar3 + lVar4 + 8) = (int)plVar3[1];
      plVar2 = plVar3 + 2;
      plVar3 = plVar3 + 3;
    } while (plVar2 != param_2);
  }
  FUN_1e5dce66a00(param_3,param_3);
  return param_3;
}

