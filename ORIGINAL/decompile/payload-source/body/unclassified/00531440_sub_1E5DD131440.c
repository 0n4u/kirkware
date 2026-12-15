// RVA 0x531440  size 63 B  kind function
// class -
// symbol sub_1E5DD131440  category unclassified
// body is Hex-Rays output, unmodified: 00531440.c
// RVA 0x531440  EA 0x1E5DD131440  size 63
// name sub_1E5DD131440
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD131440(__int64 a1, _DWORD *a2, int a3)
{
  *(_DWORD *)(a1 + 48) = a3;
  *(_DWORD *)(a1 + 52) = *a2;
  *(_DWORD *)(a1 + 56) = a2[1];
  *(_DWORD *)(a1 + 60) = a2[2];
  sub_1E5DD1016B0((void *)(a1 + 64), 0x40u);
  *(_QWORD *)(a1 + 128) = 64;
  return 0;
}

