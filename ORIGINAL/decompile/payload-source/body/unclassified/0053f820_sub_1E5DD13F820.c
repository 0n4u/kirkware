// RVA 0x53f820  size 183 B  kind function
// class -
// symbol sub_1E5DD13F820  category unclassified
// body is Hex-Rays output, unmodified: 0053f820.c
// RVA 0x53F820  EA 0x1E5DD13F820  size 183
// name sub_1E5DD13F820
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD13F820(__int64 *a1)
{
  unsigned __int8 *v1; // rdx
  unsigned __int64 v3; // r8
  __int64 result; // rax
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rcx

  v1 = (unsigned __int8 *)a1[24];
  v3 = v1[7] | ((v1[6] | ((v1[5] | ((v1[4] | ((v1[3] | ((unsigned __int64)v1[2] << 8)) << 8)) << 8)) << 8)) << 8);
  result = *a1;
  if ( *(_BYTE *)(*a1 + 15) )
  {
    v5 = a1[36];
    if ( v3 <= v5 )
    {
      v6 = v5 - v3;
      if ( v6 < 0x40 )
      {
        result = a1[37] | (1LL << v6);
        a1[37] = result;
      }
    }
    else
    {
      if ( v3 - v5 < 0x40 )
      {
        result = (a1[37] << (v1[7] - (unsigned __int8)v5)) | 1;
        a1[37] = result;
      }
      else
      {
        result = 1;
        a1[37] = 1;
      }
      a1[36] = v3;
    }
  }
  return result;
}

