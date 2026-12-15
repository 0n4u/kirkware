// RVA 0x225A10  EA 0x1E5DCE25A10  size 249
// name sub_1E5DCE25A10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCE25A10(_BYTE *a1, __int64 a2, __int64 a3)
{
  double v3; // xmm0_8
  char v4; // al
  _BYTE *i; // r10
  char *v7; // rax
  char *v8; // r10
  _BYTE *v9; // r11
  char v10; // cl
  char *j; // rcx
  unsigned __int64 v12; // rcx
  char v14[32]; // [rsp+20h] [rbp-68h] BYREF
  char v15[72]; // [rsp+40h] [rbp-48h] BYREF

  v4 = *a1;
  for ( i = a1; v4; ++i )
  {
    if ( v4 == 37 )
    {
      if ( i[1] != 37 )
        break;
      ++i;
    }
    v4 = i[1];
  }
  if ( *i != 37 || i[1] == 37 )
    return a3;
  v7 = sub_1E5DCE12060(i);
  while ( v8 < v7 )
  {
    v10 = *v8++;
    if ( v10 != 39 && v10 != 36 && v10 != 95 )
      *v9++ = v10;
  }
  *v9 = 0;
  sub_1E5DCDC65B0(v15, 0x40u, v14, a3);
  for ( j = v15; *j == 32; ++j )
    ;
  __ExceptionPtrDestroy(j);
  v12 = 0;
  if ( v3 >= 9.223372036854776e18 )
  {
    v3 = v3 - 9.223372036854776e18;
    if ( v3 < 9.223372036854776e18 )
      v12 = 0x8000000000000000uLL;
  }
  return v12 + (unsigned int)(int)v3;
}

