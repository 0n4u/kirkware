// RVA 0x45a830  size 172 B  kind function
// class -
// symbol sub_1E5DD05A830  category unclassified
// body is Hex-Rays output, unmodified: 0045a830.c
// RVA 0x45A830  EA 0x1E5DD05A830  size 172
// name sub_1E5DD05A830
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD05A830(
        __int64 a1,
        unsigned __int64 *a2,
        __int64 a3,
        unsigned __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 result; // rax
  unsigned __int64 v12; // rcx

  if ( a4 > 0xFFFFFFFFFFFFFFEFuLL )
    sub_1E5DD055D90(a1, (__int64)a2, a3, a4);
  result = sub_1E5DD05A8E0(a1, (int)a1 + (int)a4, 0, a3, a4, a5, a6, a7, a8, a9);
  if ( a2 )
  {
    v12 = a4 + 16;
    if ( (_DWORD)result )
      v12 = 0;
    *a2 = v12;
  }
  return result;
}

