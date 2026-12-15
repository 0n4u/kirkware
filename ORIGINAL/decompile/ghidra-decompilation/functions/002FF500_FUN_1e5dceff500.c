/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dceff500
 * RVA: 0x2FF500
 * Ghidra symbol: FUN_1e5dceff500
 * Signature: undefined FUN_1e5dceff500(void)
 */

void FUN_1e5dceff500(longlong *param_1)

{
  longlong *plVar1;
  longlong *lpAddress;
  longlong *plVar2;
  
  plVar2 = (longlong *)0x0;
  plVar1 = DAT_1e5dd781550;
  if (DAT_1e5dd781550 != (longlong *)0x0) {
    while (lpAddress = plVar1, lpAddress != (longlong *)((ulonglong)param_1 & 0xfffffffffffff000)) {
      plVar1 = (longlong *)*lpAddress;
      plVar2 = lpAddress;
      if ((longlong *)*lpAddress == (longlong *)0x0) {
        return;
      }
    }
    *param_1 = lpAddress[1];
    plVar1 = lpAddress + 2;
    *(int *)plVar1 = (int)*plVar1 + -1;
    lpAddress[1] = (longlong)param_1;
    if ((int)*plVar1 == 0) {
      if (plVar2 == (longlong *)0x0) {
        DAT_1e5dd781550 = (longlong *)*lpAddress;
                    /* WARNING: Could not recover jumptable at 0x01e5dceff56b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        VirtualFree(lpAddress,0,0x8000);
        return;
      }
      *plVar2 = *lpAddress;
                    /* WARNING: Could not recover jumptable at 0x01e5dceff555. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      VirtualFree(lpAddress,0,0x8000);
      return;
    }
  }
  return;
}

