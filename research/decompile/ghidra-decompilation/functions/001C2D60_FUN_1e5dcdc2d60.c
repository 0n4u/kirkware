/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdc2d60
 * RVA: 0x1C2D60
 * Ghidra symbol: FUN_1e5dcdc2d60
 * Signature: undefined FUN_1e5dcdc2d60(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dcdc2d60(undefined8 param_1,undefined8 param_2)

{
  longlong lVar1;
  longlong lVar2;
  HMODULE pHVar3;
  FARPROC pFVar4;
  
  lVar2 = (**(code **)(*DAT_1e5dd76bd40 + 0xc0))(DAT_1e5dd76bd40,param_2,0);
  lVar1 = DAT_1e5dd3d6008;
  if (DAT_1e5dd3d6008 != 0) {
    pHVar3 = GetModuleHandleA("steam_api64.dll");
    pFVar4 = GetProcAddress(pHVar3,"SteamAPI_UnregisterCallResult");
    (*pFVar4)(&PTR_PTR_1e5dd3d5ff8,lVar1);
  }
  _DAT_1e5dd3d6010 = &PTR_PTR_1e5dd3d5fd0;
  _DAT_1e5dd3d6018 = FUN_1e5dcdc2e20;
  DAT_1e5dd3d6008 = lVar2;
  if (lVar2 != 0) {
    pHVar3 = GetModuleHandleA("steam_api64.dll");
    pFVar4 = GetProcAddress(pHVar3,"SteamAPI_RegisterCallResult");
    (*pFVar4)(&PTR_PTR_1e5dd3d5ff8,lVar2);
  }
  return;
}

