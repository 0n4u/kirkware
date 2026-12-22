/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd055c00
 * RVA: 0x455C00
 * Ghidra symbol: FUN_1e5dd055c00
 * Signature: undefined FUN_1e5dd055c00(void)
 */

int FUN_1e5dd055c00(void)

{
  int iVar1;
  
  LOCK();
  iVar1 = DAT_1e5dd3e4160;
  if (DAT_1e5dd3e4160 == 0) {
    DAT_1e5dd3e4160 = 1;
    iVar1 = 0;
  }
  UNLOCK();
  while (iVar1 == 1) {
    Sleep(0);
    LOCK();
    iVar1 = DAT_1e5dd3e4160;
    if (DAT_1e5dd3e4160 == 0) {
      DAT_1e5dd3e4160 = 1;
      iVar1 = 0;
    }
    UNLOCK();
  }
  if (iVar1 != 0) {
    return -(uint)(iVar1 != 2);
  }
  InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_1e5dd3e4138);
  iVar1 = DAT_1e5dd3e4160;
  LOCK();
  DAT_1e5dd3e4160 = 2;
  UNLOCK();
  return -(uint)(iVar1 != 1);
}

