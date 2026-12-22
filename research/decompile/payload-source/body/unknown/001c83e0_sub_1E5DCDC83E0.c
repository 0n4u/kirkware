// RVA 0x1c83e0  size 732 B  kind function
// class -
// symbol sub_1E5DCDC83E0  category unknown
// body is Hex-Rays output, unmodified: 001c83e0.c
// RVA 0x1C83E0  EA 0x1E5DCDC83E0  size 732
// name sub_1E5DCDC83E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDC83E0(
        __int64 a1,
        float *a2,
        float *a3,
        __int64 a4,
        __int64 a5,
        __int64 *a6,
        float *a7,
        float *a8)
{
  __int64 v10; // rdi
  __int64 v12; // rsi
  float *v14; // rax
  float v15; // xmm4_4
  float v16; // xmm5_4
  float *v17; // r8
  float *v18; // r9
  char v19; // cl
  bool v20; // al
  float v21; // xmm2_4
  __int64 result; // rax
  float *v23; // r8
  float *v24; // r9
  __int64 v25; // rcx
  bool v26; // zf
  unsigned int v27; // xmm1_4
  __int64 v28; // rcx
  char v29; // [rsp+48h] [rbp-38h]
  __int64 v30; // [rsp+50h] [rbp-30h] BYREF
  __int64 v31; // [rsp+58h] [rbp-28h] BYREF
  __m128 v32; // [rsp+60h] [rbp-20h] BYREF
  __int64 v33; // [rsp+B8h] [rbp+38h] BYREF

  v10 = a5;
  v12 = qword_1E5DD3EA8C8;
  v33 = *(_QWORD *)a2;
  if ( a6 )
  {
    v14 = (float *)&v31;
    v31 = *a6;
  }
  else
  {
    if ( a4 == a5 )
    {
      HIDWORD(v30) = *(_DWORD *)(qword_1E5DD3EA8C8 + 15744);
      LODWORD(v30) = 0;
    }
    else
    {
      sub_1E5DCDFF070(*(_QWORD *)(qword_1E5DD3EA8C8 + 15736), (unsigned int)&a6, (_DWORD)a3, a4, 0, a4, a5, 0);
      HIDWORD(v30) = HIDWORD(a6);
      *(float *)&v30 = (float)(int)(float)(*(float *)&a6 + 0.99998999);
    }
    v14 = (float *)&v30;
  }
  v15 = *v14;
  v16 = v14[1];
  v17 = a8;
  if ( !a8 )
    v17 = a2;
  v18 = a8 + 2;
  if ( !a8 )
    v18 = a3;
  v19 = (float)(v15 + *(float *)&v33) >= *v18 || (float)(v16 + *((float *)&v33 + 1)) >= v18[1];
  if ( a8 )
  {
    v20 = *v17 > *(float *)&v33 || v17[1] > *((float *)&v33 + 1);
    v19 |= v20;
  }
  if ( *a7 > 0.0 )
    LODWORD(v33) = fmaxf(*(float *)&v33, (float)((float)((float)(*a3 - *(float *)&v33) - v15) * *a7) + *(float *)&v33);
  v21 = a7[1];
  if ( v21 > 0.0 )
    HIDWORD(v33) = fmaxf(
                     *((float *)&v33 + 1),
                     (float)((float)((float)(a3[1] - *((float *)&v33 + 1)) - v16) * v21) + *((float *)&v33 + 1));
  v32 = *(__m128 *)(v12 + 14820);
  v32.m128_f32[3] = _mm_shuffle_ps(v32, v32, 255).m128_f32[0] * *(float *)(v12 + 14576);
  if ( v19 )
  {
    result = sub_1E5DCDC7170(v32.m128_f32);
    if ( (result & 0xFF000000) != 0 )
    {
      if ( !v10 )
      {
        v25 = -1;
        do
          v26 = *(_BYTE *)(a4 + v25++ + 1) == 0;
        while ( !v26 );
        v10 = v25 + a4;
      }
      if ( a4 != v10 )
      {
        v29 = 1;
        v32 = *(__m128 *)(a1 + 136);
        *(float *)&v27 = fminf(v32.m128_f32[2], *v24);
        v32.m128_i32[0] = fmaxf(v32.m128_f32[0], *v23);
        *(unsigned __int64 *)((char *)v32.m128_u64 + 4) = __PAIR64__(
                                                            v27,
                                                            COERCE_UNSIGNED_INT(fmaxf(v32.m128_f32[1], v23[1])));
        v32.m128_i32[3] = fminf(v32.m128_f32[3], v24[1]);
        return sub_1E5DCDFF2D0(
                 *(_QWORD *)(*(_QWORD *)(a1 + 56) + 8LL),
                 a1,
                 (_DWORD)v23,
                 (unsigned int)&v33,
                 result,
                 (__int64)&v32,
                 a4,
                 v10,
                 0,
                 v29,
                 v30,
                 v31);
      }
    }
  }
  else
  {
    result = sub_1E5DCDC7170(v32.m128_f32);
    if ( (result & 0xFF000000) != 0 )
    {
      if ( !v10 )
      {
        v28 = -1;
        do
          v26 = *(_BYTE *)(a4 + v28++ + 1) == 0;
        while ( !v26 );
        v10 = v28 + a4;
      }
      if ( a4 != v10 )
      {
        v29 = 0;
        v32 = *(__m128 *)(a1 + 136);
        return sub_1E5DCDFF2D0(
                 *(_QWORD *)(*(_QWORD *)(a1 + 56) + 8LL),
                 a1,
                 (_DWORD)v23,
                 (unsigned int)&v33,
                 result,
                 (__int64)&v32,
                 a4,
                 v10,
                 0,
                 v29,
                 v30,
                 v31);
      }
    }
  }
  return result;
}

