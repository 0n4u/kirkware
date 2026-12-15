// RVA 0x4543a0  size 205 B  kind function
// class -
// symbol sub_1E5DD0543A0  category unclassified
// body is Hex-Rays output, unmodified: 004543a0.c
// RVA 0x4543A0  EA 0x1E5DD0543A0  size 205
// name sub_1E5DD0543A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD0543A0(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi

  v2 = *(unsigned __int8 *)(a1 + 653);
  if ( (unsigned __int8)v2 < 8u )
  {
    *(_DWORD *)(a1 + 1172) = 17;
    sub_1E5DD04DB90(a1);
    *(_BYTE *)(a1 + 653) = 8;
    if ( sub_1E5DD048720(a2 + 44, (unsigned int)v2, 8 - v2) )
    {
      if ( (unsigned __int8)v2 < 4u )
      {
        if ( sub_1E5DD048720(a2 + 44, (unsigned int)v2, 8 - v2 - 4) )
          sub_1E5DD044CD0(a1, "Not a PNG file");
      }
      sub_1E5DD044CD0(a1, "PNG file corrupted by ASCII conversion");
    }
    if ( (unsigned __int8)v2 < 3u )
      *(_DWORD *)(a1 + 356) |= 0x1000u;
  }
}

