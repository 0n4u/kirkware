// RVA 0x375a90  size 218 B  kind function
// class -
// symbol sub_1E5DCF75A90  category unclassified
// body is Hex-Rays output, unmodified: 00375a90.c
// RVA 0x375A90  EA 0x1E5DCF75A90  size 218
// name sub_1E5DCF75A90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF75A90(__int64 a1, unsigned int a2, _BYTE *a3, unsigned int a4)
{
  __int64 (__fastcall **v9)(__int64, _QWORD, _BYTE *, _QWORD); // r8
  __int64 v10; // rcx
  __int64 (__fastcall *v11)(__int64, const char *); // r9
  __int64 v12; // rdx

  if ( !a1 )
    return 35;
  if ( !a3 || !a4 )
    return 6;
  *a3 = 0;
  if ( (signed int)a2 >= *(_DWORD *)(a1 + 16) )
    return 16;
  if ( (*(_DWORD *)(a1 + 8) & 0x200) == 0 )
    return 6;
  v9 = *(__int64 (__fastcall ***)(__int64, _QWORD, _BYTE *, _QWORD))(*(_QWORD *)(a1 + 208) + 56LL);
  if ( v9 == (__int64 (__fastcall **)(__int64, _QWORD, _BYTE *, _QWORD))-2LL )
    return 6;
  if ( !v9 )
  {
    v10 = *(_QWORD *)(a1 + 144);
    v11 = *(__int64 (__fastcall **)(__int64, const char *))(*(_QWORD *)v10 + 48LL);
    if ( v11 )
      v9 = (__int64 (__fastcall **)(__int64, _QWORD, _BYTE *, _QWORD))v11(v10, "glyph-dict");
    v12 = -2;
    if ( v9 )
      v12 = (__int64)v9;
    *(_QWORD *)(*(_QWORD *)(a1 + 208) + 56LL) = v12;
    if ( !v9 )
      return 6;
  }
  if ( *v9 )
    return (*v9)(a1, a2, a3, a4);
  else
    return 6;
}

