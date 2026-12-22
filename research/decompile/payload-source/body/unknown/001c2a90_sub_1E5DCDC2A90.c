// RVA 0x1c2a90  size 64 B  kind function
// class -
// symbol sub_1E5DCDC2A90  category unknown
// body is Hex-Rays output, unmodified: 001c2a90.c
// RVA 0x1C2A90  EA 0x1E5DCDC2A90  size 64
// name sub_1E5DCDC2A90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDC2A90(__int64 a1, __int64 a2)
{
  HMODULE ModuleHandleA; // rax
  FARPROC ProcAddress; // rax

  ModuleHandleA = GetModuleHandleA("steam_api64.dll");
  ProcAddress = GetProcAddress(ModuleHandleA, "SteamAPI_UnregisterCallResult");
  return ((__int64 (__fastcall *)(__int64, __int64))ProcAddress)(a1, a2);
}

