// RVA 0x44db20  size 29 B  kind function
// class -
// symbol sub_1E5DD04DB20  category unclassified
// body is Hex-Rays output, unmodified: 0044db20.c
// RVA 0x44DB20  EA 0x1E5DD04DB20  size 29
// name sub_1E5DD04DB20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD04DB20(__int64 a1)
{
  if ( a1 )
  {
    if ( *(_BYTE *)(a1 + 648) < 8u )
    {
      *(_DWORD *)(a1 + 364) |= 4u;
      *(_BYTE *)(a1 + 649) = 8;
    }
  }
}

