/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0e6158
 * RVA: 0x4E6158
 * Ghidra symbol: __tzset
 * Signature: void __cdecl __tzset(void)
 */

/* Library Function - Single Match
    __tzset
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

void __cdecl __tzset(void)

{
  if (DAT_1e5dd3e61d4 == 0) {
    __acrt_lock(6);
    if (DAT_1e5dd3e61d4 == 0) {
      FUN_1e5dd0e5fc0();
      LOCK();
      DAT_1e5dd3e61d4 = DAT_1e5dd3e61d4 + 1;
      UNLOCK();
    }
    __acrt_unlock(6);
    return;
  }
  return;
}

