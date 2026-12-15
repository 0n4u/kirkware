// RVA 0x415d50  size 42 B  kind function
// class -
// symbol sub_1E5DD015D50  category unclassified
// body is Hex-Rays output, unmodified: 00415d50.c
// RVA 0x415D50  EA 0x1E5DD015D50  size 42
// name sub_1E5DD015D50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD015D50(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 16) )
    off_1E5DD2F6DA0(*(LPVOID *)a1);
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  return 0;
}

