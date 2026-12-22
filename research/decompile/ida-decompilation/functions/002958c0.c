// RVA 0x2958C0  EA 0x1E5DCE958C0  size 2378
// name sub_1E5DCE958C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE958C0(unsigned __int8 *a1, __int64 a2)
{
  __int64 v4; // r8
  float *v5; // r15
  int v6; // ebx
  float v7; // xmm3_4
  float v8; // xmm6_4
  int v9; // eax
  __int64 v10; // rcx
  char v11; // r14
  unsigned __int64 v12; // rbx
  unsigned __int64 v13; // r8
  unsigned __int64 *v14; // rax
  int v15; // edx
  float v16; // xmm9_4
  void *v17; // rcx
  float v18; // xmm6_4
  int v19; // eax
  __int64 v20; // rcx
  char v21; // r14
  unsigned __int64 *v22; // rax
  int v23; // edx
  float v24; // xmm10_4
  void *v25; // rcx
  float v26; // xmm6_4
  __int64 v27; // r10
  unsigned int v28; // eax
  unsigned int v29; // r9d
  unsigned int v30; // eax
  __int64 result; // rax
  __int64 v32; // rdx
  __int64 v33; // r8
  __int64 v34; // r10
  __int64 v35; // rcx
  unsigned int v36; // eax
  float v37; // xmm6_4
  __int64 v38; // rbx
  float v39; // xmm6_4
  __int64 v40; // rbx
  __int64 v41; // rbx
  float v42; // xmm1_4
  __int64 v43; // rcx
  unsigned int v44; // eax
  __int64 v45; // rcx
  __int64 v46; // r10
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // rcx
  __int64 v50; // r8
  __int64 v51; // rdx
  __int64 v52; // rcx
  __m128 v53; // [rsp+58h] [rbp-79h] BYREF
  __m128i si128; // [rsp+68h] [rbp-69h]
  float v55; // [rsp+78h] [rbp-59h] BYREF
  float v56; // [rsp+7Ch] [rbp-55h]
  float v57; // [rsp+80h] [rbp-51h]
  float v58; // [rsp+84h] [rbp-4Dh]
  __int128 v59; // [rsp+88h] [rbp-49h] BYREF
  __m128i v60; // [rsp+98h] [rbp-39h]
  float v61; // [rsp+148h] [rbp+77h] BYREF
  float v62; // [rsp+14Ch] [rbp+7Bh]
  char v63; // [rsp+150h] [rbp+7Fh] BYREF

  v4 = qword_1E5DD3EA8C8;
  *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
  v5 = *(float **)(v4 + 16456);
  v6 = sub_1E5DCDC9E60((__int64)v5, a1);
  sub_1E5DCDFF070(
    *(_QWORD *)(qword_1E5DD3EA8C8 + 15736),
    &v61,
    *(float *)(qword_1E5DD3EA8C8 + 15744),
    3.4028235e38,
    -1.0,
    byte_1E5DD2703D0,
    0,
    nullptr);
  v7 = v5[65];
  v55 = v5[64];
  v56 = v7;
  v57 = (float)(int)(float)(v61 + 0.99998999) + v55;
  v58 = v62 + v7;
  sub_1E5DCDD66B0((__int64)&v55, v6, nullptr, 0);
  v61 = v57 - v55;
  v62 = v58 - v56;
  sub_1E5DCDD6540(&v61, -1.0);
  if ( (unsigned __int8)sub_1E5DCE08A90(&v55, v6, (char *)&v61, &v63, 0) )
    sub_1E5DCDD7E80(a1);
  v8 = *(float *)&dword_1E5DD2FABC8;
  v9 = sub_1E5DCDC9E60(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456), a1);
  v10 = *(int *)(qword_1E5DD3EA8C8 + 19168);
  v11 = *(_DWORD *)(qword_1E5DD3EA8C8 + 19152) > (int)v10
     && *(_DWORD *)(56 * v10 + *(_QWORD *)(qword_1E5DD3EA8C8 + 19160)) == v9;
  v53 = 0;
  si128 = 0;
  v12 = -1;
  v13 = -1;
  do
    ++v13;
  while ( a1[v13] );
  sub_1E5DCC0CA90((__int64 *)&v53, (__int64)a1, v13);
  v14 = sub_1E5DCC2A7F0((unsigned __int64 *)&v53, (__int64)"##content_anim", 0xEu);
  if ( v14[3] > 0xF )
    v14 = (unsigned __int64 *)*v14;
  v16 = sub_1E5DCE823F0((unsigned __int8 *)v14, v15, v11, 0.0, 0x3F800000u, v8).m128_f32[0];
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v17 = (void *)v53.m128_u64[0];
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v17 = *(void **)(v53.m128_u64[0] - 8);
      if ( v53.m128_u64[0] - (unsigned __int64)v17 - 8 > 0x1F )
        goto LABEL_45;
    }
    sub_1E5DD09C290(v17);
  }
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  v53.m128_i8[0] = 0;
  v18 = *(float *)&dword_1E5DD2FABC8;
  v21 = true;
  if ( !LOBYTE(v61) )
  {
    v19 = sub_1E5DCDC9E60(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456), a1);
    v20 = *(int *)(qword_1E5DD3EA8C8 + 19168);
    if ( *(_DWORD *)(qword_1E5DD3EA8C8 + 19152) <= (int)v20
      || *(_DWORD *)(56 * v20 + *(_QWORD *)(qword_1E5DD3EA8C8 + 19160)) != v19 )
    {
      v21 = false;
    }
  }
  v59 = 0;
  v60 = 0;
  do
    ++v12;
  while ( a1[v12] );
  sub_1E5DCC0CA90((__int64 *)&v59, (__int64)a1, v12);
  v22 = sub_1E5DCC2A7F0((unsigned __int64 *)&v59, (__int64)"##content_hover", 0xFu);
  if ( v22[3] > 0xF )
    v22 = (unsigned __int64 *)*v22;
  v24 = sub_1E5DCE823F0((unsigned __int8 *)v22, v23, v21, 0.0, 0x3F800000u, v18).m128_f32[0];
  if ( v60.m128i_i64[1] > 0xFuLL )
  {
    v25 = (void *)v59;
    if ( (unsigned __int64)(v60.m128i_i64[1] + 1) >= 0x1000 )
    {
      v25 = *(void **)(v59 - 8);
      if ( (unsigned __int64)(v59 - (_QWORD)v25 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        JUMPOUT(0x1E5DCE96209LL);
      }
    }
    sub_1E5DD09C290(v25);
  }
  v60 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v59) = 0;
  v53 = *(__m128 *)(qword_1E5DD3EA8C8 + 14804);
  v26 = *(float *)(qword_1E5DD3EA8C8 + 14576);
  v53.m128_f32[3] = _mm_shuffle_ps(v53, v53, 255).m128_f32[0] * v26;
  sub_1E5DCDC7170(v53.m128_f32);
  v53 = *(__m128 *)(v27 + 14836);
  v53.m128_f32[3] = _mm_shuffle_ps(v53, v53, 255).m128_f32[0] * v26;
  v28 = sub_1E5DCDC7170(v53.m128_f32);
  v53.m128_f32[0] = (float)((float)((float)((float)(unsigned __int8)v29 * 0.0039215689)
                                  - (float)((float)(unsigned __int8)v28 * 0.0039215689))
                          * v24)
                  + (float)((float)(unsigned __int8)v28 * 0.0039215689);
  v53.m128_f32[1] = (float)((float)((float)((float)BYTE1(v29) * 0.0039215689) - (float)((float)BYTE1(v28) * 0.0039215689))
                          * v24)
                  + (float)((float)BYTE1(v28) * 0.0039215689);
  v53.m128_f32[2] = (float)((float)((float)((float)BYTE2(v29) * 0.0039215689) - (float)((float)BYTE2(v28) * 0.0039215689))
                          * v24)
                  + (float)((float)BYTE2(v28) * 0.0039215689);
  v53.m128_f32[3] = (float)((float)((float)((float)HIBYTE(v29) * 0.0039215689)
                                  - (float)((float)HIBYTE(v28) * 0.0039215689))
                          * v24)
                  + (float)((float)HIBYTE(v28) * 0.0039215689);
  v30 = sub_1E5DCDC7170(v53.m128_f32);
  v53.m128_f32[0] = (float)(unsigned __int8)v30 * 0.0039215689;
  v53.m128_f32[1] = (float)BYTE1(v30) * 0.0039215689;
  v53.m128_f32[2] = (float)BYTE2(v30) * 0.0039215689;
  v53.m128_f32[3] = (float)HIBYTE(v30) * 0.0039215689;
  result = sub_1E5DCDC7170(v53.m128_f32);
  if ( (result & 0xFF000000) != 0 )
  {
    v35 = *(_QWORD *)(v33 + 56);
    v53 = *(__m128 *)(v33 + 136);
    result = sub_1E5DCDFF2D0(
               *(_QWORD *)(v35 + 8),
               (int *)v33,
               *(float *)(v35 + 16),
               &v55,
               result,
               v53.m128_f32,
               byte_1E5DD2703D0,
               (unsigned __int64)&unk_1E5DD2703D3,
               0.0,
               0);
    v34 = qword_1E5DD3EA8C8;
  }
  if ( v16 > 0.0099999998 )
  {
    v53 = *(__m128 *)(v34 + 14980);
    v53.m128_f32[3] = _mm_shuffle_ps(v53, v53, 255).m128_f32[0] * *(float *)(v34 + 14576);
    v36 = sub_1E5DCDC7170(v53.m128_f32);
    sub_1E5DCDC77F0(8, v36);
    sub_1E5DCDC7A40(0, v16);
    sub_1E5DCDC7A40(9, *(float *)(qword_1E5DD3EA8C8 + 14644));
    sub_1E5DCDC7A40(10, 1.0);
    v37 = *(float *)&dword_1E5DD2FAA50 * 8.0;
    v38 = qword_1E5DD3EA8C8;
    v53.m128_i32[0] = 14;
    *(unsigned __int64 *)((char *)v53.m128_u64 + 4) = *(_QWORD *)(qword_1E5DD3EA8C8 + 14652);
    sub_1E5DCDDEFD0((int *)(qword_1E5DD3EA8C8 + 19072), (__int64)&v53);
    *(float *)(v38 + 14652) = v37;
    *(float *)(v38 + 14656) = v37;
    v39 = *(float *)&dword_1E5DD2FAA50 * 8.0;
    v40 = qword_1E5DD3EA8C8;
    v53.m128_i32[0] = 2;
    *(unsigned __int64 *)((char *)v53.m128_u64 + 4) = *(_QWORD *)(qword_1E5DD3EA8C8 + 14584);
    sub_1E5DCDDEFD0((int *)(qword_1E5DD3EA8C8 + 19072), (__int64)&v53);
    *(float *)(v40 + 14584) = v39;
    *(float *)(v40 + 14588) = v39;
    v41 = qword_1E5DD3EA8C8;
    v53.m128_i32[0] = 5;
    *(unsigned __int64 *)((char *)v53.m128_u64 + 4) = *(_QWORD *)(qword_1E5DD3EA8C8 + 14600);
    sub_1E5DCDDEFD0((int *)(qword_1E5DD3EA8C8 + 19072), (__int64)&v53);
    *(_QWORD *)(v41 + 14600) = 0;
    v42 = fmaxf(*(float *)&dword_1E5DD2FAA50 * 200.0, v5[10] * 0.5);
    v43 = qword_1E5DD3EA8C8;
    *(_DWORD *)(qword_1E5DD3EA8C8 + 18936) |= 2u;
    *(float *)(v43 + 18968) = v42;
    *(_DWORD *)(v43 + 18972) = 0;
    *(_DWORD *)(v43 + 18944) = 1;
    if ( *(_DWORD *)(v43 + 19152) <= *(_DWORD *)(v43 + 19168) )
    {
      *(_DWORD *)(v43 + 18936) = 0;
LABEL_40:
      sub_1E5DCDC7B50(6);
      result = sub_1E5DCDC79E0(1);
      goto LABEL_41;
    }
    v44 = sub_1E5DCDC9E60(*(_QWORD *)(v43 + 16456), a1);
    v45 = *(int *)(qword_1E5DD3EA8C8 + 19168);
    if ( *(_DWORD *)(qword_1E5DD3EA8C8 + 19152) <= (int)v45
      || *(_DWORD *)(56 * v45 + *(_QWORD *)(qword_1E5DD3EA8C8 + 19160)) != v44 )
    {
      *(_DWORD *)(qword_1E5DD3EA8C8 + 18936) = 0;
      goto LABEL_40;
    }
    sub_1E5DCDC65B0((__int64)&v53, 20, (int)"##Popup_%08x", v44);
    if ( !sub_1E5DCDD0520((unsigned __int8 *)&v53, nullptr, 67109231) )
    {
      sub_1E5DCDD8650();
      goto LABEL_40;
    }
    v61 = v55;
    v62 = (float)((float)(*(float *)&dword_1E5DD2FAA50 * 20.0) * (float)(1.0 - v16))
        + (float)((float)(*(float *)&dword_1E5DD2FAA50 * 5.0) + v58);
    sub_1E5DCDD35B0(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456), &v61, 0);
    sub_1E5DCDD6AF0(*(float *)(*(_QWORD *)(v46 + 16456) + 40LL) - (float)(*(float *)(v46 + 14584)
                                                                        + *(float *)(v46 + 14584)));
    sub_1E5DCDD6FA0();
    v48 = *(_QWORD *)(a2 + 56);
    if ( v48 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v48 + 16LL))(v48);
      sub_1E5DCDD70E0();
      v49 = qword_1E5DD3EA8C8;
      *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
      v50 = *(_QWORD *)(v49 + 16456);
      v51 = *(int *)(v50 + 456);
      *(_DWORD *)(v50 + 444) = *(_DWORD *)(*(_QWORD *)(v50 + 464) + 4 * v51 - 4);
      *(_DWORD *)(v50 + 456) = v51 - 1;
      sub_1E5DCDD8650();
      goto LABEL_40;
    }
    sub_1E5DD09D5FC(0, v47);
LABEL_45:
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
    __debugbreak();
  }
LABEL_41:
  v52 = *(_QWORD *)(a2 + 56);
  if ( v52 )
  {
    LOBYTE(v32) = v52 != a2;
    result = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v52 + 32LL))(v52, v32);
    *(_QWORD *)(a2 + 56) = 0;
  }
  return result;
}

