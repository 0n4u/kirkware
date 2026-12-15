// RVA 0x395130  size 131 B  kind function
// class -
// symbol sub_1E5DCF95130  category unclassified
// body is Hex-Rays output, unmodified: 00395130.c
// RVA 0x395130  EA 0x1E5DCF95130  size 131
// name sub_1E5DCF95130
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF95130(__int64 *a1)
{
  __int64 v1; // rdi
  __int64 v3; // rdx
  __int64 v4; // rdx
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 result; // rax

  v1 = *a1;
  if ( *a1 )
  {
    sub_1E5DCF7CD10(*a1, a1[6]);
    v3 = a1[5];
    a1[6] = 0;
    sub_1E5DCF7CD10(v1, v3);
    v4 = a1[3];
    a1[5] = 0;
    sub_1E5DCF7CD10(v1, v4);
    v5 = a1[2];
    a1[3] = 0;
    sub_1E5DCF7CD10(v1, v5);
    v6 = a1[4];
    a1[2] = 0;
    result = sub_1E5DCF7CD10(v1, v6);
    a1[4] = 0;
    a1[1] = 0;
    *a1 = 0;
  }
  return result;
}

