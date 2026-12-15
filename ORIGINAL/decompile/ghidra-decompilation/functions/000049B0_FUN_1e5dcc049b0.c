/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc049b0
 * RVA: 0x49B0
 * Ghidra symbol: FUN_1e5dcc049b0
 * Signature: undefined FUN_1e5dcc049b0(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dcc049b0(void)

{
  InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_1e5dd76b1f0);
  DAT_1e5dd76b238 = CreateSemaphoreA((LPSECURITY_ATTRIBUTES)0x0,0,0xffff,(LPCSTR)0x0);
  _DAT_1e5dd76b21c = 0;
  _DAT_1e5dd76b228 = 0;
  _DAT_1e5dd76b230 = 0;
  DAT_1e5dd76b218 = 0;
  atexit(FUN_1e5dd18e0e0);
  return;
}

