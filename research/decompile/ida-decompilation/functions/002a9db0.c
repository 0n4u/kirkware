// RVA 0x2A9DB0  EA 0x1E5DCEA9DB0  size 1579
// name sub_1E5DCEA9DB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float *__fastcall sub_1E5DCEA9DB0(__int64 a1)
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
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  int v20; // [rsp+30h] [rbp-50h]
  __int64 v21; // [rsp+30h] [rbp-50h]
  __int64 v22; // [rsp+30h] [rbp-50h]
  __int64 v23; // [rsp+30h] [rbp-50h]
  __int64 v24; // [rsp+30h] [rbp-50h]
  __int128 v25; // [rsp+40h] [rbp-40h] BYREF
  __int64 v26; // [rsp+50h] [rbp-30h]
  __int64 v27; // [rsp+58h] [rbp-28h]
  __int128 v28; // [rsp+60h] [rbp-20h] BYREF
  __m128i si128; // [rsp+70h] [rbp-10h]
  __int128 *v30; // [rsp+90h] [rbp+10h] BYREF
  __int64 v31; // [rsp+98h] [rbp+18h] BYREF

  v30 = (__int128 *)a1;
  v28 = 0;
  si128.m128i_i64[0] = 4;
  si128.m128i_i64[1] = 15;
  strcpy((char *)&v28, "none");
  v1 = (__m128)*(unsigned int *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 40LL);
  v1.m128_f32[0] = (float)((float)(v1.m128_f32[0] * 0.5) - (float)(*(float *)(qword_1E5DD3EA8C8 + 14652) * 0.5))
                 - *(float *)(qword_1E5DD3EA8C8 + 14584);
  v2 = (__m128)(unsigned int)dword_1E5DD2FAA50;
  v2.m128_f32[0] = *(float *)&dword_1E5DD2FAA50 * 200.0;
  sub_1E5DCE93ED0("humanization", _mm_unpacklo_ps(v1, v2).m128_i64[0], 0, (__int64 *)&v28);
  v28 = 0;
  si128 = 0;
  *(_QWORD *)&v28 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A10);
  strcpy((char *)v28, "legit_reaction_delay_min");
  LODWORD(v30) = 1056964608;
  LODWORD(v31) = 0;
  v3 = sub_1E5DCC0FC90((__int64)&qword_1E5DD76CAF0, (__int64)&v25, &v28);
  v20 = 16;
  sub_1E5DCE11570("reaction delay min", 8, (_BYTE *)(*(_QWORD *)v3 + 48LL), &v31, (__int64 *)&v30, "%.3f s", v20);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v4 = (void *)v28;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v4 = *(void **)(v28 - 8);
      if ( (unsigned __int64)(v28 - (_QWORD)v4 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v4);
  }
  sub_1E5DCDD6870(0.0, -1.0);
  sub_1E5DCEA1A00("minimum wait after acquiring a target before aim assist starts.");
  v28 = 0;
  si128 = 0;
  *(_QWORD *)&v28 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A10);
  strcpy((char *)v28, "legit_reaction_delay_max");
  LODWORD(v30) = 1056964608;
  LODWORD(v31) = 0;
  v5 = sub_1E5DCC0FC90((__int64)&qword_1E5DD76CAF0, (__int64)&v25, &v28);
  LODWORD(v21) = 16;
  sub_1E5DCE11570("reaction delay max", 8, (_BYTE *)(*(_QWORD *)v5 + 48LL), &v31, (__int64 *)&v30, "%.3f s", v21);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v6 = (void *)v28;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v6 = *(void **)(v28 - 8);
      if ( (unsigned __int64)(v28 - (_QWORD)v6 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v6);
  }
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283980);
  strcpy((char *)&v28, "legit_aim_noise");
  LODWORD(v30) = 1065353216;
  LODWORD(v31) = 0;
  v7 = sub_1E5DCC0FC90((__int64)&qword_1E5DD76CAF0, (__int64)&v25, &v28);
  LODWORD(v22) = 16;
  sub_1E5DCE11570("aim noise", 8, (_BYTE *)(*(_QWORD *)v7 + 48LL), &v31, (__int64 *)&v30, "%.1f px", v22);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v8 = (void *)v28;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v8 = *(void **)(v28 - 8);
      if ( (unsigned __int64)(v28 - (_QWORD)v8 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v8);
  }
  v28 = 0;
  si128 = 0;
  *(_QWORD *)&v28 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839D0);
  strcpy((char *)v28, "legit_max_angle_step");
  LODWORD(v30) = 1110704128;
  LODWORD(v31) = 0;
  v9 = sub_1E5DCC0FC90((__int64)&qword_1E5DD76CAF0, (__int64)&v25, &v28);
  LODWORD(v23) = 16;
  sub_1E5DCE11570("max angle step", 8, (_BYTE *)(*(_QWORD *)v9 + 48LL), &v31, (__int64 *)&v30, "%.0f°", v23);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v10 = (void *)v28;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v10 = *(void **)(v28 - 8);
      if ( (unsigned __int64)(v28 - (_QWORD)v10 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        JUMPOUT(0x1E5DCEAA3DALL);
      }
    }
    sub_1E5DD09C290(v10);
  }
  v28 = 0;
  si128 = 0;
  *(_QWORD *)&v28 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839E0);
  strcpy((char *)v28, "legit_aim_skip_chance");
  LODWORD(v30) = 1056964608;
  LODWORD(v31) = 0;
  v11 = sub_1E5DCC0FC90((__int64)&qword_1E5DD76CAF0, (__int64)&v25, &v28);
  LODWORD(v24) = 16;
  sub_1E5DCE11570("skip chance", 8, (_BYTE *)(*(_QWORD *)v11 + 48LL), &v31, (__int64 *)&v30, "%.2f", v24);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v12 = (void *)v28;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v12 = *(void **)(v28 - 8);
      if ( (unsigned __int64)(v28 - (_QWORD)v12 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v12);
  }
  sub_1E5DCDD6870(0.0, -1.0);
  sub_1E5DCEA1A00("chance to skip aim assist on any given tick for less robotic motion.");
  v30 = &v28;
  si128.m128i_i64[0] = 12;
  si128.m128i_i64[1] = 15;
  *(_QWORD *)&v28 = *(_QWORD *)"humanization";
  *((_QWORD *)&v28 + 1) = *(unsigned int *)"tion";
  v25 = 0;
  v26 = 5;
  v27 = 15;
  LODWORD(v25) = *(_DWORD *)"legit";
  WORD2(v25) = (unsigned __int8)aLegit[4];
  sub_1E5DCE84800(&v25, &v28);
  sub_1E5DCDC7B50(2);
  sub_1E5DCDCDC50(v14, v13, v15);
  return sub_1E5DCDCDC50(v17, v16, v18);
}

