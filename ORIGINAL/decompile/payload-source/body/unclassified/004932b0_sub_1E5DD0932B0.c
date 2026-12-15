// RVA 0x4932b0  size 138 B  kind function
// class -
// symbol sub_1E5DD0932B0  category unclassified
// body is Hex-Rays output, unmodified: 004932b0.c
// RVA 0x4932B0  EA 0x1E5DD0932B0  size 138
// name sub_1E5DD0932B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0932B0(__int64 *a1, __int64 a2, _BYTE *a3, __int64 a4)
{
  __int64 v6; // rdx
  int v8; // eax
  int v9; // eax

  if ( a4 != 1 || (*a3 & 0xC0) != 0 || *a3 > 0x28u )
    return 8;
  v6 = sub_1E5DD087470(112, a2);
  if ( !v6 )
    return 5;
  if ( *a3 == 40 )
  {
    v8 = -1;
  }
  else
  {
    v9 = *a3 & 1 | 2;
    *(_DWORD *)v6 = v9;
    v8 = v9 << ((*a3 >> 1) + 11);
  }
  *(_DWORD *)v6 = v8;
  *(_QWORD *)(v6 + 8) = 0;
  *(_DWORD *)(v6 + 16) = 0;
  *a1 = v6;
  return 0;
}

