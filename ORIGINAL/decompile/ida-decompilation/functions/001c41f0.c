// RVA 0x1C41F0  EA 0x1E5DCDC41F0  size 88
// name sub_1E5DCDC41F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void **__fastcall sub_1E5DCDC41F0(_QWORD *a1)
{
  void **result; // rax
  __int64 v3; // rdi
  HMODULE ModuleHandleA; // rax
  FARPROC ProcAddress; // rax

  result = &CCallResult<CloudConfigs,RemoteStorageDownloadUGCResult_t>::`vftable';
  *a1 = &CCallResult<CloudConfigs,RemoteStorageDownloadUGCResult_t>::`vftable';
  v3 = a1[2];
  if ( v3 )
  {
    ModuleHandleA = GetModuleHandleA("steam_api64.dll");
    ProcAddress = GetProcAddress(ModuleHandleA, "SteamAPI_UnregisterCallResult");
    result = (void **)((__int64 (__fastcall *)(_QWORD *, __int64))ProcAddress)(a1, v3);
    a1[2] = 0;
  }
  return result;
}

