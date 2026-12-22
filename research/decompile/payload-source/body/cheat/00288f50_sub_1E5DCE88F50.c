// RVA 0x288f50  size 2399 B  kind function
// class -
// symbol sub_1E5DCE88F50  category cheat
// body is Hex-Rays output, unmodified: 00288f50.c
// RVA 0x288F50  EA 0x1E5DCE88F50  size 2399
// name sub_1E5DCE88F50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char sub_1E5DCE88F50()
{
  float v0; // xmm12_4
  __int64 v1; // rax
  __int64 v2; // rcx
  float v3; // xmm0_4
  float v4; // xmm2_4
  void *v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rcx
  float v8; // xmm0_4
  float v9; // xmm2_4
  void *v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rcx
  float v13; // xmm0_4
  float v14; // xmm2_4
  void *v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rcx
  float v19; // xmm0_4
  float v20; // xmm2_4
  void *v21; // rcx
  __int64 v22; // rdi
  __int64 v23; // r14
  float v24; // xmm2_4
  float v25; // xmm8_4
  float v26; // xmm15_4
  float v27; // xmm13_4
  int *v28; // r15
  float v29; // xmm12_4
  unsigned int v30; // r9d
  float v31; // xmm1_4
  float v32; // xmm0_4
  int v33; // r9d
  float v34; // xmm6_4
  unsigned __int8 *v35; // rbx
  int v36; // r9d
  __int64 v37; // r8
  float v38; // xmm2_4
  __int64 v39; // rcx
  float v40; // xmm0_4
  __int64 v41; // rcx
  float *v42; // rax
  float v44; // [rsp+58h] [rbp-B0h] BYREF
  int v45; // [rsp+5Ch] [rbp-ACh]
  int v46; // [rsp+60h] [rbp-A8h]
  float v47; // [rsp+64h] [rbp-A4h]
  __int128 v48; // [rsp+68h] [rbp-A0h] BYREF
  __m128i si128; // [rsp+78h] [rbp-90h]
  __m128 v50; // [rsp+88h] [rbp-80h] BYREF
  int v51[2]; // [rsp+98h] [rbp-70h] BYREF
  float v52[2]; // [rsp+A0h] [rbp-68h] BYREF
  float v53[2]; // [rsp+A8h] [rbp-60h] BYREF
  float v54[2]; // [rsp+B0h] [rbp-58h] BYREF
  int v55; // [rsp+B8h] [rbp-50h] BYREF
  const char *v56; // [rsp+C0h] [rbp-48h]
  int v57; // [rsp+C8h] [rbp-40h]
  const char *v58; // [rsp+D0h] [rbp-38h]
  int v59; // [rsp+D8h] [rbp-30h]
  const char *v60; // [rsp+E0h] [rbp-28h]
  int v61; // [rsp+E8h] [rbp-20h]
  const char *v62; // [rsp+F0h] [rbp-18h]
  int v63; // [rsp+F8h] [rbp-10h]
  int *v64; // [rsp+100h] [rbp-8h]
  char v65; // [rsp+108h] [rbp+0h] BYREF
  float v66; // [rsp+1F0h] [rbp+E8h] BYREF
  float v67; // [rsp+1F4h] [rbp+ECh]
  float v68; // [rsp+1F8h] [rbp+F0h]
  float v69; // [rsp+200h] [rbp+F8h] BYREF
  float v70; // [rsp+204h] [rbp+FCh]

  v0 = *(float *)&dword_1E5DD2FAA50;
  v68 = *(float *)&dword_1E5DD2FAA50;
  v55 = -13792116;
  v56 = "bot";
  v48 = 0;
  *(_QWORD *)&v48 = operator_new(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A00);
  strcpy((char *)v48, "esp_player_friend_color");
  v1 = sub_1E5DCC200C0(28524, (__int64)&v50, (size_t *)&v48);
  v2 = *(_QWORD *)v1;
  v3 = *(float *)(*(_QWORD *)v1 + 60LL);
  if ( v3 >= 0.0 )
    v4 = fminf(1.0, v3);
  else
    v4 = 0.0;
  v44 = *(float *)(v2 + 48);
  v45 = *(_DWORD *)(v2 + 52);
  v46 = *(_DWORD *)(v2 + 56);
  v47 = v4;
  v57 = sub_1E5DCDC7170(&v44);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v5 = (void *)v48;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v5 = *(void **)(v48 - 8);
      if ( (unsigned __int64)(v48 - (_QWORD)v5 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v5);
  }
  v58 = "friend";
  v48 = 0;
  si128 = 0;
  *(_QWORD *)&v48 = operator_new(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A20);
  strcpy((char *)v48, "esp_player_priority_color");
  v6 = sub_1E5DCC200C0(114, (__int64)&v50, (size_t *)&v48);
  v7 = *(_QWORD *)v6;
  v8 = *(float *)(*(_QWORD *)v6 + 60LL);
  if ( v8 >= 0.0 )
    v9 = fminf(1.0, v8);
  else
    v9 = 0.0;
  v44 = *(float *)(v7 + 48);
  v45 = *(_DWORD *)(v7 + 52);
  v46 = *(_DWORD *)(v7 + 56);
  v47 = v9;
  v59 = sub_1E5DCDC7170(&v44);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v10 = (void *)v48;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v10 = *(void **)(v48 - 8);
      if ( (unsigned __int64)(v48 - (_QWORD)v10 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v10);
  }
  v60 = "priority";
  v48 = 0;
  si128 = 0;
  *(_QWORD *)&v48 = operator_new(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A70);
  strcpy((char *)v48, "playerlist_secretservice_color");
  v11 = sub_1E5DCC200C0(*(unsigned int *)"_color", (__int64)&v50, (size_t *)&v48);
  v12 = *(_QWORD *)v11;
  v13 = *(float *)(*(_QWORD *)v11 + 60LL);
  if ( v13 >= 0.0 )
    v14 = fminf(1.0, v13);
  else
    v14 = 0.0;
  v44 = *(float *)(v12 + 48);
  v45 = *(_DWORD *)(v12 + 52);
  v46 = *(_DWORD *)(v12 + 56);
  v47 = v14;
  v61 = sub_1E5DCDC7170(&v44);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v15 = (void *)v48;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v15 = *(void **)(v48 - 8);
      if ( (unsigned __int64)(v48 - (_QWORD)v15 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v15);
  }
  v62 = "SS user";
  v48 = 0;
  si128 = 0;
  *(_QWORD *)&v48 = operator_new(0x30u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A90);
  strcpy((char *)v48, "playerlist_highlight_staff_color");
  v17 = sub_1E5DCC200C0(v16, (__int64)&v50, (size_t *)&v48);
  v18 = *(_QWORD *)v17;
  v19 = *(float *)(*(_QWORD *)v17 + 60LL);
  if ( v19 >= 0.0 )
    v20 = fminf(1.0, v19);
  else
    v20 = 0.0;
  v44 = *(float *)(v18 + 48);
  v45 = *(_DWORD *)(v18 + 52);
  v46 = *(_DWORD *)(v18 + 56);
  v47 = v20;
  v63 = sub_1E5DCDC7170(&v44);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v21 = (void *)v48;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v21 = *(void **)(v48 - 8);
      if ( (unsigned __int64)(v48 - (_QWORD)v21 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v21);
  }
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v48) = 0;
  v64 = &dword_1E5DD25FD74;
  v22 = qword_1E5DD3EA8C8;
  *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
  v23 = *(_QWORD *)(*(_QWORD *)(v22 + 16456) + 664LL);
  v24 = (float)(int)(float)(*(float *)(*(_QWORD *)(v22 + 16456) + 260LL) + 0.5);
  v25 = (float)(int)(float)(*(float *)(*(_QWORD *)(v22 + 16456) + 256LL) + 0.5);
  v26 = (float)(int)(float)((float)(*(float *)(v22 + 15744) * 0.72000003) + 0.5);
  v27 = (float)(int)(float)(*(float *)(v22 + 15744) + 0.5);
  v28 = &v55;
  v70 = (float)(int)(float)((float)(v24 + v26) + 0.5);
  *(float *)&v51[1] = v24;
  v53[1] = v24;
  v66 = v0 * 3.0;
  v54[1] = (float)(int)(float)((float)((float)((float)(v26 - v27) * 0.5) + v24) + 0.5);
  v29 = (float)(int)(float)((float)(v0 * 7.0) + 0.5);
  do
  {
    v30 = *v28;
    v31 = *(float *)(v22 + 14576);
    if ( v31 < 1.0 )
      v30 = v30 & 0xFFFFFF | ((int)(float)((float)HIBYTE(v30) * v31) << 24);
    v69 = (float)(int)(float)((float)(v26 + v25) + 0.5);
    *(float *)v51 = v25;
    sub_1E5DCDF9FB0(v23, v51, (int *)&v69, v30, 2.0, 0);
    v32 = *(float *)(qword_1E5DD3EA8C8 + 14576);
    if ( v32 < 1.0 )
      v33 = ((int)(float)(v32 * 35.0) << 24) | 0xFFFFFF;
    else
      v33 = 603979775;
    v52[0] = (float)(int)(float)((float)(v26 + v25) + 0.5);
    v52[1] = v70;
    v53[0] = v25;
    sub_1E5DCDF9EB0(v23, v53, v52, v33, 2.0, 0, 1.0);
    v34 = (float)(int)(float)((float)(v66 + (float)(v26 + v25)) + 0.5);
    v35 = *((unsigned __int8 **)v28 + 1);
    v22 = qword_1E5DD3EA8C8;
    v50 = *(__m128 *)(qword_1E5DD3EA8C8 + 14820);
    v50.m128_f32[3] = _mm_shuffle_ps(v50, v50, 255).m128_f32[0] * (float)(*(float *)(qword_1E5DD3EA8C8 + 14576) * 0.62);
    v36 = sub_1E5DCDC7170(v50.m128_f32);
    v54[0] = v34;
    v37 = *(_QWORD *)(v22 + 15736);
    v38 = v27;
    if ( (v36 & 0xFF000000) != 0 )
    {
      v39 = -1;
      do
        ++v39;
      while ( v35[v39] );
      if ( v35 != &v35[v39] )
      {
        if ( !v37 )
          v37 = *(_QWORD *)(*(_QWORD *)(v23 + 56) + 8LL);
        if ( v27 == 0.0 )
          v38 = *(float *)(*(_QWORD *)(v23 + 56) + 16LL);
        v50 = *(__m128 *)(v23 + 136);
        sub_1E5DCDFF2D0(v37, (int *)v23, v38, v54, v36, v50.m128_f32, v35, (unsigned __int64)&v35[v39], 0.0, 0);
        v22 = qword_1E5DD3EA8C8;
      }
    }
    if ( v35 )
    {
      sub_1E5DCDFF070(*(_QWORD *)(v22 + 15736), &v44, *(float *)(v22 + 15744), 3.4028235e38, -1.0, v35, 0, nullptr);
      v40 = (float)(int)(float)(v44 + 0.99998999);
      v44 = v40;
    }
    else
    {
      v40 = 0.0;
    }
    v25 = (float)(int)(float)((float)((float)(v40 + v34) + v29) + 0.5);
    v28 += 4;
  }
  while ( v28 != (int *)&v65 );
  v41 = *(_QWORD *)(v22 + 16456);
  if ( *(_QWORD *)(v41 + 424) || *(_QWORD *)(v22 + 19944) )
    v42 = (float *)(v41 + 544);
  else
    v42 = (float *)(v41 + 592);
  v66 = *v42 - *(float *)(v41 + 256);
  v67 = (float)(int)(float)((float)((float)(v68 * 4.0) + v26) + 0.5);
  return sub_1E5DCE0CA60(&v66);
}

