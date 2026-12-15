// RVA 0x244160  size 166 B  kind function
// class -
// symbol sub_1E5DCE44160  category unclassified
// body is Hex-Rays output, unmodified: 00244160.c
// RVA 0x244160  EA 0x1E5DCE44160  size 166
// name sub_1E5DCE44160
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE44160(__int128 *a1, float a2)
{
  __int64 v2; // r8
  int v3; // eax
  int v4; // eax
  __int64 v5; // r8
  __int128 v7; // [rsp+20h] [rbp-28h] BYREF

  v2 = qword_1E5DD76B7C0;
  v3 = *(_DWORD *)(qword_1E5DD76B7C0 + 1780);
  *(_BYTE *)(qword_1E5DD76B7C0 + 1776) = 1;
  *(_DWORD *)(v2 + 1784) = v3;
  *(_DWORD *)(v2 + 1792) = 0;
  *(_DWORD *)(v2 + 1796) = -1;
  *(_DWORD *)(v2 + 1800) = 1065353216;
  if ( !v3 )
    return 0;
  *(_DWORD *)(v2 + 1840) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 1768) + 2176LL) + 168LL);
  v7 = *a1;
  v4 = sub_1E5DCDC7170((float *)&v7);
  *(_DWORD *)(v5 + 1796) = v4;
  *(float *)(v5 + 1800) = a2;
  return 1;
}

