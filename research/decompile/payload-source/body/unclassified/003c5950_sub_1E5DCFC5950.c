// RVA 0x3c5950  size 100 B  kind function
// class -
// symbol sub_1E5DCFC5950  category unclassified
// body is Hex-Rays output, unmodified: 003c5950.c
// RVA 0x3C5950  EA 0x1E5DCFC5950  size 100
// name sub_1E5DCFC5950
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFC5950(__int64 a1, __int64 *a2)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *, __int64))(a1 + 672))(a1, 1668112752, a2, a1 + 664);
  if ( !(_DWORD)result )
  {
    result = sub_1E5DCF79FB0(a2, *(_DWORD *)(a1 + 664), (_QWORD *)(a1 + 656));
    if ( (_DWORD)result )
      *(_DWORD *)(a1 + 664) = 0;
  }
  return result;
}

