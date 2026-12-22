// RVA 0x76d0  size 67 B  kind function
// class -
// symbol sub_1E5DCC076D0  category unknown
// body is Hex-Rays output, unmodified: 000076d0.c
// RVA 0x76D0  EA 0x1E5DCC076D0  size 67
// name sub_1E5DCC076D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC076D0(__int64 a1, __int64 a2, float *a3)
{
  __int64 result; // rax
  float v4; // xmm2_4
  float v5; // xmm1_4
  float v6; // xmm0_4

  result = *(unsigned int *)(a2 + 8);
  v4 = a3[1] - *(float *)(a2 + 4);
  v5 = a3[2] - *(float *)(a2 + 8);
  *(_QWORD *)a1 = *(_QWORD *)a2;
  v6 = *a3 - *(float *)a2;
  *(_DWORD *)(a1 + 8) = result;
  *(float *)(a1 + 16) = v6;
  *(float *)(a1 + 20) = v4;
  *(float *)(a1 + 24) = v5;
  *(_WORD *)(a1 + 72) = 257;
  return result;
}

