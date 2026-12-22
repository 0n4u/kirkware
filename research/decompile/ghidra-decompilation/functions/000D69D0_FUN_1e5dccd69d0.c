/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccd69d0
 * RVA: 0xD69D0
 * Ghidra symbol: FUN_1e5dccd69d0
 * Signature: undefined FUN_1e5dccd69d0(void)
 */

void FUN_1e5dccd69d0(longlong param_1)

{
  HANDLE local_18;
  undefined8 local_10;
  
  local_18 = *(HANDLE *)(param_1 + 0x10);
  local_10 = *(undefined8 *)(param_1 + 8);
  WaitForMultipleObjects(2,&local_18,0,0xffffffff);
  CloseHandle(*(HANDLE *)(param_1 + 0x10));
  LOCK();
  UNLOCK();
  if (DAT_1e5dd76bd08 != 0) {
    TerminateThread(*(HANDLE *)(param_1 + 8),0);
    return;
  }
  QueueUserAPC(_guard_check_icall,*(HANDLE *)(param_1 + 8),0);
  WaitForSingleObject(*(HANDLE *)(param_1 + 8),0xffffffff);
  return;
}

