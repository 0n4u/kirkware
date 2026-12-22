// RVA 0x2A9670  EA 0x1E5DCEA9670  size 1842
// name sub_1E5DCEA9670
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float *__fastcall sub_1E5DCEA9670(__int64 a1)
{
  __m128 v1; // xmm2
  __m128 v2; // xmm1
  __int64 v3; // rax
  void *v4; // rcx
  __int64 v5; // rax
  void *v6; // rcx
  __int64 v7; // rax
  void *v8; // rcx
  __int64 v9; // rax
  void *v10; // rcx
  __int64 v11; // rax
  void *v12; // rcx
  __int64 v13; // rax
  void *v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  int v22; // [rsp+38h] [rbp-9h]
  __int64 v23; // [rsp+38h] [rbp-9h]
  __int64 v24; // [rsp+38h] [rbp-9h]
  __int64 v25; // [rsp+38h] [rbp-9h]
  __int64 v26; // [rsp+38h] [rbp-9h]
  __int64 v27; // [rsp+38h] [rbp-9h]
  __int128 v28; // [rsp+48h] [rbp+7h] BYREF
  __int64 v29; // [rsp+58h] [rbp+17h]
  __int64 v30; // [rsp+60h] [rbp+1Fh]
  __int128 v31; // [rsp+68h] [rbp+27h] BYREF
  __m128i si128; // [rsp+78h] [rbp+37h]
  __int64 v33; // [rsp+A8h] [rbp+67h] BYREF
  __int64 v34; // [rsp+B0h] [rbp+6Fh] BYREF

  v33 = a1;
  v28 = 0;
  v29 = 4;
  v30 = 15;
  strcpy((char *)&v28, "none");
  v1 = (__m128)*(unsigned int *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 40LL);
  v1.m128_f32[0] = (float)((float)(v1.m128_f32[0] * 0.5) - (float)(*(float *)(qword_1E5DD3EA8C8 + 14652) * 0.5))
                 - *(float *)(qword_1E5DD3EA8C8 + 14584);
  v2 = (__m128)(unsigned int)dword_1E5DD2FAA50;
  v2.m128_f32[0] = *(float *)&dword_1E5DD2FAA50 * 240.0;
  sub_1E5DCE93ED0("smoothing", _mm_unpacklo_ps(v1, v2).m128_i64[0], 0, (__int64 *)&v28);
  v31 = 0;
  si128 = 0;
  *(_QWORD *)&v31 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839E0);
  strcpy((char *)v31, "legit_smoothing_delta");
  LODWORD(v33) = 1065353216;
  LODWORD(v34) = 1036831949;
  v3 = sub_1E5DCC0FC90((__int64)&qword_1E5DD76CAF0, (__int64)&v28, &v31);
  v22 = 16;
  sub_1E5DCE11570("delta", 8, (_BYTE *)(*(_QWORD *)v3 + 48LL), &v34, &v33, "%.2f", v22);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v4 = (void *)v31;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v4 = *(void **)(v31 - 8);
      if ( (unsigned __int64)(v31 - (_QWORD)v4 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v4);
  }
  sub_1E5DCDD6870(0.0, -1.0);
  sub_1E5DCEA1A00("How fast overall and precise you want to it move.");
  v31 = 0;
  si128 = 0;
  *(_QWORD *)&v31 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A10);
  strcpy((char *)v31, "legit_smoothing_distance");
  LODWORD(v33) = 1120403456;
  LODWORD(v34) = 1065353216;
  v5 = sub_1E5DCC0FC90((__int64)&qword_1E5DD76CAF0, (__int64)&v28, &v31);
  LODWORD(v23) = 16;
  sub_1E5DCE11570("range", 8, (_BYTE *)(*(_QWORD *)v5 + 48LL), &v34, &v33, "%.2f", v23);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v6 = (void *)v31;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v6 = *(void **)(v31 - 8);
      if ( (unsigned __int64)(v31 - (_QWORD)v6 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v6);
  }
  sub_1E5DCDD6870(0.0, -1.0);
  sub_1E5DCEA1A00("Affects 'normalization', the higher the value, the more normalization will be used on distance.");
  v31 = 0;
  si128 = 0;
  *(_QWORD *)&v31 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A10);
  strcpy((char *)v31, "legit_smoothing_multiply");
  LODWORD(v33) = 1084227584;
  LODWORD(v34) = 1065353216;
  v7 = sub_1E5DCC0FC90((__int64)&qword_1E5DD76CAF0, (__int64)&v28, &v31);
  LODWORD(v24) = 48;
  sub_1E5DCE11570("multiply", 8, (_BYTE *)(*(_QWORD *)v7 + 48LL), &v34, &v33, "%.2f", v24);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v8 = (void *)v31;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v8 = *(void **)(v31 - 8);
      if ( (unsigned __int64)(v31 - (_QWORD)v8 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v8);
  }
  sub_1E5DCDD6870(0.0, -1.0);
  sub_1E5DCEA1A00("Affects 'delta', the higher the value, the less precise but faster it will move.");
  v31 = 0;
  si128 = 0;
  *(_QWORD *)&v31 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A20);
  strcpy((char *)v31, "legit_smoothing_overshoot");
  LODWORD(v33) = 1077936128;
  LODWORD(v34) = 1065353216;
  v9 = sub_1E5DCC0FC90((__int64)&qword_1E5DD76CAF0, (__int64)&v28, &v31);
  LODWORD(v25) = 16;
  sub_1E5DCE11570("overshoot", 8, (_BYTE *)(*(_QWORD *)v9 + 48LL), &v34, &v33, "%.2f", v25);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v10 = (void *)v31;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v10 = *(void **)(v31 - 8);
      if ( (unsigned __int64)(v31 - (_QWORD)v10 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v10);
  }
  sub_1E5DCDD6870(0.0, -1.0);
  sub_1E5DCEA1A00("Prevents aimbot from overshooting, higher means less tolerance to overshooting.");
  v31 = 0;
  si128 = 0;
  *(_QWORD *)&v31 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A60);
  strcpy((char *)v31, "legit_smoothing_normalization");
  LODWORD(v33) = 1110704128;
  LODWORD(v34) = 1065353216;
  v11 = sub_1E5DCC0FC90((__int64)&qword_1E5DD76CAF0, (__int64)&v28, &v31);
  LODWORD(v26) = 16;
  sub_1E5DCE11570("normalization", 8, (_BYTE *)(*(_QWORD *)v11 + 48LL), &v34, &v33, "%.2f", v26);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v12 = (void *)v31;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v12 = *(void **)(v31 - 8);
      if ( (unsigned __int64)(v31 - (_QWORD)v12 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        JUMPOUT(0x1E5DCEA9DA1LL);
      }
    }
    sub_1E5DD09C290(v12);
  }
  sub_1E5DCDD6870(0.0, -1.0);
  sub_1E5DCEA1A00("Smooths aimbot slower based on how close your angle is to the target.");
  v31 = 0;
  si128 = 0;
  *(_QWORD *)&v31 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A60);
  strcpy((char *)v31, "legit_smoothing_randomization");
  LODWORD(v33) = 1065353216;
  LODWORD(v34) = 0;
  v13 = sub_1E5DCC0FC90((__int64)&qword_1E5DD76CAF0, (__int64)&v28, &v31);
  LODWORD(v27) = 16;
  sub_1E5DCE11570("randomization", 8, (_BYTE *)(*(_QWORD *)v13 + 48LL), &v34, &v33, "%.2f", v27);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v14 = (void *)v31;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v14 = *(void **)(v31 - 8);
      if ( (unsigned __int64)(v31 - (_QWORD)v14 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v14);
  }
  sub_1E5DCDD6870(0.0, -1.0);
  sub_1E5DCEA1A00("Adds extra randomization to the smoothing.");
  sub_1E5DCDC7B50(2);
  sub_1E5DCDCDC50(v16, v15, v17);
  return sub_1E5DCDCDC50(v19, v18, v20);
}

