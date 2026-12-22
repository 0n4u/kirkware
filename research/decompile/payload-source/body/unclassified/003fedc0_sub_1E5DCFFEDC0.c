// RVA 0x3fedc0  size 72 B  kind function
// class -
// symbol sub_1E5DCFFEDC0  category unclassified
// body is Hex-Rays output, unmodified: 003fedc0.c
// RVA 0x3FEDC0  EA 0x1E5DCFFEDC0  size 72
// name sub_1E5DCFFEDC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFFEDC0(__int64 a1)
{
  *(_DWORD *)(a1 + 332) &= 0xFFFFFFD4;
  if ( *(_BYTE *)(a1 + 481) )
    return 0;
  sub_1E5DCFE8B80(a1 + 360);
  *(_DWORD *)(a1 + 332) &= 0xFFFFFFD5;
  *(_BYTE *)(a1 + 482) = 1;
  return sub_1E5DCFFF210(a1);
}

