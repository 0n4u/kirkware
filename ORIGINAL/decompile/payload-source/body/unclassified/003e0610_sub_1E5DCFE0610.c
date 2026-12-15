// RVA 0x3e0610  size 78 B  kind function
// class -
// symbol sub_1E5DCFE0610  category unclassified
// body is Hex-Rays output, unmodified: 003e0610.c
// RVA 0x3E0610  EA 0x1E5DCFE0610  size 78
// name sub_1E5DCFE0610
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFE0610(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  char v8; // [rsp+48h] [rbp+20h] BYREF

  do
  {
    v8 = 0;
    result = sub_1E5DCFE1AC0(a4, a1, a3, &v8);
  }
  while ( result == -2 );
  return result;
}

