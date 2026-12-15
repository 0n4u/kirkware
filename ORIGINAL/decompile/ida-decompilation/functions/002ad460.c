// RVA 0x2AD460  EA 0x1E5DCEAD460  size 3470
// name sub_1E5DCEAD460
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float *__fastcall sub_1E5DCEAD460(__int64 a1)
{
  __m128 v1; // xmm2
  __m128 v2; // xmm1
  __int64 v3; // rax
  void *v4; // rcx
  __m128i v5; // xmm6
  _WORD *v6; // rax
  __int64 v7; // rbx
  _WORD *v8; // rax
  __int64 v9; // rax
  void *v10; // rcx
  void *v11; // rcx
  __int64 v12; // rax
  __int64 v13; // r8
  void *v14; // rcx
  int v15; // ebx
  void *v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // r8
  void *v20; // rcx
  int v21; // ebx
  void *v22; // rcx
  int v23; // ebx
  int v24; // ebx
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // r8
  void *v30; // rcx
  __int64 v31; // rax
  void *v32; // rcx
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // r8
  __int64 v40; // [rsp+30h] [rbp-D0h]
  __int128 v41; // [rsp+40h] [rbp-C0h] BYREF
  __m128i v42; // [rsp+50h] [rbp-B0h]
  __int64 v43; // [rsp+78h] [rbp-88h]
  __int128 v44; // [rsp+80h] [rbp-80h] BYREF
  __m128i v45; // [rsp+90h] [rbp-70h]
  __int128 *v46; // [rsp+B8h] [rbp-48h]
  __int128 v47; // [rsp+C0h] [rbp-40h] BYREF
  __m128i si128; // [rsp+D0h] [rbp-30h]
  __int128 v49; // [rsp+E0h] [rbp-20h] BYREF
  __m128i v50; // [rsp+F0h] [rbp-10h]
  _QWORD v51[3]; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v52[4]; // [rsp+118h] [rbp+18h] BYREF
  _QWORD v53[7]; // [rsp+138h] [rbp+38h] BYREF
  __int128 *v54; // [rsp+190h] [rbp+90h] BYREF
  __int64 v55; // [rsp+198h] [rbp+98h] BYREF

  v54 = (__int128 *)a1;
  v44 = 0;
  v45.m128i_i64[0] = 4;
  v45.m128i_i64[1] = 15;
  strcpy((char *)&v44, "none");
  v1 = (__m128)*(unsigned int *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 40LL);
  v1.m128_f32[0] = (float)((float)(v1.m128_f32[0] * 0.5) - (float)(*(float *)(qword_1E5DD3EA8C8 + 14652) * 0.5))
                 - *(float *)(qword_1E5DD3EA8C8 + 14584);
  v2 = (__m128)(unsigned int)dword_1E5DD3BB900;
  v2.m128_f32[0] = *(float *)&dword_1E5DD3BB900 * *(float *)&dword_1E5DD2FAA50;
  sub_1E5DCE93ED0("antiaim", _mm_unpacklo_ps(v1, v2).m128_i64[0], 0, (__int64 *)&v44);
  dword_1E5DD3BB900 = 1130102784;
  v51[0] = "forward";
  v51[1] = "backward";
  v51[2] = "custom";
  v52[0] = "none";
  v52[1] = "jitter";
  v52[2] = "spin";
  v52[3] = "random";
  v53[0] = "off";
  v53[1] = "down";
  v53[2] = "up";
  v53[3] = "random";
  v54 = &v41;
  v43 = 0;
  v47 = 0;
  si128 = 0;
  *(_QWORD *)&v47 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839C0);
  strcpy((char *)v47, "rage_antiaim_enable");
  v3 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v49, &v47);
  sub_1E5DCE0A810("enable ##antiaim", (bool *)(*(_QWORD *)v3 + 48LL), 0, 0, (__int64)&v41, 0, 1);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v4 = (void *)v47;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v4 = *(void **)(v47 - 8);
      if ( (unsigned __int64)(v47 - (_QWORD)v4 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        goto LABEL_51;
      }
    }
    sub_1E5DD09C290(v4);
  }
  v5 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  si128 = v5;
  LOBYTE(v47) = 0;
  sub_1E5DCDD6870(
    (float)(*(float *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 40LL) - *(float *)(qword_1E5DD3EA8C8 + 14584))
  - (float)(*(float *)&dword_1E5DD2FAA50 * 70.0),
    -1.0);
  v41 = 0;
  v42 = 0;
  v6 = (_WORD *)sub_1E5DCC108E0(0x20u);
  *(_QWORD *)&v41 = v6;
  v42 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A60);
  qmemcpy(v6, "rage_antiaim_enable_key_styl", 28);
  v6[14] = (unsigned __int8)aRageAntiaimEna_0[28];
  v7 = *(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)&v49, &v41);
  v44 = 0;
  v45 = 0;
  v8 = (_WORD *)sub_1E5DCC108E0(0x20u);
  *(_QWORD *)&v44 = v8;
  v45 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A00);
  qmemcpy(v8, "rage_antiaim_enable_ke", 22);
  v8[11] = (unsigned __int8)aRageAntiaimEna[22];
  v9 = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)&v47, &v44);
  sub_1E5DCE0B170("##antiaim key", (int *)(*(_QWORD *)v9 + 48LL), (_DWORD *)(v7 + 48), 1);
  if ( v45.m128i_i64[1] <= 0xFuLL )
    goto LABEL_9;
  v10 = (void *)v44;
  if ( (unsigned __int64)(v45.m128i_i64[1] + 1) >= 0x1000 )
  {
    v10 = *(void **)(v44 - 8);
    if ( (unsigned __int64)(v44 - (_QWORD)v10 - 8) > 0x1F )
    {
LABEL_51:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      goto LABEL_52;
    }
  }
  sub_1E5DD09C290(v10);
  v5 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
