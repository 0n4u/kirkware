// RVA 0x3f12d0  size 52 B  kind function
// class -
// symbol sub_1E5DCFF12D0  category unclassified
// body is Hex-Rays output, unmodified: 003f12d0.c
// RVA 0x3F12D0  EA 0x1E5DCFF12D0  size 52
// name sub_1E5DCFF12D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCFF12D0(__int64 a1, int a2)
{
  __int64 v2; // rax

  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL * a2 + 616);
  if ( !v2 )
    return 0;
  while ( *(char ***)v2 != &off_1E5DD2F71E0 )
  {
    v2 = *(_QWORD *)(v2 + 8);
    if ( !v2 )
      return 0;
  }
  return 1;
}

