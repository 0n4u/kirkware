/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdc2ad0
 * RVA: 0x1C2AD0
 * Ghidra symbol: FUN_1e5dcdc2ad0
 * Signature: undefined FUN_1e5dcdc2ad0(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dcdc2ad0(void)

{
  longlong lVar1;
  longlong lVar2;
  HMODULE pHVar3;
  FARPROC pFVar4;
  
  lVar2 = (**(code **)(*DAT_1e5dd76bd40 + 0x38))();
  lVar1 = DAT_1e5dd3d5fe0;
  if (DAT_1e5dd3d5fe0 != 0) {
    pHVar3 = GetModuleHandleA("steam_api64.dll");
    pFVar4 = GetProcAddress(pHVar3,"SteamAPI_UnregisterCallResult");
    (*pFVar4)(&PTR_PTR_1e5dd3d5fd0,lVar1);
  }
  _DAT_1e5dd3d5ff0 = FUN_1e5dcdc2b80;
  _DAT_1e5dd3d5fe8 = &PTR_PTR_1e5dd3d5fd0;
  DAT_1e5dd3d5fe0 = lVar2;
  if (lVar2 != 0) {
    pHVar3 = GetModuleHandleA("steam_api64.dll");
    pFVar4 = GetProcAddress(pHVar3,"SteamAPI_RegisterCallResult");
    (*pFVar4)(&PTR_PTR_1e5dd3d5fd0,lVar2);
  }
  return;
}

