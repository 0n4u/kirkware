// RVA 0x3ff440  size 24 B  kind function
// class -
// symbol sub_1E5DCFFF440  category unclassified
// body is Hex-Rays output, unmodified: 003ff440.c
// RVA 0x3FF440  EA 0x1E5DCFFF440  size 24
// name sub_1E5DCFFF440
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFFF440(__int64 a1)
{
  __int64 result; // rax

  result = sub_1E5DCFE8570(a1);
  *(_BYTE *)(a1 + 40) = 0;
  return result;
}

