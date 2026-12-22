// RVA 0x459270  size 142 B  kind function
// class -
// symbol sub_1E5DD059270  category unclassified
// body is Hex-Rays output, unmodified: 00459270.c
// RVA 0x459270  EA 0x1E5DD059270  size 142
// name sub_1E5DD059270
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD059270(
        int a1,
        _QWORD *a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 result; // rax

  result = sub_1E5DD059300(a1, a1 + (int)a4, 0, a3, a4, a5, a6, a7, a8, a9);
  if ( a2 )
  {
    if ( (_DWORD)result )
      *a2 = 0;
    else
      *a2 = a4 + 16;
  }
  return result;
}

