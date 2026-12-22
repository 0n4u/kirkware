// RVA 0x52b070  size 563 B  kind function
// class -
// symbol sub_1E5DD12B070  category unclassified
// body is Hex-Rays output, unmodified: 0052b070.c
// RVA 0x52B070  EA 0x1E5DD12B070  size 563
// name sub_1E5DD12B070
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD12B070(
        _QWORD *a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        unsigned __int64 a9,
        _QWORD *a10,
        __int64 a11)
{
  unsigned __int64 v11; // r11
  int v12; // r10d
  __int64 result; // rax
  __int64 v14; // r11

  v11 = *(unsigned int *)(*a1 + 8LL);
  v12 = *(_DWORD *)(*a1 + 8LL) & 0xF000;
  if ( v12 == 49152 || v12 == 53248 )
  {
    if ( !a3 && !a11 && !a5 )
      return sub_1E5DD131B20(a1[10], v12 != 49152, a6, a7, a8, (__int64)a10, a9);
    return 4294942464LL;
  }
  if ( a9 < a7 + a11 )
    return 4294942464LL;
  if ( v12 == 24576 )
  {
    *a10 = a7;
    result = sub_1E5DD12C800(a1[10], 1, a7, a2, a3, a4, a5, a6, a8, a11, a7 + a8);
  }
  else if ( v12 == 0x8000 )
  {
    *a10 = a7;
    result = sub_1E5DD12DA40(a1[10], a7, a2, a3, a4, a5, a6, a8, a7 + a8, a11);
  }
  else if ( BYTE2(v11) == 77 )
  {
    v14 = (v11 >> 3) & 0x1C;
    if ( !*a1 )
      v14 = 0;
    if ( a3 == v14 && a11 == 16 )
    {
      *a10 = a7;
      result = sub_1E5DD12E2C0(a1[10], a7, a2, a4, a5, a6, a8, a7 + a8);
    }
    else
    {
      result = 4294942464LL;
    }
  }
  else
  {
    result = 4294942592LL;
  }
  *a10 += a11;
  return result;
}

