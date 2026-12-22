// RVA 0x4bd7b0  size 24 B  kind function
// class -
// symbol sub_1E5DD0BD7B0  category unclassified
// body is Hex-Rays output, unmodified: 004bd7b0.c
// RVA 0x4BD7B0  EA 0x1E5DD0BD7B0  size 24
// name sub_1E5DD0BD7B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0BD7B0(__int64 a1)
{
  __int64 result; // rax

  result = sub_1E5DD0BE3E4();
  *(_QWORD *)(result + 96) = a1;
  return result;
}

