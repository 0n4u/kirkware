/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc065b0
 * RVA: 0x65B0
 * Ghidra symbol: FUN_1e5dcc065b0
 * Signature: undefined FUN_1e5dcc065b0(void)
 */

bool FUN_1e5dcc065b0(void)

{
  HWND pHVar1;
  HWND pHVar2;
  
  pHVar1 = GetForegroundWindow();
  pHVar2 = FindWindowA("Valve001",(LPCSTR)0x0);
  return pHVar1 == pHVar2;
}