LABEL_9:
  v45 = v5;
  LOBYTE(v44) = 0;
  if ( v42.m128i_i64[1] <= 0xFuLL )
    goto LABEL_13;
  v11 = (void *)v41;
  if ( (unsigned __int64)(v42.m128i_i64[1] + 1) >= 0x1000 )
  {
    v11 = *(void **)(v41 - 8);
    if ( (unsigned __int64)(v41 - (_QWORD)v11 - 8) > 0x1F )
    {
LABEL_52:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      __debugbreak();
    }
  }
  sub_1E5DD09C290(v11);
LABEL_13:
  v41 = 0;
  v42 = 0;
  *(_QWORD *)&v41 = sub_1E5DCC108E0(0x20u);
  v42 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839F0);
  strcpy((char *)v41, "rage_antiaim_direction");
  v12 = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)&v47, &v41);
  sub_1E5DCE0F870("direction", (int *)(*(_QWORD *)v12 + 48LL), v13, (__int64)v51, 3, -1);
  if ( v42.m128i_i64[1] > 0xFuLL )
  {
    v14 = (void *)v41;
    if ( (unsigned __int64)(v42.m128i_i64[1] + 1) >= 0x1000 )
    {
      v14 = *(void **)(v41 - 8);
      if ( (unsigned __int64)(v41 - (_QWORD)v14 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v14);
  }
  v41 = 0;
  v42 = 0;
  *(_QWORD *)&v41 = sub_1E5DCC108E0(0x20u);
  v42 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839F0);
  strcpy((char *)v41, "rage_antiaim_direction");
  v15 = *(_DWORD *)(*(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)&v47, &v41) + 48LL);
  if ( v42.m128i_i64[1] > 0xFuLL )
  {
    v16 = (void *)v41;
    if ( (unsigned __int64)(v42.m128i_i64[1] + 1) >= 0x1000 )
    {
      v16 = *(void **)(v41 - 8);
      if ( (unsigned __int64)(v41 - (_QWORD)v16 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v16);
  }
  if ( v15 == 2 )
  {
    *(float *)&dword_1E5DD3BB900 = *(float *)&dword_1E5DD3BB900 + 36.0;
    v44 = 0;
    v45 = 0;
    *(_QWORD *)&v44 = sub_1E5DCC108E0(0x20u);
    v45 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A60);
    strcpy((char *)v44, "rage_antiaim_direction_custom");
    LODWORD(v54) = 180;
    LODWORD(v55) = -180;
    v17 = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)&v47, &v44);
    LODWORD(v40) = 16;
    sub_1E5DCE11570("custom", 4, (_BYTE *)(*(_QWORD *)v17 + 48LL), &v55, (__int64 *)&v54, "%d", v40);
    if ( v45.m128i_i64[1] > 0xFuLL )
      sub_1E5DCC11830((__int64)&v44, (void *)v44, v45.m128i_i64[1]);
  }
  v41 = 0;
  v42 = 0;
  *(_QWORD *)&v41 = sub_1E5DCC108E0(0x20u);
  v42 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839E0);
  strcpy((char *)v41, "rage_antiaim_yaw_type");
  v18 = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)&v47, &v41);
  sub_1E5DCE0F870(byte_1E5DD27BBD8, (int *)(*(_QWORD *)v18 + 48LL), v19, (__int64)v52, 4, -1);
  if ( v42.m128i_i64[1] > 0xFuLL )
  {
    v20 = (void *)v41;
    if ( (unsigned __int64)(v42.m128i_i64[1] + 1) >= 0x1000 )
    {
      v20 = *(void **)(v41 - 8);
      if ( (unsigned __int64)(v41 - (_QWORD)v20 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v20);
  }
  v44 = 0;
  v45 = 0;
  *(_QWORD *)&v44 = sub_1E5DCC108E0(0x20u);
  v45 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839E0);
  strcpy((char *)v44, "rage_antiaim_yaw_type");
  v21 = *(_DWORD *)(*(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)&v47, &v44) + 48LL);
  if ( v45.m128i_i64[1] > 0xFuLL )
  {
    v22 = (void *)v44;
    if ( (unsigned __int64)(v45.m128i_i64[1] + 1) >= 0x1000 )
    {
      v22 = *(void **)(v44 - 8);
      if ( (unsigned __int64)(v44 - (_QWORD)v22 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v22);
  }
  v45 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v44) = 0;
  v23 = v21 - 1;
  if ( v23 )
  {
    v24 = v23 - 1;
    if ( v24 )
    {
      if ( v24 != 1 )
        goto LABEL_40;
      *(float *)&dword_1E5DD3BB900 = *(float *)&dword_1E5DD3BB900 + 36.0;
      v49 = 0;
      v50 = 0;
      *(_QWORD *)&v49 = sub_1E5DCC108E0(0x20u);
      v50 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A20);
      strcpy((char *)v49, "rage_antiaim_random_speed");
      LODWORD(v54) = 100;
      LODWORD(v55) = 1;
      v25 = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)&v47, &v49);
      LODWORD(v40) = 16;
      sub_1E5DCE11570("random speed", 4, (_BYTE *)(*(_QWORD *)v25 + 48LL), &v55, (__int64 *)&v54, "%d %", v40);
    }
    else
    {
      *(float *)&dword_1E5DD3BB900 = *(float *)&dword_1E5DD3BB900 + 36.0;
      v49 = 0;
      v50 = 0;
      *(_QWORD *)&v49 = sub_1E5DCC108E0(0x20u);
      v50 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A00);
      strcpy((char *)v49, "rage_antiaim_spin_speed");
      LODWORD(v54) = 100;
      LODWORD(v55) = 1;
      v26 = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)&v47, &v49);
      LODWORD(v40) = 16;
      sub_1E5DCE11570("spin speed", 4, (_BYTE *)(*(_QWORD *)v26 + 48LL), &v55, (__int64 *)&v54, "%d %", v40);
    }
    if ( v50.m128i_i64[1] > 0xFuLL )
      sub_1E5DCC11830((__int64)&v49, (void *)v49, v50.m128i_i64[1]);
  }
  else
  {
    *(float *)&dword_1E5DD3BB900 = *(float *)&dword_1E5DD3BB900 + 36.0;
    v41 = 0;
    v42 = 0;
    *(_QWORD *)&v41 = sub_1E5DCC108E0(0x20u);
    v42 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A20);
    strcpy((char *)v41, "rage_antiaim_jitter_range");
    LODWORD(v54) = 180;
    LODWORD(v55) = 1;
    v27 = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)&v47, &v41);
    LODWORD(v40) = 16;
    sub_1E5DCE11570("jitter range", 4, (_BYTE *)(*(_QWORD *)v27 + 48LL), &v55, (__int64 *)&v54, "%d", v40);
    sub_1E5DCC10CE0((__int64)&v41);
  }
