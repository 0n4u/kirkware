// RVA 0x3b7a60  size 78 B  kind function
// class -
// symbol sub_1E5DCFB7A60  category unclassified
// body is Hex-Rays output, unmodified: 003b7a60.c
// RVA 0x3B7A60  EA 0x1E5DCFB7A60  size 78
// name sub_1E5DCFB7A60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFB7A60(__int64 *a1)
{
  __int64 v2; // rbx
  __int64 v3; // rdx
  __int64 result; // rax

  if ( a1 )
  {
    v2 = *a1;
    sub_1E5DCF7CD10(*a1, a1[15]);
    v3 = a1[17];
    a1[15] = 0;
    result = sub_1E5DCF7CD10(v2, v3);
    a1[17] = 0;
  }
  return result;
}

