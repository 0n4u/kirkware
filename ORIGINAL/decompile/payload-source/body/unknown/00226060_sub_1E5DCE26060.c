// RVA 0x226060  size 198 B  kind function
// class -
// symbol sub_1E5DCE26060  category unknown
// body is Hex-Rays output, unmodified: 00226060.c
// RVA 0x226060  EA 0x1E5DCE26060  size 198
// name sub_1E5DCE26060
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// local variable allocation has failed, the output may be wrong!
__m128 __fastcall sub_1E5DCE26060(_BYTE *a1, __int64 a2, double a3)
{
  char v3; // al
  _BYTE *i; // r10
  char *v5; // rax
  char *v6; // r10
  _BYTE *v7; // r11
  char v8; // cl
  _BYTE *j; // rcx
  __m128 result; // xmm0
  char v11; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v12[72]; // [rsp+40h] [rbp-48h] BYREF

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
  {
    return *(__m128 *)&a3;
  }
  else
  {
    v5 = sub_1E5DCE12060(i);
    while ( v6 < v5 )
    {
      v8 = *v6++;
      if ( v8 != 39 && v8 != 36 && v8 != 95 )
        *v7++ = v8;
    }
    *v7 = 0;
    sub_1E5DCDC65B0((__int64)v12, 64, (int)&v11, *(float *)&a3);
    for ( j = v12; *j == 32; ++j )
      ;
    *(double *)result.m128_u64 = sub_1E5DD0D26B8(j);
    result.m128_f32[0] = *(double *)result.m128_u64;
  }
  return result;
}

