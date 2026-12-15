/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd09d008
 * RVA: 0x49D008
 * Ghidra symbol: __scrt_is_ucrt_dll_in_use
 * Signature: undefined __scrt_is_ucrt_dll_in_use(void)
 */

/* Library Function - Single Match
    __scrt_is_ucrt_dll_in_use
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

bool __scrt_is_ucrt_dll_in_use(void)

{
  return DAT_1e5dd781530 != 0;
}

