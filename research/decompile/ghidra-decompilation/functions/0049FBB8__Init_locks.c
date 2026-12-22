/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd09fbb8
 * RVA: 0x49FBB8
 * Ghidra symbol: _Init_locks
 * Signature: undefined __thiscall _Init_locks(_Init_locks * this)
 */

/* Library Function - Single Match
    public: __cdecl std::_Init_locks::_Init_locks(void) __ptr64
   
   Library: Visual Studio 2019 Release */

_Init_locks * __thiscall std::_Init_locks::_Init_locks(_Init_locks *this)

{
  undefined4 *puVar1;
  
  LOCK();
  DAT_1e5dd2f8bf0 = DAT_1e5dd2f8bf0 + 1;
  UNLOCK();
  if (DAT_1e5dd2f8bf0 == 0) {
    puVar1 = (undefined4 *)&DAT_1e5dd3e47c0;
    do {
      FUN_1e5dd0a29a8(puVar1);
      puVar1 = puVar1 + 10;
    } while (puVar1 != &DAT_1e5dd3e4900);
  }
  return this;
}

