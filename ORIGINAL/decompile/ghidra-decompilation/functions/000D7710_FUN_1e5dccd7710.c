/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccd7710
 * RVA: 0xD7710
 * Ghidra symbol: FUN_1e5dccd7710
 * Signature: undefined FUN_1e5dccd7710(void)
 */

void FUN_1e5dccd7710(longlong param_1,LPOVERLAPPED param_2)

{
  DWORD DVar1;
  BOOL BVar2;
  
  LOCK();
  DVar1 = param_2[1].u.s.Offset;
  if (DVar1 == 0) {
    param_2[1].u.s.Offset = 1;
    DVar1 = 0;
  }
  UNLOCK();
  if ((DVar1 == 1) &&
     (BVar2 = PostQueuedCompletionStatus(*(HANDLE *)(param_1 + 0x28),0,2,param_2), BVar2 == 0)) {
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

