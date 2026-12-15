// RVA 0x35eb60  size 156 B  kind function
// class -
// symbol sub_1E5DCF5EB60  category unclassified
// body is Hex-Rays output, unmodified: 0035eb60.c
// RVA 0x35EB60  EA 0x1E5DCF5EB60  size 156
// name sub_1E5DCF5EB60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF5EB60(__int64 a1, __int64 a2)
{
  sub_1E5DCFE2A90(**(_QWORD **)(a1 + 72), 44, 0);
  if ( (unsigned __int8)(*(_BYTE *)(a1 + 64) - 1) > 1u && *(_QWORD *)(*(_QWORD *)(a1 + 272) + 72LL) )
    sub_1E5DCFE2A90(**(_QWORD **)(a1 + 72), 10015, 0);
  sub_1E5DCFE2A90(**(_QWORD **)(a1 + 72), 10036, "PUT");
  sub_1E5DCFE2A90(**(_QWORD **)(a1 + 72), 10007, 0);
  sub_1E5DCF5F760(a1);
  sub_1E5DCF5F0D0(a1, a2);
  return a2;
}

