/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0d8630
 * RVA: 0x4D8630
 * Ghidra symbol: _set_new_handler
 * Signature: undefined _set_new_handler(void)
 */

/* Library Function - Single Match
    _set_new_handler
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

ulonglong _set_new_handler(ulonglong param_1)

{
  byte bVar1;
  byte bVar2;
  ulonglong uVar3;
  
  __acrt_lock(0);
  bVar2 = (byte)DAT_1e5dd2f8b80 & 0x3f;
  uVar3 = DAT_1e5dd2f8b80 ^ DAT_1e5dd3e58c8;
  bVar1 = 0x40 - bVar2 & 0x3f;
  DAT_1e5dd3e58c8 = (param_1 >> bVar1 | param_1 << 0x40 - bVar1) ^ DAT_1e5dd2f8b80;
  __acrt_unlock(0);
  return uVar3 >> bVar2 | uVar3 << 0x40 - bVar2;
}

