// RVA 0x1022e0  size 75 B  kind function
// class -
// symbol sub_1E5DCD022E0  category unclassified
// body is Hex-Rays output, unmodified: 001022e0.c
// RVA 0x1022E0  EA 0x1E5DCD022E0  size 75
// name sub_1E5DCD022E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD022E0(__int64 *a1)
{
  __int64 v1; // rdi
  __int64 v3; // rbx
  __int64 result; // rax

  v1 = a1[1];
  v3 = *a1;
  if ( *a1 != v1 )
  {
    do
    {
      sub_1E5DCCE9F00(v3);
      v3 += 328;
    }
    while ( v3 != v1 );
    result = *a1;
    a1[1] = *a1;
  }
  return result;
}

