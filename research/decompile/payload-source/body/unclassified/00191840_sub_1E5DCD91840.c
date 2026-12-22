// RVA 0x191840  size 139 B  kind function
// class -
// symbol sub_1E5DCD91840  category unclassified
// body is Hex-Rays output, unmodified: 00191840.c
// RVA 0x191840  EA 0x1E5DCD91840  size 139
// name sub_1E5DCD91840
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD91840(__int64 a1, __int64 a2)
{
  float v3; // xmm0_4

  sub_1E5DD166040();
  *(float *)a2 = sub_1E5DD166610() * 57.295776;
  v3 = sub_1E5DD166610();
  *(_DWORD *)(a2 + 8) = 0;
  *(float *)(a2 + 4) = v3 * 57.295776;
  return a2;
}

