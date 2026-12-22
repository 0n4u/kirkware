// RVA 0x4a2750  size 198 B  kind function
// class -
// symbol sub_1E5DD0A2750  category unclassified
// body is Hex-Rays output, unmodified: 004a2750.c
// RVA 0x4A2750  EA 0x1E5DD0A2750  size 198
// name sub_1E5DD0A2750
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0A2750(__int128 *a1, __int64 a2)
{
  int v2; // r8d
  __int64 v3; // r9
  unsigned int v4; // ecx
  __int64 v5; // rcx
  __int64 v6; // r9
  int v7; // r8d
  __int128 v9; // [rsp+0h] [rbp-18h]

  v2 = *((_DWORD *)a1 + 2);
  v9 = *a1;
  v3 = *(_QWORD *)a1;
  if ( v2 < 0 )
  {
    v4 = (-1 - v2) / 0x3B9ACA00u + 1;
    v2 += 1000000000 * v4;
    v3 = v9 - v4;
  }
  if ( v2 >= 1000000000 )
  {
    v5 = v2 / 0x3B9ACA00u;
    v2 %= 0x3B9ACA00u;
    v3 += v5;
  }
  if ( v2 >= *(_DWORD *)(a2 + 8) )
  {
    v6 = v3 - *(_QWORD *)a2;
    v7 = v2 - *(_DWORD *)(a2 + 8);
  }
  else
  {
    v6 = -1LL - *(_QWORD *)a2 + v3;
    v7 = 1000000000 - *(_DWORD *)(a2 + 8) + v2;
  }
  if ( v6 < 0 || !v6 && v7 <= 0 )
  {
    LODWORD(v6) = 0;
    v7 = 0;
  }
  return (unsigned int)(1000 * v6 + (v7 + 999999) / 1000000);
}

