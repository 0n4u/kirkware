// RVA 0x2AA3E0  EA 0x1E5DCEAA3E0  size 2092
// name sub_1E5DCEAA3E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float *__fastcall sub_1E5DCEAA3E0(__int64 a1)
{
  __m128 v1; // xmm2
  __m128 v2; // xmm1
  __int64 v3; // rax
  void *v4; // rcx
  __m128i v5; // xmm6
  __int64 v6; // rbx
  __int64 v7; // rax
  void *v8; // rcx
  void *v9; // rcx
  __int64 v10; // rax
  void *v11; // rcx
  __int64 v12; // rax
  void *v13; // rcx
  __int64 v14; // rax
  void *v15; // rcx
  __int64 v16; // rax
  void *v17; // rcx
  __int128 v18; // xmm0
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v26; // [rsp+38h] [rbp-D0h]
  __int64 v27; // [rsp+38h] [rbp-D0h]
  __int64 v28; // [rsp+38h] [rbp-D0h]
  __int128 v29; // [rsp+48h] [rbp-C0h] BYREF
  __m128i v30; // [rsp+58h] [rbp-B0h]
  __int128 v31; // [rsp+68h] [rbp-A0h] BYREF
  __m128i si128; // [rsp+78h] [rbp-90h]
  __int128 v33; // [rsp+88h] [rbp-80h] BYREF
  __m128i v34; // [rsp+98h] [rbp-70h]
  __int128 *v35; // [rsp+C0h] [rbp-48h]
  _QWORD v36[6]; // [rsp+C8h] [rbp-40h] BYREF
  _BYTE v37[32]; // [rsp+F8h] [rbp-10h] BYREF
  __int128 *v38; // [rsp+128h] [rbp+20h] BYREF
  __int64 v39; // [rsp+130h] [rbp+28h] BYREF

  v38 = (__int128 *)a1;
  v29 = 0;
  v30.m128i_i64[0] = 4;
  v30.m128i_i64[1] = 15;
  strcpy((char *)&v29, "none");
  v1 = (__m128)*(unsigned int *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 40LL);
  v1.m128_f32[0] = (float)((float)(v1.m128_f32[0] * 0.5) - (float)(*(float *)(qword_1E5DD3EA8C8 + 14652) * 0.5))
                 - *(float *)(qword_1E5DD3EA8C8 + 14584);
  v2 = (__m128)(unsigned int)dword_1E5DD2FAA50;
  v2.m128_f32[0] = *(float *)&dword_1E5DD2FAA50 * 200.0;
  sub_1E5DCE93ED0("triggerbot", _mm_unpacklo_ps(v1, v2).m128_i64[0], 0, (__int64 *)&v29);
  v36[0] = "friends";
  v36[1] = "priority";
  v36[2] = "godded";
  v36[3] = "noclipped";
  v36[4] = &dword_1E5DD25FD28;
  v36[5] = "cloaked";
  v38 = &v33;
  *(_QWORD *)&v33 = ___7___Func_impl_no_alloc_V_lambda_1___2___R_lambda_5___2__initialize_pages_ui__YAXXZ_QEBA_XZ_X__V_std__6B_;
  v35 = &v33;
  v31 = 0;
  si128 = 0;
  *(_QWORD *)&v31 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283990);
  strcpy((char *)v31, "legit_triggerbot");
  v3 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v37, &v31);
  sub_1E5DCE0A810("enable ##triggerbot", (bool *)(*(_QWORD *)v3 + 48LL), 0, 1, (__int64)&v33, 0, 1);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v4 = (void *)v31;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v4 = *(void **)(v31 - 8);
      if ( (unsigned __int64)(v31 - (_QWORD)v4 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        goto LABEL_32;
      }
    }
    sub_1E5DD09C290(v4);
  }
  v5 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  si128 = v5;
  LOBYTE(v31) = 0;
  sub_1E5DCDD6870(
    (float)(*(float *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 40LL) - *(float *)(qword_1E5DD3EA8C8 + 14584))
  - (float)(*(float *)&dword_1E5DD2FAA50 * 70.0),
    -1.0);
  v33 = 0;
  v34 = 0;
  *(_QWORD *)&v33 = sub_1E5DCC108E0(0x20u);
  v34 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A30);
  strcpy((char *)v33, "legit_triggerbot_key_style");
  v6 = *(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v37, &v33);
  v29 = 0;
  v30 = 0;
  *(_QWORD *)&v29 = sub_1E5DCC108E0(0x20u);
  v30 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839D0);
  strcpy((char *)v29, "legit_triggerbot_key");
  v7 = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)&v31, &v29);
  sub_1E5DCE0B170("##triggerbot key", (int *)(*(_QWORD *)v7 + 48LL), (_DWORD *)(v6 + 48), 1);
  if ( v30.m128i_i64[1] <= 0xFuLL )
    goto LABEL_9;
  v8 = (void *)v29;
  if ( (unsigned __int64)(v30.m128i_i64[1] + 1) >= 0x1000 )
  {
    v8 = *(void **)(v29 - 8);
    if ( (unsigned __int64)(v29 - (_QWORD)v8 - 8) > 0x1F )
    {
LABEL_32:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      goto LABEL_33;
    }
  }
  sub_1E5DD09C290(v8);
  v5 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
