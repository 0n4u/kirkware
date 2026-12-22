// RVA 0x3a71b0  size 101 B  kind function
// class -
// symbol sub_1E5DCFA71B0  category unclassified
// body is Hex-Rays output, unmodified: 003a71b0.c
// RVA 0x3A71B0  EA 0x1E5DCFA71B0  size 101
// name sub_1E5DCFA71B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFA71B0(unsigned __int64 *a1, unsigned __int64 a2)
{
  unsigned __int8 *v2; // r8
  unsigned __int64 v4; // rax
  int v5; // r9d
  unsigned __int8 *v6; // rdx
  __int64 v7; // r10
  unsigned __int8 *v8; // r10

  v2 = (unsigned __int8 *)*a1;
  v4 = *a1 + 1;
  if ( v4 <= a2 )
  {
    v5 = *v2;
    v2 = (unsigned __int8 *)(*a1 + 1);
    if ( !v5 )
    {
      *a1 = v4;
      return 0;
    }
    while ( 1 )
    {
      v6 = v2 + 2;
      if ( (unsigned __int64)(v2 + 2) > a2 )
        break;
      v7 = *v2;
      v2 += 2;
      v8 = &v6[v7];
      if ( (unsigned __int64)v8 > a2 )
        break;
      v2 = v8;
      if ( !--v5 )
      {
        *a1 = (unsigned __int64)v8;
        return 0;
      }
    }
  }
  *a1 = (unsigned __int64)v2;
  return 8;
}

