// RVA 0x35ed00  size 105 B  kind function
// class -
// symbol sub_1E5DCF5ED00  category unclassified
// body is Hex-Rays output, unmodified: 0035ed00.c
// RVA 0x35ED00  EA 0x1E5DCF5ED00  size 105
// name sub_1E5DCF5ED00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF5ED00(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rcx

  sub_1E5DCFE2A90(**(_QWORD **)(a1 + 72), 20079, sub_1E5DCF622F0);
  v4 = *(_QWORD *)(a1 + 272);
  *(_QWORD *)(v4 + 80) = *a2;
  sub_1E5DCF5E5E0(v4 + 88, (__int64)(a2 + 1));
  return sub_1E5DCFE2A90(**(_QWORD **)(a1 + 72), 10029, *(_QWORD *)(a1 + 272) + 80LL);
}

