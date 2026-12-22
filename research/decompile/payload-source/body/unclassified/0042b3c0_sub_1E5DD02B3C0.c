// RVA 0x42b3c0  size 161 B  kind function
// class -
// symbol sub_1E5DD02B3C0  category unclassified
// body is Hex-Rays output, unmodified: 0042b3c0.c
// RVA 0x42B3C0  EA 0x1E5DD02B3C0  size 161
// name sub_1E5DD02B3C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD02B3C0(_DWORD *a1, int a2)
{
  int v2; // eax
  __int64 result; // rax

  v2 = a2 & *a1 & a1[2];
  if ( (v2 & 4) != 0 )
  {
    a1[1] = 4;
    a1[2] = 0;
    return 1;
  }
  else if ( (v2 & 0x40) != 0 )
  {
    a1[1] = 64;
    a1[2] = 0;
    return 1;
  }
  else if ( (v2 & 2) != 0 )
  {
    a1[1] = 2;
    a1[2] = 0;
    return 1;
  }
  else if ( (v2 & 8) != 0 )
  {
    a1[1] = 8;
    a1[2] = 0;
    return 1;
  }
  else if ( (v2 & 1) != 0 )
  {
    a1[1] = 1;
    a1[2] = 0;
    return 1;
  }
  else
  {
    if ( (v2 & 0x80u) == 0 )
    {
      a1[1] = 0x40000000;
      result = 0;
    }
    else
    {
      a1[1] = 128;
      result = 1;
    }
    a1[2] = 0;
  }
  return result;
}

