/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdc4250
 * RVA: 0x1C4250
 * Ghidra symbol: FUN_1e5dcdc4250
 * Signature: undefined FUN_1e5dcdc4250(void)
 */

void FUN_1e5dcdc4250(undefined8 *param_1)

{
  longlong lVar1;
  HMODULE hModule;
  FARPROC pFVar2;
  
  *param_1 = &PTR_LAB_1e5dd26e550;
  lVar1 = param_1[2];
  if (lVar1 != 0) {
    hModule = GetModuleHandleA("steam_api64.dll");
    pFVar2 = GetProcAddress(hModule,"SteamAPI_UnregisterCallResult");
    (*pFVar2)(param_1,lVar1);
    param_1[2] = 0;
  }
  return;
}

