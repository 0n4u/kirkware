// RVA 0x3f9b40  size 166 B  kind function
// class -
// symbol sub_1E5DCFF9B40  category unclassified
// body is Hex-Rays output, unmodified: 003f9b40.c
// RVA 0x3F9B40  EA 0x1E5DCFF9B40  size 166
// name sub_1E5DCFF9B40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCFF9B40(__int64 a1)
{
  __int64 v2; // rcx
  int v4; // eax

  v2 = *(_QWORD *)(a1 + 232);
  if ( !v2 )
    return 0;
  if ( !*(_QWORD *)(a1 + 3432) && !*(_DWORD *)(a1 + 3440) )
    return 0;
  v4 = sub_1E5DD036BE0(*(_QWORD *)(v2 + 240), a1 + 3448, v2 + 240);
  if ( v4 )
    sub_1E5DCFE9190(a1, "Internal error clearing splay node = %d", v4);
  sub_1E5DCFFDBA0(a1 + 3504, 0);
  *(_QWORD *)(a1 + 3432) = 0;
  *(_DWORD *)(a1 + 3440) = 0;
  return 1;
}

