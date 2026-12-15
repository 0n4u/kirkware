// RVA 0xf3ff0  size 111 B  kind function
// class -
// symbol sub_1E5DCCF3FF0  category unclassified
// body is Hex-Rays output, unmodified: 000f3ff0.c
// RVA 0xF3FF0  EA 0x1E5DCCF3FF0  size 111
// name sub_1E5DCCF3FF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCF3FF0(__int64 a1, __int64 a2)
{
  sub_1E5DCC190C0((_QWORD *)a1);
  *(_BYTE *)(a1 + 16) = *(_BYTE *)(a2 + 16);
  *(_BYTE *)(a1 + 17) = *(_BYTE *)(a2 + 17);
  sub_1E5DCC0F400(a1 + 24, a2 + 24);
  return a1;
}

