// RVA 0x1d6ad0  size 23 B  kind function
// class -
// symbol sub_1E5DCDD6AD0  category unclassified
// body is Hex-Rays output, unmodified: 001d6ad0.c
// RVA 0x1D6AD0  EA 0x1E5DCDD6AD0  size 23
// name sub_1E5DCDD6AD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDD6AD0(float a1)
{
  __int64 result; // rax

  result = qword_1E5DD3EA8C8;
  *(_DWORD *)(qword_1E5DD3EA8C8 + 18840) |= 1u;
  *(float *)(result + 18848) = a1;
  return result;
}

