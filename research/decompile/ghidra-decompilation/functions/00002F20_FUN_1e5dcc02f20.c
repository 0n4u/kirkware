/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc02f20
 * RVA: 0x2F20
 * Ghidra symbol: FUN_1e5dcc02f20
 * Signature: undefined FUN_1e5dcc02f20(void)
 */

ulonglong FUN_1e5dcc02f20(void)

{
  uint uVar1;
  int iVar2;
  undefined4 extraout_var;
  WSADATA local_1a8;
  ulonglong uVar3;
  
  atexit(FUN_1e5dd18ad80);
  LOCK();
  iVar2 = DAT_1e5dd76e6d0 + 1;
  UNLOCK();
  uVar1 = DAT_1e5dd76e6d0 + 1;
  uVar3 = (ulonglong)uVar1;
  DAT_1e5dd76e6d0 = iVar2;
  if (uVar1 == 1) {
    iVar2 = WSAStartup(0x202,&local_1a8);
    LOCK();
    uVar3 = CONCAT44(extraout_var,DAT_1e5dd76e6d4);
    UNLOCK();
    DAT_1e5dd76e6d4 = iVar2;
  }
  return uVar3;
}

