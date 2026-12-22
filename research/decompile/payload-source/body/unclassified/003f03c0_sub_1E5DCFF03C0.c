// RVA 0x3f03c0  size 55 B  kind function
// class -
// symbol sub_1E5DCFF03C0  category unclassified
// body is Hex-Rays output, unmodified: 003f03c0.c
// RVA 0x3F03C0  EA 0x1E5DCFF03C0  size 55
// name sub_1E5DCFF03C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCFF03C0(__int64 a1)
{
  int v1; // eax

  v1 = sub_1E5DD015DA0(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 152LL), -1, -1, 0);
  return v1 > 0 && (v1 & 1) != 0;
}