LABEL_9:
  v30 = v5;
  LOBYTE(v29) = 0;
  if ( v34.m128i_i64[1] <= 0xFuLL )
    goto LABEL_13;
  v9 = (void *)v33;
  if ( (unsigned __int64)(v34.m128i_i64[1] + 1) >= 0x1000 )
  {
    v9 = *(void **)(v33 - 8);
    if ( (unsigned __int64)(v33 - (_QWORD)v9 - 8) > 0x1F )
    {
LABEL_33:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      __debugbreak();
    }
  }
  sub_1E5DD09C290(v9);
LABEL_13:
  v33 = 0;
  v34 = 0;
  *(_QWORD *)&v33 = sub_1E5DCC108E0(0x20u);
  v34 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839F0);
  strcpy((char *)v33, "legit_triggerbot_delay");
  LODWORD(v38) = 1056964608;
  LODWORD(v39) = 0;
  v10 = sub_1E5DCC0FC90((__int64)&qword_1E5DD76CAF0, (__int64)&v31, &v33);
  LODWORD(v26) = 16;
  sub_1E5DCE11570("delay min", 8, (_BYTE *)(*(_QWORD *)v10 + 48LL), &v39, (__int64 *)&v38, "%.3f s", v26);
  if ( v34.m128i_i64[1] > 0xFuLL )
  {
    v11 = (void *)v33;
    if ( (unsigned __int64)(v34.m128i_i64[1] + 1) >= 0x1000 )
    {
      v11 = *(void **)(v33 - 8);
      if ( (unsigned __int64)(v33 - (_QWORD)v11 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v11);
  }
  v33 = 0;
  v34 = 0;
  *(_QWORD *)&v33 = sub_1E5DCC108E0(0x20u);
  v34 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A30);
  strcpy((char *)v33, "legit_triggerbot_delay_max");
  LODWORD(v38) = 1056964608;
  LODWORD(v39) = 0;
  v12 = sub_1E5DCC0FC90((__int64)&qword_1E5DD76CAF0, (__int64)&v31, &v33);
  LODWORD(v27) = 16;
  sub_1E5DCE11570("delay max", 8, (_BYTE *)(*(_QWORD *)v12 + 48LL), &v39, (__int64 *)&v38, "%.3f s", v27);
  if ( v34.m128i_i64[1] > 0xFuLL )
  {
    v13 = (void *)v33;
    if ( (unsigned __int64)(v34.m128i_i64[1] + 1) >= 0x1000 )
    {
      v13 = *(void **)(v33 - 8);
      if ( (unsigned __int64)(v33 - (_QWORD)v13 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v13);
  }
  v33 = 0;
  v34 = 0;
  *(_QWORD *)&v33 = sub_1E5DCC108E0(0x20u);
  v34 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A30);
  strcpy((char *)v33, "legit_triggerbot_hitchance");
  LODWORD(v38) = 1120403456;
  LODWORD(v39) = 0;
  v14 = sub_1E5DCC0FC90((__int64)&qword_1E5DD76CAF0, (__int64)&v31, &v33);
  LODWORD(v28) = 16;
  sub_1E5DCE11570("hitchance", 8, (_BYTE *)(*(_QWORD *)v14 + 48LL), &v39, (__int64 *)&v38, "%.0f%%", v28);
  if ( v34.m128i_i64[1] > 0xFuLL )
  {
    v15 = (void *)v33;
    if ( (unsigned __int64)(v34.m128i_i64[1] + 1) >= 0x1000 )
    {
      v15 = *(void **)(v33 - 8);
      if ( (unsigned __int64)(v33 - (_QWORD)v15 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        JUMPOUT(0x1E5DCEAAC0BLL);
      }
    }
    sub_1E5DD09C290(v15);
  }
  v33 = 0;
  v34 = 0;
  *(_QWORD *)&v33 = sub_1E5DCC108E0(0x20u);
  v34 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A00);
  strcpy((char *)v33, "legit_triggerbot_ignore");
  v16 = sub_1E5DCC0F9E0(29295, (__int64)&v31, &v33);
  sub_1E5DCE0FA30("ignore conditions ##triggerbot", (_QWORD *)(*(_QWORD *)v16 + 48LL), (__int64)v36, 6);
  if ( v34.m128i_i64[1] > 0xFuLL )
  {
    v17 = (void *)v33;
    if ( (unsigned __int64)(v34.m128i_i64[1] + 1) >= 0x1000 )
    {
      v17 = *(void **)(v33 - 8);
      if ( (unsigned __int64)(v33 - (_QWORD)v17 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v17);
  }
  v38 = &v29;
  v18 = 0;
  v30.m128i_i64[0] = 10;
  v30.m128i_i64[1] = 15;
  *(_QWORD *)&v18 = *(_QWORD *)"triggerbot";
  v29 = v18;
  strcpy((char *)&v29 + 8, "ot");
  v31 = 0;
  si128.m128i_i64[0] = 5;
  si128.m128i_i64[1] = 15;
  LODWORD(v31) = *(_DWORD *)"legit";
  WORD2(v31) = (unsigned __int8)aLegit[4];
  sub_1E5DCE84800(&v31, &v29);
  sub_1E5DCDC7B50(2);
  sub_1E5DCDCDC50(v20, v19, v21);
  return sub_1E5DCDCDC50(v23, v22, v24);
}

