// RVA 0x523870  size 216 B  kind function
// class -
// symbol sub_1E5DD123870  category unclassified
// body is Hex-Rays output, unmodified: 00523870.c
// RVA 0x523870  EA 0x1E5DD123870  size 216
// name sub_1E5DD123870
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD123870(_DWORD *a1, _DWORD *a2)
{
  unsigned int v4; // esi

  v4 = sub_1E5DD1239B0(a1);
  if ( !v4 )
  {
    v4 = sub_1E5DD1239B0(a1);
    if ( !v4 )
    {
      *a2 = a1[2];
      a2[1] = a1[3];
      a2[2] = a1[4];
      a2[3] = a1[5];
      a2[4] = a1[6];
    }
  }
  sub_1E5DD1016B0(a1, 0x5Cu);
  return v4;
}

