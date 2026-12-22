/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0a6120
 * RVA: 0x4A6120
 * Ghidra symbol: FUN_1e5dd0a6120
 * Signature: undefined FUN_1e5dd0a6120(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_1e5dd0a6120(void)

{
  HMODULE hModule;
  
  hModule = GetModuleHandleW(L"kernel32.dll");
  DAT_1e5dd3e5130 = GetProcAddress(hModule,"GetSystemTimePreciseAsFileTime");
  _DAT_1e5dd3e5138 = GetProcAddress(hModule,"GetTempPath2W");
  return 0;
}

