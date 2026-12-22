// RVA 0x45e5b0  size 50 B  kind function
// class -
// symbol sub_1E5DD05E5B0  category unclassified
// body is Hex-Rays output, unmodified: 0045e5b0.c
// RVA 0x45E5B0  EA 0x1E5DD05E5B0  size 50
// name sub_1E5DD05E5B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DD05E5B0()
{
  int v0; // ebx
  __int64 result; // rax

  v0 = sub_1E5DD05E5A0((__int64)&dword_1E5DD3E4188);
  result = v0 & (unsigned int)sub_1E5DD05E5F0(&dword_1E5DD3E4188);
  dword_1E5DD3E4188 = 1;
  return result;
}

