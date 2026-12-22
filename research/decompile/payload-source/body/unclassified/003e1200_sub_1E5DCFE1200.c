// RVA 0x3e1200  size 33 B  kind function
// class -
// symbol sub_1E5DCFE1200  category unclassified
// body is Hex-Rays output, unmodified: 003e1200.c
// RVA 0x3E1200  EA 0x1E5DCFE1200  size 33
// name sub_1E5DCFE1200
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFE1200(__int64 a1)
{
  __int64 result; // rax

  result = off_1E5DD2F6DA0(*(LPVOID *)(a1 + 24));
  *(_QWORD *)(a1 + 24) = 0;
  return result;
}

