// RVA 0x38a250  size 14 B  kind function
// class -
// symbol sub_1E5DCF8A250  category unclassified
// body is Hex-Rays output, unmodified: 0038a250.c
// RVA 0x38A250  EA 0x1E5DCF8A250  size 14
// name sub_1E5DCF8A250
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF8A250(__int64 a1, __int64 a2, unsigned __int16 a3, int a4)
{
  __int64 result; // rax

  result = *(_QWORD *)(a2 + 16);
  *(_DWORD *)(result + 8LL * a3 + 4) += a4;
  return result;
}

