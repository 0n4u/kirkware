// RVA 0x46e7f0  size 209 B  kind function
// class -
// symbol sub_1E5DD06E7F0  category unclassified
// body is Hex-Rays output, unmodified: 0046e7f0.c
// RVA 0x46E7F0  EA 0x1E5DD06E7F0  size 209
// name sub_1E5DD06E7F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD06E7F0(_DWORD *a1, _DWORD *a2, _DWORD *a3)
{
  int v5[10]; // [rsp+20h] [rbp-68h] BYREF
  int v6[10]; // [rsp+48h] [rbp-40h] BYREF

  v5[0] = *a3 + *a2;
  v5[1] = a3[1] + a2[1];
  v5[2] = a3[2] + a2[2];
  v5[3] = a3[3] + a2[3];
  v5[4] = a3[4] + a2[4];
  v5[5] = a3[5] + a2[5];
  v5[6] = a3[6] + a2[6];
  v5[7] = a3[7] + a2[7];
  v5[8] = a3[8] + a2[8];
  v5[9] = a3[9] + a2[9];
  sub_1E5DD0626E0(v6, a3, a2);
  sub_1E5DD060D10((__int64)v6, (__int64)v6);
  return sub_1E5DD060F70(a1, v5, v6);
}

