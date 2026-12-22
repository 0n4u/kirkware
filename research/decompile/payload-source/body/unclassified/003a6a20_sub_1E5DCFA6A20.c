// RVA 0x3a6a20  size 93 B  kind function
// class -
// symbol sub_1E5DCFA6A20  category unclassified
// body is Hex-Rays output, unmodified: 003a6a20.c
// RVA 0x3A6A20  EA 0x1E5DCFA6A20  size 93
// name sub_1E5DCFA6A20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFA6A20(__int64 a1, int a2, int a3, __int64 a4)
{
  int v6; // r8d
  int v7; // edx
  int v8; // ecx

  sub_1E5DCFA62C0(a1, a2, a3, (_QWORD *)a4);
  v6 = *(_DWORD *)(a1 + 396);
  v7 = *(_DWORD *)(a1 + 392);
  if ( v7 != v6 )
  {
    if ( *(_DWORD *)a4 )
      *(_DWORD *)a4 = sub_1E5DCF77650(*(_DWORD *)a4, v7, v6);
    v8 = *(_DWORD *)(a4 + 4);
    if ( v8 )
      *(_DWORD *)(a4 + 4) = sub_1E5DCF77650(v8, *(_DWORD *)(a1 + 392), *(_DWORD *)(a1 + 396));
  }
  return 0;
}

