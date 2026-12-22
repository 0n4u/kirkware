// RVA 0x2283e0  size 96 B  kind function
// class -
// symbol sub_1E5DCE283E0  category unclassified
// body is Hex-Rays output, unmodified: 002283e0.c
// RVA 0x2283E0  EA 0x1E5DCE283E0  size 96
// name sub_1E5DCE283E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE283E0(__int64 *a1, __int64 *a2)
{
  __int64 v4; // rax
  __int64 v5; // rcx

  *a1 = 0;
  a1[1] = 0;
  v4 = sub_1E5DD09BEE4(104);
  *(_QWORD *)v4 = v4;
  *(_QWORD *)(v4 + 8) = v4;
  *(_QWORD *)(v4 + 16) = v4;
  *(_WORD *)(v4 + 24) = 257;
  *a1 = v4;
  *a1 = *a2;
  *a2 = v4;
  v5 = a1[1];
  a1[1] = a2[1];
  a2[1] = v5;
  return 1;
}

