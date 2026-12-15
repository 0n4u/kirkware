// RVA 0x8d4b0  size 78 B  kind function
// class -
// symbol sub_1E5DCC8D4B0  category unknown
// body is Hex-Rays output, unmodified: 0008d4b0.c
// RVA 0x8D4B0  EA 0x1E5DCC8D4B0  size 78
// name sub_1E5DCC8D4B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCC8D4B0(__int64 a1, char a2)
{
  switch ( a2 )
  {
    case 'f':
      *(_DWORD *)(a1 + 116) = 12;
      return 1;
    case 'n':
      *(_DWORD *)(a1 + 116) = 10;
      return 1;
    case 'r':
      *(_DWORD *)(a1 + 116) = 13;
      return 1;
    case 't':
      *(_DWORD *)(a1 + 116) = 9;
      return 1;
    case 'v':
      *(_DWORD *)(a1 + 116) = 11;
      return 1;
    default:
      return 0;
  }
}

