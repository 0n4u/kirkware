// RVA 0x1e0e10  size 565 B  kind function
// class -
// symbol sub_1E5DCDE0E10  category unclassified
// body is Hex-Rays output, unmodified: 001e0e10.c
// RVA 0x1E0E10  EA 0x1E5DCDE0E10  size 565
// name sub_1E5DCDE0E10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall sub_1E5DCDE0E10(
        __int64 a1,
        double a2,
        double a3,
        float a4,
        float a5,
        int a6,
        unsigned int a7,
        unsigned int a8)
{
  float v8; // xmm8_4
  float v9; // xmm9_4
  __int64 v10; // rax
  __int64 v11; // rcx
  char v12; // bl
  void *v13; // rcx
  float v14; // xmm7_4
  float v15; // xmm6_4
  __int64 v16; // rcx
  float v17; // xmm9_4
  float v18; // xmm8_4
  __int64 v19; // rcx
  _BYTE v21[16]; // [rsp+30h] [rbp-A8h] BYREF
  __int128 v22; // [rsp+40h] [rbp-98h] BYREF
  __m128i si128; // [rsp+50h] [rbp-88h]

  v8 = a4 * 0.5;
  v9 = a5 * 0.5;
  v22 = 0;
  *(_QWORD *)&v22 = operator_new(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A40);
  strcpy((char *)v22, "esp_other_crosshair_outline");
  v10 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v21, &v22);
  v11 = *(_QWORD *)v10;
  v12 = *(_BYTE *)(*(_QWORD *)v10 + 48LL);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v13 = (void *)v22;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v13 = *(void **)(v22 - 8);
      if ( (unsigned __int64)(v22 - (_QWORD)v13 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v13);
  }
  if ( v12 )
  {
    v14 = (float)(v9 + v9) + 2.0;
    v15 = (float)(v8 + v8) + 2.0;
    sub_1E5DCDE0CA0(v11, _mm_unpacklo_ps(*(__m128 *)&a2, *(__m128 *)&a3).m128_i64[0], v15, v14, a6, a8);
    sub_1E5DCDE0CA0(v16, _mm_unpacklo_ps(*(__m128 *)&a2, *(__m128 *)&a3).m128_i64[0], v14, v15, a6, a8);
  }
  v17 = v9 + v9;
  v18 = v8 + v8;
  sub_1E5DCDE0CA0(v11, _mm_unpacklo_ps(*(__m128 *)&a2, *(__m128 *)&a3).m128_i64[0], v18, v17, a6, a7);
  return sub_1E5DCDE0CA0(v19, _mm_unpacklo_ps(*(__m128 *)&a2, *(__m128 *)&a3).m128_i64[0], v17, v18, a6, a7);
}

