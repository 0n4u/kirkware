// RVA 0x44da60  size 139 B  kind function
// class -
// symbol sub_1E5DD04DA60  category unclassified
// body is Hex-Rays output, unmodified: 0044da60.c
// RVA 0x44DA60  EA 0x1E5DD04DA60  size 139
// name sub_1E5DD04DA60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD04DA60(__int64 a1, __int16 a2, int a3)
{
  char v3; // al
  int v4; // eax

  if ( a1 )
  {
    if ( (*(_DWORD *)(a1 + 356) & 0x8000) != 0 )
    {
      *(_WORD *)(a1 + 658) = a2;
    }
    else
    {
      v3 = *(_BYTE *)(a1 + 647);
      if ( v3 )
      {
        if ( v3 != 2 )
        {
          sub_1E5DD044A20(a1, (__int64)"png_set_filler: inappropriate color type");
          return;
        }
        *(_BYTE *)(a1 + 652) = 4;
      }
      else
      {
        if ( *(_BYTE *)(a1 + 648) < 8u )
        {
          sub_1E5DD044A20(a1, (__int64)"png_set_filler is invalid for low bit depth gray output");
          return;
        }
        *(_BYTE *)(a1 + 652) = 2;
      }
    }
    *(_DWORD *)(a1 + 364) |= 0x8000u;
    v4 = *(_DWORD *)(a1 + 360);
    if ( a3 == 1 )
      *(_DWORD *)(a1 + 360) = v4 | 0x80;
    else
      *(_DWORD *)(a1 + 360) = v4 & 0xFFFFFF7F;
  }
}

