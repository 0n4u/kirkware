/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0aabc0
 * RVA: 0x4AABC0
 * Ghidra symbol: FUN_1e5dd0aabc0
 * Signature: undefined FUN_1e5dd0aabc0(void)
 */

ulonglong FUN_1e5dd0aabc0(longlong param_1)

{
  byte bVar1;
  ulonglong uVar2;
  
  uVar2 = FUN_1e5dd0ad9c0();
  if (*(longlong *)(param_1 + 0x5d0) != 0) {
    LOCK();
    *(undefined1 *)(param_1 + 0x5c8) = 1;
    UNLOCK();
    FUN_1e5dd0a2860(param_1 + 0x688);
    WaitForSingleObject(*(HANDLE *)(param_1 + 0x5d0),0xffffffff);
    CloseHandle(*(HANDLE *)(param_1 + 0x5d0));
    *(undefined8 *)(param_1 + 0x5d0) = 0;
    LOCK();
    bVar1 = *(byte *)(param_1 + 0x5c8);
    *(byte *)(param_1 + 0x5c8) = 0;
    uVar2 = (ulonglong)bVar1;
    UNLOCK();
  }
  return uVar2;
}

