// RVA 0x3ff460  size 29 B  kind function
// class -
// symbol sub_1E5DCFFF460  category unclassified
// body is Hex-Rays output, unmodified: 003ff460.c
// RVA 0x3FF460  EA 0x1E5DCFFF460  size 29
// name sub_1E5DCFFF460
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFFF460(__int64 a1)
{
  __int64 result; // rax

  result = sub_1E5DCFE85A0((_QWORD *)a1, 0x20000);
  *(_BYTE *)(a1 + 40) = 0;
  return result;
}

