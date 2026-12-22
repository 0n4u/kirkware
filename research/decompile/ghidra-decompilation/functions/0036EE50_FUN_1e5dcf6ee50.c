/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf6ee50
 * RVA: 0x36EE50
 * Ghidra symbol: FUN_1e5dcf6ee50
 * Signature: undefined FUN_1e5dcf6ee50(void)
 */

void FUN_1e5dcf6ee50(longlong *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  
  plVar1 = (longlong *)*param_1;
  if (plVar1 == param_1 + 4) {
    return;
  }
  plVar2 = plVar1;
  if (0xfff < (ulonglong)(param_1[2] * 4)) {
    plVar2 = (longlong *)plVar1[-1];
    if (0x1f < ((longlong)plVar1 - (longlong)plVar2) - 8U) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd0c1ff4((longlong)plVar1 - (longlong)plVar2,param_1[2] * 4 + 0x27);
    }
  }
  thunk_FUN_1e5dcd2e250(plVar2);
  return;
}

