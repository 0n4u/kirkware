// RVA 0x3e8600  size 123 B  kind function
// class -
// symbol sub_1E5DCFE8600  category unclassified
// body is Hex-Rays output, unmodified: 003e8600.c
// RVA 0x3E8600  EA 0x1E5DCFE8600  size 123
// name sub_1E5DCFE8600
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFE8600(__int64 a1, size_t a2)
{
  size_t v2; // rax
  _BYTE *v6; // rax

  v2 = *(_QWORD *)(a1 + 8);
  if ( a2 > v2 )
    return 43;
  if ( a2 == v2 )
    return 0;
  if ( a2 )
  {
    memmove(*(void **)a1, (const void *)(v2 + *(_QWORD *)a1 - a2), a2);
    v6 = *(_BYTE **)a1;
    *(_QWORD *)(a1 + 8) = a2;
    v6[a2] = 0;
    return 0;
  }
  if ( v2 )
    **(_BYTE **)a1 = 0;
  *(_QWORD *)(a1 + 8) = 0;
  return 0;
}

