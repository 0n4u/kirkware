// RVA 0x1d69f0  size 87 B  kind function
// class -
// symbol sub_1E5DCDD69F0  category unclassified
// body is Hex-Rays output, unmodified: 001d69f0.c
// RVA 0x1D69F0  EA 0x1E5DCDD69F0  size 87
// name sub_1E5DCDD69F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDD69F0(float *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax
  float v3; // xmm1_4
  float v4; // xmm0_4

  v1 = qword_1E5DD3EA8C8;
  *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
  result = *(_QWORD *)(v1 + 16456);
  v3 = (float)(*(float *)(result + 36) - *(float *)(result + 136)) + a1[1];
  v4 = (float)(*(float *)(result + 32) - *(float *)(result + 132)) + *a1;
  *(_BYTE *)(result + 321) = 1;
  *(float *)(result + 260) = v3;
  *(float *)(result + 256) = v4;
  return result;
}

