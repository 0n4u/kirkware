/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0f1bc0
 * RVA: 0x4F1BC0
 * Ghidra symbol: FUN_1e5dd0f1bc0
 * Signature: undefined FUN_1e5dd0f1bc0(void)
 */

void FUN_1e5dd0f1bc0(undefined4 *param_1,longlong param_2)

{
  HANDLE hEvent;
  
  LOCK();
  *param_1 = 0;
  UNLOCK();
  hEvent = *(HANDLE *)(param_2 + 0x10);
  if (hEvent == (HANDLE)0x0) {
    if (*(char *)(param_2 + 0x18) == '\0') {
      FUN_1e5dd0f1970(param_2 + 0x18,param_1);
    }
    hEvent = OpenEventA(0x100002,0,(LPCSTR)(param_2 + 0x18));
    if ((longlong)*(HANDLE *)(param_2 + 0x10) - 1U < 0xfffffffffffffffe) {
      CloseHandle(*(HANDLE *)(param_2 + 0x10));
    }
    *(HANDLE *)(param_2 + 0x10) = hEvent;
    if (hEvent == (HANDLE)0x0) {
      return;
    }
  }
  SetEvent(hEvent);
  return;
}

