/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc04930
 * RVA: 0x4930
 * Ghidra symbol: FUN_1e5dcc04930
 * Signature: undefined FUN_1e5dcc04930(void)
 */

void FUN_1e5dcc04930(void)

{
  DAT_1e5dd76b168 = CreateSemaphoreA((LPSECURITY_ATTRIBUTES)0x0,0,0xffff,(LPCSTR)0x0);
  atexit(FUN_1e5dd18e0a0);
  return;
}

