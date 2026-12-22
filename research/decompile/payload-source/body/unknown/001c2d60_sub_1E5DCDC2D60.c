// RVA 0x1c2d60  size 177 B  kind function
// class -
// symbol sub_1E5DCDC2D60  category unknown
// body is Hex-Rays output, unmodified: 001c2d60.c
// RVA 0x1C2D60  EA 0x1E5DCDC2D60  size 177
// name sub_1E5DCDC2D60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 (__fastcall *__fastcall sub_1E5DCDC2D60(__int64 a1, __int64 a2))()
{
  __int64 v2; // rax
  __int64 v3; // rdi
  __int64 v4; // rbx
  HMODULE ModuleHandleA; // rax
  FARPROC ProcAddress; // rax
  __int64 (__fastcall *result)(); // rax
  HMODULE v8; // rax
  FARPROC v9; // rax

  v2 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)qword_1E5DD76BD40 + 192LL))(
         qword_1E5DD76BD40,
         a2,
         0);
  v3 = qword_1E5DD3D6008;
  v4 = v2;
  if ( qword_1E5DD3D6008 )
  {
    ModuleHandleA = GetModuleHandleA("steam_api64.dll");
    ProcAddress = GetProcAddress(ModuleHandleA, "SteamAPI_UnregisterCallResult");
    ((void (__fastcall *)(__int64 (__fastcall ***)(), __int64))ProcAddress)(&off_1E5DD3D5FF8, v3);
  }
  qword_1E5DD3D6008 = v4;
  qword_1E5DD3D6010 = (__int64)&off_1E5DD3D5FD0;
  result = sub_1E5DCDC2E20;
  qword_1E5DD3D6018 = (__int64)sub_1E5DCDC2E20;
  if ( v4 )
  {
    v8 = GetModuleHandleA("steam_api64.dll");
    v9 = GetProcAddress(v8, "SteamAPI_RegisterCallResult");
    return (__int64 (__fastcall *)())((__int64 (__fastcall *)(__int64 (__fastcall ***)(), __int64))v9)(
                                       &off_1E5DD3D5FF8,
                                       v4);
  }
  return result;
}

