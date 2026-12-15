// RVA 0x12d8d0  size 216 B  kind function
// class -
// symbol sub_1E5DCD2D8D0  category unclassified
// body is Hex-Rays output, unmodified: 0012d8d0.c
// RVA 0x12D8D0  EA 0x1E5DCD2D8D0  size 216
// name sub_1E5DCD2D8D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCD2D8D0(unsigned __int64 *a1)
{
  unsigned __int64 v2; // r8
  unsigned __int64 v3; // rdx
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // r9
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // rax

  v2 = ((*a1 & 0xFFFFFFFFFFFFFFFEuLL) << 18) ^ (((*a1 >> 31) ^ *a1 & 0x1FFFFC000LL) >> 14);
  *a1 = v2;
  v3 = ((a1[1] & 0xFFFFFFFFFFFFFFC0uLL) << 28) ^ (((a1[1] >> 19) ^ a1[1] & 0x1FFFFFFFF800LL) >> 11);
  v4 = a1[2];
  a1[1] = v3;
  v5 = v2 ^ v3;
  v6 = ((v4 & 0xFFFFFFFFFFFFFE00uLL) << 7) ^ ((v4 & 0xFFFF000000LL ^ (v4 >> 24)) >> 24);
  a1[2] = v6;
  v7 = ((a1[3] & 0xFFFFFFFFFFFE0000uLL) << 8) ^ ((a1[3] & 0x7FFFFFC0000LL ^ (a1[3] >> 21)) >> 18);
  a1[3] = v7;
  return v6 ^ v5 ^ v7;
}

