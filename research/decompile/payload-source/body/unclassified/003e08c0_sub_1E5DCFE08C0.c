// RVA 0x3e08c0  size 180 B  kind function
// class -
// symbol sub_1E5DCFE08C0  category unclassified
// body is Hex-Rays output, unmodified: 003e08c0.c
// RVA 0x3E08C0  EA 0x1E5DCFE08C0  size 180
// name sub_1E5DCFE08C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFE08C0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v7; // rax

  if ( !a1 )
    return 43;
  sub_1E5DCFE0790(a1);
  if ( a2 )
  {
    if ( a3 == -1 )
    {
      do
        ++a3;
      while ( *(_BYTE *)(a2 + a3) );
    }
    v7 = sub_1E5DCFE9670(a2, a3);
    *(_QWORD *)(a1 + 24) = v7;
    if ( !v7 )
      return 27;
    *(_DWORD *)(a1 + 20) |= 4u;
    *(_QWORD *)(a1 + 32) = sub_1E5DCFE1230;
    *(_QWORD *)(a1 + 40) = sub_1E5DCFE12B0;
    *(_QWORD *)(a1 + 48) = sub_1E5DCFE1200;
    *(_QWORD *)(a1 + 112) = a3;
    *(_DWORD *)(a1 + 16) = 1;
  }
  return 0;
}

