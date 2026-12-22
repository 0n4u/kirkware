// RVA 0x4e9f10  size 36 B  kind function
// class -
// symbol sub_1E5DD0E9F10  category crt-stl
// body is Hex-Rays output, unmodified: 004e9f10.c
// RVA 0x4E9F10  EA 0x1E5DD0E9F10  size 36
// name sub_1E5DD0E9F10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0E9F10(__int64 a1, __int64 a2, __int64 a3)
{
  if ( dword_1E5DD3E5C90 )
    return sub_1E5DD0E9F40(a1, a2, a3, 0);
  if ( a1 && a2 )
    return sub_1E5DD0E9EA0((unsigned __int16 *)a1, (unsigned __int16 *)a2, a3);
  return sub_1E5DD0E6BC0(a1, a2);
}

