// RVA 0x1dde10  size 138 B  kind function
// class -
// symbol sub_1E5DCDDDE10  category unclassified
// body is Hex-Rays output, unmodified: 001dde10.c
// RVA 0x1DDE10  EA 0x1E5DCDDDE10  size 138
// name sub_1E5DCDDDE10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDDDE10(__int64 a1, __int64 a2, unsigned __int8 *a3)
{
  unsigned int v3; // ebx
  unsigned __int8 v4; // r9
  unsigned __int8 *i; // rdx
  __int64 v6; // rax
  int v7; // ebx
  __int64 result; // rax
  unsigned __int8 *v9; // r11

  v3 = -1;
  v4 = *a3;
  for ( i = a3 + 1; v4; v3 = dword_1E5DD256440[v6 ^ (unsigned __int8)v3] ^ (v3 >> 8) )
  {
    if ( v4 == 35 && *i == 35 && i[1] == 35 )
      v3 = -1;
    v6 = v4;
    v4 = *i++;
  }
  v7 = ~v3;
  result = sub_1E5DCDDDD40(v7);
  if ( result )
    *(_OWORD *)result = 0;
  else
    result = (__int64)sub_1E5DCDDDC50(v9);
  *(_DWORD *)result = v7;
  *(_BYTE *)(result + 13) = 1;
  return result;
}

