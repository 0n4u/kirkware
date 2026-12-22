// RVA 0xfea90  size 114 B  kind function
// class -
// symbol sub_1E5DCCFEA90  category unclassified
// body is Hex-Rays output, unmodified: 000fea90.c
// RVA 0xFEA90  EA 0x1E5DCCFEA90  size 114
// name sub_1E5DCCFEA90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCFEA90(
        __int64 a1,
        _QWORD *a2,
        _DWORD *a3,
        __int64 a4,
        _QWORD *a5,
        _QWORD *a6,
        _QWORD *a7,
        _QWORD *a8)
{
  *(_QWORD *)a1 = *a8;
  *(_QWORD *)(a1 + 8) = *a7;
  *(_QWORD *)(a1 + 16) = *a6;
  *(_QWORD *)(a1 + 24) = *a5;
  sub_1E5DCC0F400(a1 + 32, a4);
  *(_DWORD *)(a1 + 64) = *a3;
  *(_QWORD *)(a1 + 72) = *a2;
  return a1;
}

