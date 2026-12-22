/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd07880
 * RVA: 0x107880
 * Ghidra symbol: FUN_1e5dcd07880
 * Signature: undefined FUN_1e5dcd07880(void)
 */

void FUN_1e5dcd07880(longlong param_1)

{
  int *piVar1;
  int iVar2;
  DWORD DVar3;
  
  LOCK();
  piVar1 = (int *)(*(longlong *)(param_1 + 0x18) + 0x3c);
  iVar2 = *piVar1;
  *piVar1 = *piVar1;
  UNLOCK();
  while (iVar2 == 0) {
    DVar3 = WaitForSingleObject(*(HANDLE *)(*(longlong *)(param_1 + 0x18) + 0x50),0xffffffff);
    if (DVar3 == 0) {
      LOCK();
      *(undefined4 *)(*(longlong *)(param_1 + 0x18) + 0x58) = 1;
      UNLOCK();
      PostQueuedCompletionStatus
                (*(HANDLE *)(*(longlong *)(param_1 + 0x18) + 0x28),0,1,(LPOVERLAPPED)0x0);
    }
    LOCK();
    piVar1 = (int *)(*(longlong *)(param_1 + 0x18) + 0x3c);
    iVar2 = *piVar1;
    *piVar1 = *piVar1;
    UNLOCK();
  }
  return;
}

