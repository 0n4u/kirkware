// RVA 0x523980  size 41 B  kind function
// class -
// symbol sub_1E5DD123980  category unclassified
// body is Hex-Rays output, unmodified: 00523980.c
// RVA 0x523980  EA 0x1E5DD123980  size 41
// name sub_1E5DD123980
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD123980(__int64 a1)
{
  *(_DWORD *)(a1 + 8) = 1732584193;
  *(_QWORD *)a1 = 0;
  *(_DWORD *)(a1 + 12) = -271733879;
  *(_DWORD *)(a1 + 16) = -1732584194;
  *(_DWORD *)(a1 + 20) = 271733878;
  *(_DWORD *)(a1 + 24) = -1009589776;
  return 0;
}

