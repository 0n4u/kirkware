// RVA 0x44e0e0  size 107 B  kind function
// class -
// symbol sub_1E5DD04E0E0  category unclassified
// body is Hex-Rays output, unmodified: 0044e0e0.c
// RVA 0x44E0E0  EA 0x1E5DD04E0E0  size 107
// name sub_1E5DD04E0E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD04E0E0(__int64 a1, char a2)
{
  int v3; // edx
  int v4; // eax

  v3 = a2 & 0xB;
  if ( !v3 )
  {
    if ( (*(_DWORD *)(a1 + 356) & 0x8000) != 0 )
      goto LABEL_9;
    sub_1E5DD044A40(a1, (__int64)"png_set_unknown_chunks now expects a valid location");
    v3 = *(_BYTE *)(a1 + 356) & 0xB;
  }
  if ( !v3 )
LABEL_9:
    sub_1E5DD044CD0(a1, "invalid location in png_set_unknown_chunks");
  if ( v3 != (v3 & -v3) )
  {
    v4 = v3 & -v3;
    do
    {
      v3 &= ~v4;
      v4 = v3 & -v3;
    }
    while ( v3 != v4 );
  }
  return (unsigned __int8)v3;
}

