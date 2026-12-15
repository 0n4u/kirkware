// RVA 0x137920  size 106 B  kind function
// class -
// symbol sub_1E5DCD37920  category unclassified
// body is Hex-Rays output, unmodified: 00137920.c
// RVA 0x137920  EA 0x1E5DCD37920  size 106
// name sub_1E5DCD37920
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD37920(_DWORD *a1, int a2)
{
  if ( a2 == 3 )
    return 1;
  if ( a2 )
    return 0;
  if ( *a1 == 16 )
  {
    a1[3] = 31744;
    a1[4] = 992;
    a1[5] = 31;
    return 1;
  }
  if ( *a1 == 32 )
  {
    a1[3] = 16711680;
    a1[7] = 0;
    a1[4] = 65280;
    a1[5] = 255;
    a1[6] = -16777216;
  }
  else
  {
    *(_QWORD *)(a1 + 5) = 0;
    *(_QWORD *)(a1 + 3) = 0;
  }
  return 1;
}

