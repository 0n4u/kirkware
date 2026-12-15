// RVA 0x38c8c0  size 196 B  kind function
// class -
// symbol sub_1E5DCF8C8C0  category unclassified
// body is Hex-Rays output, unmodified: 0038c8c0.c
// RVA 0x38C8C0  EA 0x1E5DCF8C8C0  size 196
// name sub_1E5DCF8C8C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF8C8C0(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // rdx
  __int64 v4; // rdx
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // rdx

  v1 = *(_QWORD *)(a1 + 16);
  v3 = *(_QWORD *)(a1 + 40);
  *(_DWORD *)(a1 + 656) = 0;
  sub_1E5DCF7CD10(v1, v3);
  v4 = *(_QWORD *)(a1 + 576);
  *(_QWORD *)(a1 + 40) = 0;
  *(_DWORD *)(a1 + 32) = 0;
  sub_1E5DCF7CD10(v1, v4);
  v5 = *(_QWORD *)(a1 + 736);
  *(_QWORD *)(a1 + 576) = 0;
  *(_DWORD *)(a1 + 568) = 0;
  sub_1E5DCF7CD10(v1, v5);
  v6 = *(_QWORD *)(a1 + 648);
  *(_QWORD *)(a1 + 736) = 0;
  *(_WORD *)(a1 + 728) = 0;
  sub_1E5DCF7CD10(v1, v6);
  v7 = *(_QWORD *)(a1 + 592);
  *(_QWORD *)(a1 + 648) = 0;
  *(_QWORD *)(a1 + 640) = 0;
  sub_1E5DCF7CD10(v1, v7);
  *(_QWORD *)(a1 + 592) = 0;
  *(_DWORD *)(a1 + 584) = 0;
  *(_QWORD *)(a1 + 8) = 0;
  *(_QWORD *)a1 = 0;
  return sub_1E5DCF7CD10(v1, a1);
}

