/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccd7870
 * RVA: 0xD7870
 * Ghidra symbol: FUN_1e5dccd7870
 * Signature: undefined FUN_1e5dccd7870(void)
 */

void FUN_1e5dccd7870(longlong param_1,LPOVERLAPPED param_2,DWORD *param_3)

{
  BOOL BVar1;
  
  param_2[1].u.s.Offset = 1;
  param_2->Internal = *(ULONG_PTR *)(param_3 + 2);
  (param_2->u).s.Offset = *param_3;
  (param_2->u).s.OffsetHigh = 0;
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

