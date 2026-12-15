/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcce1140
 * RVA: 0xE1140
 * Ghidra symbol: FUN_1e5dcce1140
 * Signature: undefined FUN_1e5dcce1140(void)
 */

void FUN_1e5dcce1140(longlong param_1)

{
  int *piVar1;
  int iVar2;
  longlong *plVar3;
  
  plVar3 = *(longlong **)(param_1 + 8);
  if (plVar3 != (longlong *)0x0) {
    LOCK();
    piVar1 = (int *)((longlong)plVar3 + 0xc);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 1) {
                    /* WARNING: Could not recover jumptable at 0x01e5dcce115b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar3 + 8))();
      return;
    }
  }
  return;
}

