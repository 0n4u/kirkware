// RVA 0x226060  EA 0x1E5DCE26060  size 198
// name sub_1E5DCE26060
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// local variable allocation has failed, the output may be wrong!
__m128 __fastcall sub_1E5DCE26060(_BYTE *a1, __int64 a2, double a3)
{
  __m128 result; // xmm0
  char v4; // al
  _BYTE *i; // r10
  char *v6; // rax
  char *v7; // r10
  _BYTE *v8; // r11
  char v9; // cl
  char *j; // rcx
  char v11[32]; // [rsp+20h] [rbp-68h] BYREF
  char v12[72]; // [rsp+40h] [rbp-48h] BYREF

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
  {
    return *(__m128 *)&a3;
  }
  else
  {
    v6 = sub_1E5DCE12060(i);
    while ( v7 < v6 )
    {
      v9 = *v7++;
      if ( v9 != 39 && v9 != 36 && v9 != 95 )
        *v8++ = v9;
    }
    *v8 = 0;
    sub_1E5DCDC65B0(v12, 0x40u, v11, *(float *)&a3);
    for ( j = v12; *j == 32; ++j )
      ;
    __ExceptionPtrDestroy(j);
    result.m128_f32[0] = *(double *)result.m128_u64;
  }
  return result;
}

