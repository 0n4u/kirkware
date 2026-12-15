/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd07840
 * RVA: 0x107840
 * Ghidra symbol: FUN_1e5dcd07840
 * Signature: undefined FUN_1e5dcd07840(void)
 */

void FUN_1e5dcd07840(longlong param_1)

{
  int *piVar1;
  int iVar2;
  longlong *plVar3;
  
  plVar3 = *(longlong **)(param_1 + 0x18);
  if (plVar3 != (longlong *)0x0) {
    LOCK();
    piVar1 = (int *)((longlong)plVar3 + 0xc);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 1) {
                    /* WARNING: Could not recover jumptable at 0x01e5dcd0785b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar3 + 8))();
      return;
    }
  }
  return;
}

