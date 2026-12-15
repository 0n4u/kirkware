// RVA 0x4e8934  size 289 B  kind function
// class -
// symbol sub_1E5DD0E8934  category unclassified
// body is Hex-Rays output, unmodified: 004e8934.c
// RVA 0x4E8934  EA 0x1E5DD0E8934  size 289
// name sub_1E5DD0E8934
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0E8934(HMODULE a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // rdi
  DWORD LastError; // eax
  int v7; // r9d
  _BYTE v8[8]; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v9[3]; // [rsp+28h] [rbp-D8h] BYREF
  char v10; // [rsp+40h] [rbp-C0h]
  _QWORD v11[4]; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v12; // [rsp+68h] [rbp-98h]
  char v13; // [rsp+70h] [rbp-90h]
  WCHAR Filename[264]; // [rsp+80h] [rbp-80h] BYREF

  v3 = a3;
  if ( GetModuleFileNameW(a1, Filename, 0x105u) )
  {
    v12 = 0;
    v11[0] = a2;
    v11[1] = v3;
    v11[3] = v3;
    v11[2] = a2;
    v13 = 0;
    sub_1E5DD0C6E88(v9, nullptr);
    v7 = 65001;
    if ( *(_DWORD *)(v9[1] + 12LL) == 65001 )
    {
      if ( v10 )
        *(_DWORD *)(v9[0] + 936LL) &= ~2u;
    }
    else if ( (unsigned int)sub_1E5DD0E2760() )
    {
      if ( v10 )
        *(_DWORD *)(v9[0] + 936LL) &= ~2u;
      v7 = 0;
    }
    else
    {
      if ( v10 )
        *(_DWORD *)(v9[0] + 936LL) &= ~2u;
      v7 = 1;
    }
    sub_1E5DD0D2FF0(Filename, (__int64)v11, (__int64)v8, v7);
    return (unsigned int)v12;
  }
  else
  {
    LastError = GetLastError();
    sub_1E5DD0C5C00(LastError);
    return 0;
  }
}

