/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0ef070
 * RVA: 0x4EF070
 * Ghidra symbol: __dcrt_lowio_ensure_console_output_initialized
 * Signature: undefined __dcrt_lowio_ensure_console_output_initialized(void)
 */

/* Library Function - Single Match
    __dcrt_lowio_ensure_console_output_initialized
   
   Libraries: Visual Studio 2017 Debug, Visual Studio 2017 Release, Visual Studio 2019 Debug, Visual
   Studio 2019 Release */

bool __dcrt_lowio_ensure_console_output_initialized(void)

{
  if (DAT_1e5dd2f9b60 == &DAT_fffffffffffffffe) {
    DAT_1e5dd2f9b60 =
         CreateFileW(L"CONOUT$",0x40000000,3,(LPSECURITY_ATTRIBUTES)0x0,3,0,(HANDLE)0x0);
  }
  return DAT_1e5dd2f9b60 != &DAT_ffffffffffffffff;
}

