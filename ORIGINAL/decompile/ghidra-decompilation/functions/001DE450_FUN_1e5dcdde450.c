/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdde450
 * RVA: 0x1DE450
 * Ghidra symbol: FUN_1e5dcdde450
 * Signature: undefined FUN_1e5dcdde450(void)
 */

void FUN_1e5dcdde450(longlong param_1,longlong param_2)

{
  HWND pHVar1;
  HIMC pHVar2;
  tagCOMPOSITIONFORM local_48;
  tagCANDIDATEFORM local_28;
  
  pHVar1 = *(HWND *)(param_1 + 0x28);
  if ((pHVar1 != (HWND)0x0) && (pHVar2 = ImmGetContext(pHVar1), pHVar2 != (HIMC)0x0)) {
    local_48.ptCurrentPos.x = (LONG)*(float *)(param_2 + 4);
    local_48.dwStyle = 0x20;
    local_48.ptCurrentPos.y = (LONG)*(float *)(param_2 + 8);
    local_48.rcArea.left = 0;
    local_48.rcArea.top = 0;
    local_48.rcArea.right = 0;
    local_48.rcArea.bottom = 0;
    ImmSetCompositionWindow(pHVar2,&local_48);
    local_28.ptCurrentPos.x = (LONG)*(float *)(param_2 + 4);
    local_28.dwIndex = 0;
    local_28.dwStyle = 0x40;
    local_28.ptCurrentPos.y = (LONG)*(float *)(param_2 + 8);
    local_28.rcArea.left = 0;
    local_28.rcArea.top = 0;
    local_28.rcArea.right = 0;
    local_28.rcArea.bottom = 0;
    ImmSetCandidateWindow(pHVar2,&local_28);
    ImmReleaseContext(pHVar1,pHVar2);
  }
  return;
}

