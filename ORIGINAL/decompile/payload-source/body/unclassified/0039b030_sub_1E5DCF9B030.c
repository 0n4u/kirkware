// RVA 0x39b030  size 84 B  kind function
// class -
// symbol sub_1E5DCF9B030  category unclassified
// body is Hex-Rays output, unmodified: 0039b030.c
// RVA 0x39B030  EA 0x1E5DCF9B030  size 84
// name sub_1E5DCF9B030
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF9B030(__int64 a1, __int64 a2)
{
  __int64 v4; // rdx

  sub_1E5DCF7CD10(a1, *(_QWORD *)(a2 + 48));
  v4 = *(_QWORD *)(a2 + 32);
  *(_QWORD *)(a2 + 48) = 0;
  *(_DWORD *)(a2 + 56) = 0;
  sub_1E5DCF7CD10(a1, v4);
  *(_QWORD *)(a2 + 32) = 0;
  *(_DWORD *)(a2 + 40) = 0;
  return sub_1E5DCF7CD10(a1, a2);
}

