// RVA 0x224A10  EA 0x1E5DCE24A10  size 190
// name sub_1E5DCE24A10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE24A10(_BYTE *a1, __int64 a2, unsigned int a3)
{
  double v3; // xmm0_8
  char v4; // al
  _BYTE *i; // r10
  char *v7; // rax
  char *v8; // r10
  _BYTE *v9; // r11
  char v10; // cl
  char *j; // rcx
  char v13[32]; // [rsp+20h] [rbp-68h] BYREF
  char v14[72]; // [rsp+40h] [rbp-48h] BYREF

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
  sub_1E5DCDC65B0(v14, 0x40u, v13, a3);
  for ( j = v14; *j == 32; ++j )
    ;
  __ExceptionPtrDestroy(j);
  return (unsigned int)(int)v3;
}

