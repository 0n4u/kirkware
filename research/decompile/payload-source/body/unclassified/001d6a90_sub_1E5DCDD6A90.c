// RVA 0x1d6a90  size 61 B  kind function
// class -
// symbol sub_1E5DCDD6A90  category unclassified
// body is Hex-Rays output, unmodified: 001d6a90.c
// RVA 0x1D6A90  EA 0x1E5DCDD6A90  size 61
// name sub_1E5DCDD6A90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDD6A90(float a1)
{
  __int64 v1; // rcx
  __int64 result; // rax
  float v3; // xmm1_4

  v1 = qword_1E5DD3EA8C8;
  *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
  result = *(_QWORD *)(v1 + 16456);
  v3 = *(float *)(result + 36) - *(float *)(result + 136);
  *(_BYTE *)(result + 321) = 1;
  *(float *)(result + 260) = v3 + a1;
  return result;
}

