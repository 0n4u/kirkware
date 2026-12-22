// RVA 0x53f770  size 133 B  kind function
// class -
// symbol sub_1E5DD13F770  category unclassified
// body is Hex-Rays output, unmodified: 0053f770.c
// RVA 0x53F770  EA 0x1E5DD13F770  size 133
// name sub_1E5DD13F770
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD13F770(_QWORD *a1)
{
  unsigned __int8 *v1; // rdx
  unsigned __int64 v3; // r8
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // rcx

  v1 = (unsigned __int8 *)a1[24];
  v3 = v1[7] | ((v1[6] | ((v1[5] | ((v1[4] | ((v1[3] | ((unsigned __int64)v1[2] << 8)) << 8)) << 8)) << 8)) << 8);
  if ( !*(_BYTE *)(*a1 + 15LL) )
    return 0;
  v4 = a1[36];
  if ( v3 > v4 )
    return 0;
  v5 = v4 - v3;
  if ( v5 >= 0x40 )
    return 0xFFFFFFFFLL;
  else
    return (unsigned int)-(((1LL << v5) & a1[37]) != 0);
}

