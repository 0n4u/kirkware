// RVA 0x3dc2c0  size 37 B  kind function
// class -
// symbol sub_1E5DCFDC2C0  category unclassified
// body is Hex-Rays output, unmodified: 003dc2c0.c
// RVA 0x3DC2C0  EA 0x1E5DCFDC2C0  size 37
// name sub_1E5DCFDC2C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFDC2C0(__int64 a1)
{
  UnmapViewOfFile(*(LPCVOID *)(a1 + 16));
  *(_QWORD *)(a1 + 16) = 0;
  *(_DWORD *)(a1 + 8) = 0;
  *(_QWORD *)a1 = 0;
  return 0;
}

