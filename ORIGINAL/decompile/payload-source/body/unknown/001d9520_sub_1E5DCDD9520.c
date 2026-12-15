// RVA 0x1d9520  size 153 B  kind function
// class -
// symbol sub_1E5DCDD9520  category unknown
// body is Hex-Rays output, unmodified: 001d9520.c
// RVA 0x1D9520  EA 0x1E5DCDD9520  size 153
// name sub_1E5DCDD9520
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDD9520(__int64 a1)
{
  __int64 v1; // r8
  __int64 v2; // rdx
  __int64 result; // rax
  float v4; // xmm0_4
  float v5; // xmm3_4
  float v6; // xmm4_4
  float v7; // xmm1_4
  float v8; // xmm2_4

  v1 = qword_1E5DD3EA8C8;
  v2 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
  *(_QWORD *)a1 = v2;
  *(_DWORD *)(a1 + 8) = *(_DWORD *)(v1 + 18872);
  *(_DWORD *)(a1 + 12) = *(_DWORD *)(v1 + 18828);
  result = *(unsigned int *)(v1 + 18876);
  *(_DWORD *)(a1 + 32) = result;
  v4 = *(float *)(v2 + 276);
  v5 = *(float *)(v2 + 272);
  v6 = *(float *)(v1 + 18904) - v4;
  v7 = *(float *)(v1 + 18912) - v4;
  v8 = *(float *)(v1 + 18908) - v5;
  *(float *)(a1 + 16) = *(float *)(v1 + 18900) - v5;
  *(float *)(a1 + 20) = v6;
  *(float *)(a1 + 24) = v8;
  *(float *)(a1 + 28) = v7;
  if ( (result & 0x800) != 0 )
  {
    result = *(_QWORD *)(v1 + 18856);
    *(_QWORD *)(a1 + 40) = result;
  }
  return result;
}

