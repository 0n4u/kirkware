/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce81dd0
 * RVA: 0x281DD0
 * Ghidra symbol: FUN_1e5dce81dd0
 * Signature: undefined FUN_1e5dce81dd0(void)
 */

void FUN_1e5dce81dd0(longlong param_1)

{
  longlong *plVar1;
  
  plVar1 = *(longlong **)(param_1 + 0x40);
  if (plVar1 != (longlong *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x01e5dce81deb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x10))(plVar1,param_1 + 0x48);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd09d5fc();
}

