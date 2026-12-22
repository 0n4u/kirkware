// RVA 0x1c2ad0  size 173 B  kind function
// class -
// symbol sub_1E5DCDC2AD0  category unknown
// body is Hex-Rays output, unmodified: 001c2ad0.c
// RVA 0x1C2AD0  EA 0x1E5DCDC2AD0  size 173
// name sub_1E5DCDC2AD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 (__fastcall *sub_1E5DCDC2AD0())()
{
  __int64 v0; // rax
  __int64 v1; // rdi
  __int64 v2; // rbx
  HMODULE ModuleHandleA; // rax
  FARPROC ProcAddress; // rax
  __int64 (__fastcall *result)(); // rax
  HMODULE v6; // rax
  FARPROC v7; // rax

  v0 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD76BD40 + 56LL))(qword_1E5DD76BD40);
  v1 = qword_1E5DD3D5FE0;
  v2 = v0;
  if ( qword_1E5DD3D5FE0 )
  {
    ModuleHandleA = GetModuleHandleA("steam_api64.dll");
    ProcAddress = GetProcAddress(ModuleHandleA, "SteamAPI_UnregisterCallResult");
    ((void (__fastcall *)(__int64 (__fastcall ***)(), __int64))ProcAddress)(&off_1E5DD3D5FD0, v1);
  }
  qword_1E5DD3D5FE0 = v2;
  result = sub_1E5DCDC2B80;
  qword_1E5DD3D5FF0 = (__int64)sub_1E5DCDC2B80;
  qword_1E5DD3D5FE8 = (__int64)&off_1E5DD3D5FD0;
  if ( v2 )
  {
    v6 = GetModuleHandleA("steam_api64.dll");
    v7 = GetProcAddress(v6, "SteamAPI_RegisterCallResult");
    return (__int64 (__fastcall *)())((__int64 (__fastcall *)(__int64 (__fastcall ***)(), __int64))v7)(
                                       &off_1E5DD3D5FD0,
                                       v2);
  }
  return result;
}

