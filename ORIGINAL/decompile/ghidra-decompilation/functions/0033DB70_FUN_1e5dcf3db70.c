/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf3db70
 * RVA: 0x33DB70
 * Ghidra symbol: FUN_1e5dcf3db70
 * Signature: undefined FUN_1e5dcf3db70(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_1e5dcf3db70(void)

{
  undefined8 *puVar1;
  undefined8 *lpAddress;
  int iVar2;
  ulonglong uVar3;
  bool bVar4;
  
  FUN_1e5dcf006d0(0);
  uVar3 = 0;
  LOCK();
  bVar4 = DAT_1e5dd3ea928 == 0;
  iVar2 = DAT_1e5dd3ea928;
  if (bVar4) {
    DAT_1e5dd3ea928 = 1;
    iVar2 = 0;
  }
  UNLOCK();
  while (!bVar4) {
    Sleep((uint)(0x1f < uVar3));
    uVar3 = uVar3 + 1;
    LOCK();
    bVar4 = DAT_1e5dd3ea928 == 0;
    iVar2 = DAT_1e5dd3ea928;
    if (bVar4) {
      DAT_1e5dd3ea928 = 1;
      iVar2 = 0;
    }
    UNLOCK();
  }
  if ((DAT_1e5dd3ea930 != (HANDLE)0x0) &&
     (iVar2 = FUN_1e5dcf00210(0), lpAddress = DAT_1e5dd781550, iVar2 == 0)) {
    DAT_1e5dd781550 = (undefined8 *)0x0;
    while (lpAddress != (undefined8 *)0x0) {
      puVar1 = (undefined8 *)*lpAddress;
      VirtualFree(lpAddress,0,0x8000);
      lpAddress = puVar1;
    }
    HeapFree(DAT_1e5dd3ea930,0,DAT_1e5dd781540);
    iVar2 = HeapDestroy(DAT_1e5dd3ea930);
    DAT_1e5dd3ea930 = (HANDLE)0x0;
    DAT_1e5dd781540 = (LPVOID)0x0;
    _DAT_1e5dd781548 = 0;
  }
  LOCK();
  DAT_1e5dd3ea928 = 0;
  UNLOCK();
  return iVar2;
}

