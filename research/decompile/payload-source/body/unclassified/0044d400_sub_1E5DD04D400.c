// RVA 0x44d400  size 18 B  kind function
// class -
// symbol sub_1E5DD04D400  category unclassified
// body is Hex-Rays output, unmodified: 0044d400.c
// RVA 0x44D400  EA 0x1E5DD04D400  size 18
// name sub_1E5DD04D400
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD04D400(__int64 a1, __int64 a2)
{
  *(_DWORD *)(a1 + 364) |= 0x100000u;
  *(_QWORD *)(a1 + 328) = a2;
}

