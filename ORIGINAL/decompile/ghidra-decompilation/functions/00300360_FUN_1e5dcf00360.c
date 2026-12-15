/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf00360
 * RVA: 0x300360
 * Ghidra symbol: FUN_1e5dcf00360
 * Signature: undefined FUN_1e5dcf00360(void)
 */

ulonglong FUN_1e5dcf00360(void)

{
  ulonglong uVar1;
  bool bVar2;
  
  LOCK();
  bVar2 = DAT_1e5dd3ea928 == 0;
  if (bVar2) {
    DAT_1e5dd3ea928 = 1;
  }
  UNLOCK();
  uVar1 = 0;
  while (!bVar2) {
    Sleep((uint)(0x1f < uVar1));
    uVar1 = uVar1 + 1;
    LOCK();
    bVar2 = DAT_1e5dd3ea928 == 0;
    if (bVar2) {
      DAT_1e5dd3ea928 = 1;
    }
    UNLOCK();
  }
  uVar1 = 1;
  if (DAT_1e5dd3ea930 == (HANDLE)0x0) {
    DAT_1e5dd3ea930 = HeapCreate(0,0,0);
    uVar1 = 9;
    if (DAT_1e5dd3ea930 != (HANDLE)0x0) {
      uVar1 = 0;
    }
  }
  LOCK();
  DAT_1e5dd3ea928 = 0;
  UNLOCK();
  return uVar1;
}