LABEL_40:
  v41 = 0;
  v42 = 0;
  *(_QWORD *)&v41 = sub_1E5DCC108E0(0x20u);
  v42 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A00);
  strcpy((char *)v41, "rage_antiaim_pitch_type");
  v28 = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)&v47, &v41);
  sub_1E5DCE0F870("pitch", (int *)(*(_QWORD *)v28 + 48LL), v29, (__int64)v53, 4, -1);
  if ( v42.m128i_i64[1] > 0xFuLL )
  {
    v30 = (void *)v41;
    if ( (unsigned __int64)(v42.m128i_i64[1] + 1) >= 0x1000 )
    {
      v30 = *(void **)(v41 - 8);
      if ( (unsigned __int64)(v41 - (_QWORD)v30 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        JUMPOUT(0x1E5DCEAE1EDLL);
      }
    }
    sub_1E5DD09C290(v30);
  }
  v54 = &v44;
  *(_QWORD *)&v44 = ___7___Func_impl_no_alloc_V_lambda_1___2___R_lambda_8___3__initialize_pages_ui__YAXXZ_QEBA_XZ_X__V_std__6B_;
  v46 = &v44;
  v41 = 0;
  v42 = 0;
  *(_QWORD *)&v41 = sub_1E5DCC108E0(0x20u);
  v42 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A10);
  strcpy((char *)v41, "rage_antiaim_fake_enable");
  v31 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v47, &v41);
  sub_1E5DCE0A810("fake angle", (bool *)(*(_QWORD *)v31 + 48LL), 0, 0, (__int64)&v44, 0, 0);
  if ( v42.m128i_i64[1] > 0xFuLL )
  {
    v32 = (void *)v41;
    if ( (unsigned __int64)(v42.m128i_i64[1] + 1) >= 0x1000 )
    {
      v32 = *(void **)(v41 - 8);
      if ( (unsigned __int64)(v41 - (_QWORD)v32 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v32);
  }
  v54 = &v44;
  HIWORD(v44) = 0;
  v45.m128i_i64[0] = 7;
  v45.m128i_i64[1] = 15;
  qmemcpy(&v44, "antiai", 6);
  *(_QWORD *)((char *)&v44 + 6) = (unsigned __int8)aAntiaim[6];
  v41 = 0;
  v42.m128i_i64[0] = 4;
  v42.m128i_i64[1] = 15;
  strcpy((char *)&v41, "rage");
  sub_1E5DCE84800(&v41, &v44);
  sub_1E5DCDC7B50(2);
  sub_1E5DCDCDC50(v34, v33, v35);
  return sub_1E5DCDCDC50(v37, v36, v38);
}

