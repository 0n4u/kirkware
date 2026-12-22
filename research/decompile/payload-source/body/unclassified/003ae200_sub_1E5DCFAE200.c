// RVA 0x3ae200  size 30 B  kind function
// class -
// symbol sub_1E5DCFAE200  category unclassified
// body is Hex-Rays output, unmodified: 003ae200.c
// RVA 0x3AE200  EA 0x1E5DCFAE200  size 30
// name sub_1E5DCFAE200
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFAE200(__int64 *a1)
{
  __int64 v1; // r8

  v1 = *a1;
  *((_DWORD *)a1 + 6) = *(_DWORD *)(*(_QWORD *)(*a1 + 232) + 56LL);
  a1[4] = *(_QWORD *)(v1 + 240);
  return 0;
}

