// RVA 0x5313b0  size 50 B  kind function
// class -
// symbol sub_1E5DD1313B0  category unclassified
// body is Hex-Rays output, unmodified: 005313b0.c
// RVA 0x5313B0  EA 0x1E5DD1313B0  size 50
// name sub_1E5DD1313B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD1313B0(_QWORD *a1)
{
  __int64 result; // rax

  sub_1E5DD1016B0(a1, 0x40u);
  result = sub_1E5DD1016B0(a1 + 8, 0x40u);
  a1[16] = 64;
  return result;
}

