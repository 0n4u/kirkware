// RVA 0x3b84b0  size 160 B  kind function
// class -
// symbol sub_1E5DCFB84B0  category unclassified
// body is Hex-Rays output, unmodified: 003b84b0.c
// RVA 0x3B84B0  EA 0x1E5DCFB84B0  size 160
// name sub_1E5DCFB84B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void *__fastcall sub_1E5DCFB84B0(__int64 a1, int a2, int a3)
{
  bool v6; // zf

  sub_1E5DCFB7C20(a1);
  v6 = *(_BYTE *)(a1 + 40) == 0;
  *(_DWORD *)(a1 + 18736) = a2;
  *(_DWORD *)(a1 + 18720) = a2;
  *(_DWORD *)(a1 + 18740) = a3;
  *(_DWORD *)(a1 + 18724) = a3;
  *(_BYTE *)(a1 + 18647) = 1;
  if ( v6 || *(_BYTE *)(*(_QWORD *)(a1 + 18664) + 9LL) )
    sub_1E5DCFB8B60(
      a1 + 16,
      *(_QWORD *)(a1 + 18648),
      *(_QWORD *)(a1 + 18656),
      *(_QWORD *)(a1 + 18664),
      *(_DWORD *)(a1 + 18672),
      0);
  return memmove((void *)(a1 + 6200), (const void *)(a1 + 16), 0x1828u);
}

