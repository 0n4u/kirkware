/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0e224c
 * RVA: 0x4E224C
 * Ghidra symbol: __acrt_initialize_lowio
 * Signature: undefined __acrt_initialize_lowio(void)
 */

/* Library Function - Single Match
    __acrt_initialize_lowio
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

bool __acrt_initialize_lowio(void)

{
  int iVar1;
  
  __acrt_lock(7);
  iVar1 = __acrt_lowio_ensure_fh_exists(0);
  if (iVar1 == 0) {
    FUN_1e5dd0e2044();
    FUN_1e5dd0e2144();
  }
  __acrt_unlock(7);
  return iVar1 == 0;
}

