/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce91240
 * RVA: 0x291240
 * Ghidra symbol: FUN_1e5dce91240
 * Signature: undefined FUN_1e5dce91240(void)
 */

void FUN_1e5dce91240(void)

{
  HANDLE hObject;
  
  hObject = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,thunk_FUN_1e5dce91280,(LPVOID)0x0,0,
                         (LPDWORD)0x0);
  if (hObject != (HANDLE)0x0) {
                    /* WARNING: Could not recover jumptable at 0x01e5dce9126f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    CloseHandle(hObject);
    return;
  }
  return;
}

