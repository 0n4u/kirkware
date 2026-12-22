// RVA 0x459040  size 157 B  kind function
// class -
// symbol sub_1E5DD059040  category unclassified
// body is Hex-Rays output, unmodified: 00459040.c
// RVA 0x459040  EA 0x1E5DD059040  size 157
// name sub_1E5DD059040
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD059040(
        int a1,
        unsigned __int64 *a2,
        int a3,
        __int64 a4,
        unsigned __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 result; // rax
  unsigned __int64 v11; // rbx

  result = 0xFFFFFFFFLL;
  v11 = a5 - 16;
  if ( a5 >= 0x10 )
    result = sub_1E5DD0590E0(a1, a3, a4, (int)a5 - 16, a4 + a5 - 16, a6, a7, a8, a9);
  if ( a2 )
  {
    if ( (_DWORD)result )
      v11 = 0;
    *a2 = v11;
  }
  return result;
}

