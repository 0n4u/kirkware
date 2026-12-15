// RVA 0x364240  size 439 B  kind function
// class -
// symbol sub_1E5DCF64240  category unclassified
// body is Hex-Rays output, unmodified: 00364240.c
// RVA 0x364240  EA 0x1E5DCF64240  size 439
// name sub_1E5DCF64240
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DCF64240(char *a1, char *a2, _QWORD *a3)
{
  unsigned __int64 v6; // rcx
  __int64 v7; // rdx
  char *v8; // rbx
  __int64 v9; // rax
  __int64 v11; // rax
  char *v13; // rdx
  char v14; // al
  __m128d v15; // xmm1
  __int64 v16; // rcx
  __m128d v17; // [rsp+20h] [rbp-40h] BYREF
  _BYTE v18[24]; // [rsp+30h] [rbp-30h] BYREF
  _BYTE v19[24]; // [rsp+48h] [rbp-18h] BYREF
  char *v20; // [rsp+80h] [rbp+20h] BYREF
  char v21; // [rsp+98h] [rbp+38h]

  v20 = a1;
  v6 = (unsigned __int8)*a1;
  if ( (unsigned __int8)(v6 - 48) > 9u )
  {
    LOBYTE(v6) = v6 - 65;
    if ( (unsigned __int8)v6 > 0x39u || (v11 = 0x3FFFFFF43FFFFFFLL, !_bittest64(&v11, v6)) )
    {
      *(_QWORD *)v18 = &std::exception::vtable;
      *(_OWORD *)&v18[8] = 0;
      *(_QWORD *)&v17.m128d_f64[0] = "invalid format string";
      LOBYTE(v17.m128d_f64[1]) = 1;
      sub_1E5DD0BD930(&v17);
      *(_QWORD *)v18 = &fmt::v11::format_error::vtable;
      v21 = 1;
      sub_1E5DCF6EDC0(v19, v18);
      sub_1E5DD0BE040(v19, &_TI3_AVformat_error_v11_fmt__);
      JUMPOUT(0x1E5DCF643F6LL);
    }
    v13 = a1;
    while ( 1 )
    {
      while ( 1 )
      {
        if ( ++v13 == a2 )
        {
LABEL_25:
          *(_QWORD *)&v17.m128d_f64[0] = a1;
          *(_QWORD *)&v17.m128d_f64[1] = v13 - a1;
          *(_DWORD *)v18 = 2;
          v15 = v17;
          *(__m128d *)&v18[8] = v17;
          v16 = a3[1];
          *(_OWORD *)v16 = *(_OWORD *)v18;
          *(double *)(v16 + 16) = _mm_unpackhi_pd(v15, v15).m128d_f64[0];
          *(_DWORD *)(*a3 + 16LL) = -1;
          return v13;
        }
        v14 = *v13;
        if ( *v13 >= 97 )
          break;
        if ( (v14 < 65 || v14 > 90) && v14 != 95 )
          goto LABEL_23;
      }
      if ( v14 > 122 )
      {
LABEL_23:
        if ( v14 < 48 || v14 > 57 )
          goto LABEL_25;
      }
    }
  }
  v7 = 0;
  if ( (_BYTE)v6 == 48 )
  {
    v8 = a1 + 1;
  }
  else
  {
    v7 = (unsigned int)sub_1E5DCF684F0(&v20, a2, 0x7FFFFFFF);
    v8 = v20;
  }
  if ( v8 == a2 || *v8 != 125 && *v8 != 58 )
    sub_1E5DCF73D10("invalid format string", v7);
  *(_DWORD *)v18 = 1;
  *(_DWORD *)&v18[8] = v7;
  v9 = a3[1];
  *(_OWORD *)v9 = *(_OWORD *)v18;
  *(_QWORD *)(v9 + 16) = *(_QWORD *)&v18[16];
  sub_1E5DCF713E0(*a3);
  return v8;
}

