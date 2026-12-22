// RVA 0x3f1c80  size 137 B  kind function
// class -
// symbol sub_1E5DCFF1C80  category unclassified
// body is Hex-Rays output, unmodified: 003f1c80.c
// RVA 0x3F1C80  EA 0x1E5DCFF1C80  size 137
// name sub_1E5DCFF1C80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFF1C80(__int64 a1, __int64 a2, int a3)
{
  *(_OWORD *)(a1 + 4) = 0;
  *(_OWORD *)(a1 + 20) = 0;
  *(_OWORD *)(a1 + 36) = 0;
  *(_OWORD *)(a1 + 52) = 0;
  *(_OWORD *)(a1 + 68) = 0;
  *(_OWORD *)(a1 + 84) = 0;
  *(_OWORD *)(a1 + 100) = 0;
  *(_OWORD *)(a1 + 116) = 0;
  *(_OWORD *)(a1 + 132) = 0;
  *(_DWORD *)(a1 + 148) = 0;
  memset((void *)(a1 + 160), 0, 0xB8u);
  *(_QWORD *)(a1 + 152) = -1;
  *(_DWORD *)a1 = a3;
  return sub_1E5DCFF16A0((_DWORD *)(a1 + 8), a2, a3);
}

