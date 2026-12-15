// RVA 0x52b760  size 190 B  kind function
// class -
// symbol sub_1E5DD12B760  category unclassified
// body is Hex-Rays output, unmodified: 0052b760.c
// RVA 0x52B760  EA 0x1E5DD12B760  size 190
// name sub_1E5DD12B760
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD12B760(_QWORD *a1, int a2)
{
  int v2; // edx
  int v3; // edx
  int v4; // edx

  if ( !*a1 || (*(_DWORD *)(*a1 + 8LL) & 0xF000) != 0x2000 )
    return 4294942464LL;
  if ( a2 )
  {
    v2 = a2 - 1;
    if ( v2 )
    {
      v3 = v2 - 1;
      if ( v3 )
      {
        v4 = v3 - 1;
        if ( v4 )
        {
          if ( v4 == 1 )
          {
            a1[2] = 0;
            a1[3] = sub_1E5DD12A8B0;
            return 0;
          }
          else
          {
            return 4294942592LL;
          }
        }
        else
        {
          a1[2] = sub_1E5DD12A8A0;
          a1[3] = sub_1E5DD12AD60;
          return 0;
        }
      }
      else
      {
        a1[2] = sub_1E5DD12A840;
        a1[3] = sub_1E5DD12AB90;
        return 0;
      }
    }
    else
    {
      a1[2] = sub_1E5DD12A800;
      a1[3] = sub_1E5DD12A8D0;
      return 0;
    }
  }
  else
  {
    a1[2] = sub_1E5DD12A820;
    a1[3] = sub_1E5DD12A9F0;
    return 0;
  }
}

