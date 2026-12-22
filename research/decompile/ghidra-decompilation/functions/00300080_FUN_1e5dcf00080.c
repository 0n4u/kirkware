/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf00080
 * RVA: 0x300080
 * Ghidra symbol: FUN_1e5dcf00080
 * Signature: undefined FUN_1e5dcf00080(void)
 */

void FUN_1e5dcf00080(longlong *param_1)

{
  HANDLE hThread;
  uint uVar1;
  ulonglong uVar2;
  
  if (*param_1 != 0) {
    uVar2 = 0;
    if (*(int *)((longlong)param_1 + 0xc) != 0) {
      do {
        hThread = OpenThread(0x5a,0,*(DWORD *)(*param_1 + uVar2 * 4));
        if (hThread != (HANDLE)0x0) {
          ResumeThread(hThread);
          CloseHandle(hThread);
        }
        uVar1 = (int)uVar2 + 1;
        uVar2 = (ulonglong)uVar1;
      } while (uVar1 < *(uint *)((longlong)param_1 + 0xc));
    }
    HeapFree(DAT_1e5dd3ea930,0,(LPVOID)*param_1);
  }
  return;
}

