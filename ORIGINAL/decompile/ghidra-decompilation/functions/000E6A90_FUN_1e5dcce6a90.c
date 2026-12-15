/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcce6a90
 * RVA: 0xE6A90
 * Ghidra symbol: FUN_1e5dcce6a90
 * Signature: undefined FUN_1e5dcce6a90(void)
 */

void FUN_1e5dcce6a90(longlong param_1)

{
  int *piVar1;
  int iVar2;
  longlong *plVar3;
  
  FUN_1e5dcc10ce0(param_1 + 0x18);
  plVar3 = *(longlong **)(param_1 + 8);
  if (plVar3 != (longlong *)0x0) {
    LOCK();
    piVar1 = (int *)((longlong)plVar3 + 0xc);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 1) {
                    /* WARNING: Could not recover jumptable at 0x01e5dcce6ac2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar3 + 8))();
      return;
    }
  }
  return;
}

