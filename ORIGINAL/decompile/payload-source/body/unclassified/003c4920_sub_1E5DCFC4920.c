// RVA 0x3c4920  size 112 B  kind function
// class -
// symbol sub_1E5DCFC4920  category unclassified
// body is Hex-Rays output, unmodified: 003c4920.c
// RVA 0x3C4920  EA 0x1E5DCFC4920  size 112
// name sub_1E5DCFC4920
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFC4920(__int64 a1, _DWORD *a2, __int64 a3)
{
  unsigned int v6; // ecx

  if ( *a2 == -1 )
    return 0;
  if ( *(_BYTE *)(a1 + 40) && *(_DWORD *)(a1 + 44) == *a2 )
  {
    sub_1E5DCFD0BA0();
    if ( *(_BYTE *)(a1 + 40) )
    {
      v6 = *(_DWORD *)(a1 + 48);
      *a2 = *(_DWORD *)(a1 + 44);
      return v6;
    }
    else
    {
      return 0;
    }
  }
  else
  {
    LOBYTE(a3) = 1;
    return sub_1E5DCFD0A20(a1, a2, a3);
  }
}

