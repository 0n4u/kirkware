// RVA 0x52b820  size 165 B  kind function
// class -
// symbol sub_1E5DD12B820  category unclassified
// body is Hex-Rays output, unmodified: 0052b820.c
// RVA 0x52B820  EA 0x1E5DD12B820  size 165
// name sub_1E5DD12B820
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD12B820(__int64 *a1, __int64 a2, int a3, unsigned int a4)
{
  __int64 v4; // r10
  unsigned int v5; // eax
  int v6; // eax

  if ( a4 > 1 )
    return 4294942464LL;
  v4 = *a1;
  if ( !*a1 )
    return 4294942464LL;
  v5 = *(_DWORD *)(v4 + 8);
  if ( (v5 & 0x2000000) == 0 && ((v5 >> 2) & 0x3C0) != a3 )
    return 4294942464LL;
  *((_DWORD *)a1 + 2) = a3;
  *((_DWORD *)a1 + 3) = a4;
  if ( a4 == 1 )
    return (*((__int64 (__fastcall **)(__int64, __int64))*(&off_1E5DD2F9CA0 + ((*(_DWORD *)(v4 + 8) >> 26) & 0x1F)) + 8))(
             a1[10],
             a2);
  v6 = *(_DWORD *)(v4 + 8) & 0xF000;
  if ( v6 == 12288 || ((v6 - 0x4000) & 0xFFFFEFFF) == 0 )
    return (*((__int64 (__fastcall **)(__int64, __int64))*(&off_1E5DD2F9CA0 + ((*(_DWORD *)(v4 + 8) >> 26) & 0x1F)) + 8))(
             a1[10],
             a2);
  else
    return (*((__int64 (__fastcall **)(__int64, __int64))*(&off_1E5DD2F9CA0 + ((*(_DWORD *)(v4 + 8) >> 26) & 0x1F)) + 9))(
             a1[10],
             a2);
}

