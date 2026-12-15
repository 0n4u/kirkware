// RVA 0x10be30  size 49 B  kind function
// class -
// symbol sub_1E5DCD0BE30  category unclassified
// body is Hex-Rays output, unmodified: 0010be30.c
// RVA 0x10BE30  EA 0x1E5DCD0BE30  size 49
// name sub_1E5DCD0BE30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD0BE30(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  __int64 result; // rax

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      result = sub_1E5DCCEA930(v3);
      v3 += 64;
    }
    while ( v3 != a2 );
  }
  return result;
}

