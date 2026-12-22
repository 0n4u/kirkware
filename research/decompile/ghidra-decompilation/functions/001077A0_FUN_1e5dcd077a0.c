/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd077a0
 * RVA: 0x1077A0
 * Ghidra symbol: FUN_1e5dcd077a0
 * Signature: undefined FUN_1e5dcd077a0(void)
 */

void FUN_1e5dcd077a0(longlong param_1)

{
  int *piVar1;
  int iVar2;
  longlong *plVar3;
  
  FUN_1e5dcc10ce0(param_1 + 0x28);
  plVar3 = *(longlong **)(param_1 + 0x18);
  if (plVar3 != (longlong *)0x0) {
    LOCK();
    piVar1 = (int *)((longlong)plVar3 + 0xc);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 1) {
                    /* WARNING: Could not recover jumptable at 0x01e5dcd077d2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar3 + 8))();
      return;
    }
  }
  return;
}

