/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdc2a90
 * RVA: 0x1C2A90
 * Ghidra symbol: FUN_1e5dcdc2a90
 * Signature: undefined FUN_1e5dcdc2a90(void)
 */

void FUN_1e5dcdc2a90(undefined8 param_1,undefined8 param_2)

{
  HMODULE hModule;
  FARPROC UNRECOVERED_JUMPTABLE;
  
  hModule = GetModuleHandleA("steam_api64.dll");
  UNRECOVERED_JUMPTABLE = GetProcAddress(hModule,"SteamAPI_UnregisterCallResult");
                    /* WARNING: Could not recover jumptable at 0x01e5dcdc2acd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,param_2);
  return;
}

