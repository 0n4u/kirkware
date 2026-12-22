/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd015f00
 * RVA: 0x415F00
 * Ghidra symbol: FUN_1e5dd015f00
 * Signature: undefined FUN_1e5dd015f00(void)
 */

undefined8 FUN_1e5dd015f00(longlong param_1)

{
  DWORD dwMilliseconds;
  
  if (param_1 != 0) {
    if (param_1 < 0) {
      WSASetLastError(0x2726);
      return 0xffffffff;
    }
    dwMilliseconds = 0xfffffffe;
    if (param_1 < 0xffffffff) {
      dwMilliseconds = (DWORD)param_1;
    }
    Sleep(dwMilliseconds);
  }
  return 0;
}

