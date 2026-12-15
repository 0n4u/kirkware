// RVA 0x438630  size 29 B  kind function
// class -
// symbol sub_1E5DD038630  category unclassified
// body is Hex-Rays output, unmodified: 00438630.c
// RVA 0x438630  EA 0x1E5DD038630  size 29
// name sub_1E5DD038630
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD038630(__int64 a1, __int64 a2, __int64 a3)
{
  *(_QWORD *)(a1 + 24) = a2;
  *(_QWORD *)a1 = 0;
  *(_QWORD *)(a1 + 32) = 0;
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 8) = 0;
  *(_DWORD *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 40) = a3;
  return 0;
}

