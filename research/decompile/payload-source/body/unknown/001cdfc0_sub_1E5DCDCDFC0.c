// RVA 0x1cdfc0  size 87 B  kind function
// class -
// symbol sub_1E5DCDCDFC0  category unknown
// body is Hex-Rays output, unmodified: 001cdfc0.c
// RVA 0x1CDFC0  EA 0x1E5DCDCDFC0  size 87
// name sub_1E5DCDCDFC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDCDFC0(unsigned __int8 *a1)
{
  unsigned int v2; // ecx
  unsigned __int8 v3; // r9
  unsigned __int8 *i; // r8
  __int64 v5; // rax

  v2 = -1;
  v3 = *a1;
  for ( i = a1 + 1; v3; v2 = dword_1E5DD256440[v5 ^ (unsigned __int8)v2] ^ (v2 >> 8) )
  {
    if ( v3 == 35 && *i == 35 && i[1] == 35 )
      v2 = -1;
    v5 = v3;
    v3 = *i++;
  }
  return sub_1E5DCDCDF30(~v2);
}

