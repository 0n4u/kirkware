/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0e3138
 * RVA: 0x4E3138
 * Ghidra symbol: __acrt_uninitialize_winapi_thunks
 * Signature: undefined __acrt_uninitialize_winapi_thunks(void)
 */

/* Library Function - Single Match
    __acrt_uninitialize_winapi_thunks
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

undefined8 __acrt_uninitialize_winapi_thunks(char param_1)

{
  HMODULE hLibModule;
  undefined8 *puVar1;
  
  if (param_1 == '\0') {
    puVar1 = &DAT_1e5dd3e60e0;
    do {
      hLibModule = (HMODULE)*puVar1;
      if (hLibModule != (HMODULE)0x0) {
        if (hLibModule != (HMODULE)&DAT_ffffffffffffffff) {
          FreeLibrary(hLibModule);
        }
        *puVar1 = 0;
      }
      puVar1 = puVar1 + 1;
    } while (puVar1 != &DAT_1e5dd3e6198);
  }
  return 1;
}

