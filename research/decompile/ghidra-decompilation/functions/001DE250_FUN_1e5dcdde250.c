/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdde250
 * RVA: 0x1DE250
 * Ghidra symbol: FUN_1e5dcdde250
 * Signature: undefined FUN_1e5dcdde250(void)
 */

undefined8 FUN_1e5dcdde250(longlong param_1)

{
  BOOL BVar1;
  int cbMultiByte;
  HANDLE hMem;
  LPCWSTR lpWideCharStr;
  
  if (*(longlong *)(param_1 + 0x5e70) != 0) {
    *(undefined8 *)(param_1 + 0x5e68) = 0;
    FUN_1e5dcdca910();
    *(undefined8 *)(param_1 + 0x5e70) = 0;
  }
  BVar1 = OpenClipboard((HWND)0x0);
  if (BVar1 != 0) {
    hMem = GetClipboardData(0xd);
    if (hMem != (HANDLE)0x0) {
      lpWideCharStr = GlobalLock(hMem);
      if (lpWideCharStr != (LPCWSTR)0x0) {
        cbMultiByte = WideCharToMultiByte(0xfde9,0,lpWideCharStr,-1,(LPSTR)0x0,0,(LPCSTR)0x0,
                                          (LPBOOL)0x0);
        FUN_1e5dcddf4a0(param_1 + 0x5e68,cbMultiByte);
        WideCharToMultiByte(0xfde9,0,lpWideCharStr,-1,*(LPSTR *)(param_1 + 0x5e70),cbMultiByte,
                            (LPCSTR)0x0,(LPBOOL)0x0);
      }
      GlobalUnlock(hMem);
      CloseClipboard();
      return *(undefined8 *)(param_1 + 0x5e70);
    }
    CloseClipboard();
    return 0;
  }
  return 0;
}

