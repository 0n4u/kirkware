/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccd7560
 * RVA: 0xD7560
 * Ghidra symbol: FUN_1e5dccd7560
 * Signature: undefined FUN_1e5dccd7560(void)
 */

void FUN_1e5dccd7560(longlong param_1)

{
  int iVar1;
  BOOL BVar2;
  DWORD DVar3;
  DWORD local_18 [2];
  undefined8 local_10;
  
  LOCK();
  iVar1 = *(int *)(param_1 + 0x34);
  *(int *)(param_1 + 0x34) = 1;
  UNLOCK();
  if (iVar1 == 0) {
    LOCK();
    iVar1 = *(int *)(param_1 + 0x38);
    *(int *)(param_1 + 0x38) = 1;
    UNLOCK();
    if (iVar1 == 0) {
      BVar2 = PostQueuedCompletionStatus(*(HANDLE *)(param_1 + 0x28),0,0,(LPOVERLAPPED)0x0);
      if (BVar2 == 0) {
        DVar3 = GetLastError();
        local_18[0] = DVar3;
        local_10 = FUN_1e5dccd6340();
        if (DVar3 != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dccd6310(local_18,&DAT_1e5dd267d20);
        }
      }
    }
  }
  return;
}

