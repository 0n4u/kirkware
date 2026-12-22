// RVA 0x527e00  size 117 B  kind function
// class -
// symbol sub_1E5DD127E00  category unclassified
// body is Hex-Rays output, unmodified: 00527e00.c
// RVA 0x527E00  EA 0x1E5DD127E00  size 117
// name sub_1E5DD127E00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD127E00(_DWORD *a1, int a2)
{
  int v3; // edx
  int v4; // edx
  int v5; // edx

  v3 = a2 - 1;
  if ( v3 )
  {
    v4 = v3 - 1;
    if ( v4 )
    {
      v5 = v4 - 1;
      if ( v5 )
      {
        if ( v5 != 1 )
          return 4294967178LL;
        a1[51] = 4718656;
      }
      else
      {
        a1[51] = 6815792;
      }
    }
    else
    {
      a1[51] = 8912928;
    }
  }
  else
  {
    a1[51] = 9437212;
  }
  memset(a1, 0, 0xC8u);
  a1[50] = 0;
  return 0;
}

