// RVA 0x149840  size 53 B  kind function
// class -
// symbol sub_1E5DCD49840  category unclassified
// body is Hex-Rays output, unmodified: 00149840.c
// RVA 0x149840  EA 0x1E5DCD49840  size 53
// name sub_1E5DCD49840
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD49840(__int64 *a1, __int64 *a2)
{
  __int64 v3; // r8
  __int64 v4; // rax
  __int64 v5; // r8
  __int64 result; // rax
  __int64 v7; // rcx

  if ( a1 != a2 )
  {
    v3 = *a1;
    *a1 = *a2;
    v4 = a2[1];
    *a2 = v3;
    v5 = a1[1];
    a1[1] = v4;
    result = a2[2];
    a2[1] = v5;
    v7 = a1[2];
    a1[2] = result;
    a2[2] = v7;
  }
  return result;
}

