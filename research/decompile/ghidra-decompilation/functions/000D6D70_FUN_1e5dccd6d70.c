/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccd6d70
 * RVA: 0xD6D70
 * Ghidra symbol: FUN_1e5dccd6d70
 * Signature: undefined FUN_1e5dccd6d70(void)
 */

void FUN_1e5dccd6d70(longlong param_1,LPOVERLAPPED param_2)

{
  BOOL BVar1;
  
  LOCK();
  *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
  UNLOCK();
  param_2[1].u.s.Offset = 1;
  BVar1 = PostQueuedCompletionStatus(*(HANDLE *)(param_1 + 0x28),0,0,param_2);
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

