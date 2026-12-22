// RVA 0x225a10  size 249 B  kind function
// class -
// symbol sub_1E5DCE25A10  category unknown
// body is Hex-Rays output, unmodified: 00225a10.c
// RVA 0x225A10  EA 0x1E5DCE25A10  size 249
// name sub_1E5DCE25A10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCE25A10(_BYTE *a1, __int64 a2, __int64 a3)
{
  char v3; // al
  _BYTE *i; // r10
  char *v6; // rax
  char *v7; // r10
  _BYTE *v8; // r11
  char v9; // cl
  _BYTE *j; // rcx
  double v11; // xmm0_8
  unsigned __int64 v12; // rcx
  char v14; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v15[72]; // [rsp+40h] [rbp-48h] BYREF

  v3 = *a1;
  for ( i = a1; v3; ++i )
  {
    if ( v3 == 37 )
    {
      if ( i[1] != 37 )
        break;
      ++i;
    }
    v3 = i[1];
  }
  if ( *i != 37 || i[1] == 37 )
    return a3;
  v6 = sub_1E5DCE12060(i);
  while ( v7 < v6 )
  {
    v9 = *v7++;
    if ( v9 != 39 && v9 != 36 && v9 != 95 )
      *v8++ = v9;
  }
  *v8 = 0;
  sub_1E5DCDC65B0((__int64)v15, 64, (int)&v14, a3);
  for ( j = v15; *j == 32; ++j )
    ;
  v11 = sub_1E5DD0D26B8(j);
  v12 = 0;
  if ( v11 >= 9.223372036854776e18 )
  {
    v11 = v11 - 9.223372036854776e18;
    if ( v11 < 9.223372036854776e18 )
      v12 = 0x8000000000000000uLL;
  }
  return v12 + (unsigned int)(int)v11;
}

