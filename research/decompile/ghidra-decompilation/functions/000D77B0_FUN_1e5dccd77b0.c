/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccd77b0
 * RVA: 0xD77B0
 * Ghidra symbol: FUN_1e5dccd77b0
 * Signature: undefined FUN_1e5dccd77b0(void)
 */

void FUN_1e5dccd77b0(longlong param_1,LPOVERLAPPED param_2,DWORD param_3,DWORD param_4)

{
  BOOL BVar1;
  ULONG_PTR UVar2;
  
  param_2[1].u.s.Offset = 1;
  UVar2 = FUN_1e5dccd6340();
  param_2->Internal = UVar2;
  (param_2->u).s.Offset = param_3;
  (param_2->u).s.OffsetHigh = param_4;
  BVar1 = PostQueuedCompletionStatus(*(HANDLE *)(param_1 + 0x28),0,2,param_2);
  if (BVar1 == 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x60));
    param_2[1].Internal = 0;
    if (*(longlong *)(param_1 + 0x98) == 0) {
      *(LPOVERLAPPED *)(param_1 + 0x90) = param_2;
    }
    else {
      *(LPOVERLAPPED *)(*(longlong *)(param_1 + 0x98) + 0x20) = param_2;
    }
    *(LPOVERLAPPED *)(param_1 + 0x98) = param_2;
    LOCK();
    *(undefined4 *)(param_1 + 0x58) = 1;
    UNLOCK();
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x60));
  }
  return;
}

