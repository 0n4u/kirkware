/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd95afbb
 * RVA: 0xD5AFBB
 * Ghidra symbol: FUN_1e5dd95afbb
 * Signature: undefined FUN_1e5dd95afbb(void)
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5dd95afbb(undefined8 param_1,uint param_2)

{
  if (-1 < (int)(param_2 | 0x47fb4aa4)) {
    FUN_1e5dd95af68();
    return;
  }
  LOCK();
  UNLOCK();
  FUN_1e5dd95b259();
  return;
}

