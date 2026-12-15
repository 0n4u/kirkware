// RVA 0x2A09C0  EA 0x1E5DCEA09C0  size 4149
// name sub_1E5DCEA09C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 sub_1E5DCEA09C0()
{
  char v0; // al
  __int64 v1; // rdx
  bool v2; // bl
  __int64 v3; // rdi
  __m128 *v4; // r12
  unsigned __int64 v5; // r8
  unsigned __int64 result; // rax
  const char *v7; // r15
  __int64 v8; // rbx
  void *v9; // rcx
  const char *v10; // rbx
  __int64 v11; // rsi
  __m128 *v12; // r9
  int v13; // esi
  __int64 v14; // r14
  char v15; // si
  void *v16; // rcx
  void *v17; // rcx
  void *v18; // rcx
  unsigned __int64 v19; // r8
  unsigned __int64 *v20; // rax
  void *v21; // rcx
  unsigned __int64 v22; // r8
  unsigned __int64 *v23; // rax
  unsigned __int64 *v24; // rax
  void *v25; // rcx
  __m128i v26; // xmm0
  void *v27; // rcx
  float v28; // xmm14_4
  float v29; // xmm13_4
  float v30; // xmm15_4
  float v31; // xmm10_4
  unsigned __int8 *v32; // rax
  __int64 v33; // rbx
  __int64 v34; // rcx
  float v35; // xmm11_4
  float v36; // xmm12_4
  unsigned __int8 *v37; // rax
  float v38; // xmm2_4
  unsigned __int8 *v39; // rax
  float v40; // xmm1_4
  float v41; // xmm6_4
  __m128 v42; // xmm9
  __m128 v43; // xmm14
  __m128 v44; // xmm10
  __m128 v45; // xmm11
  __int64 v46; // rbx
  float v47; // xmm9_4
  unsigned int v48; // eax
  float v49; // xmm6_4
  int v50; // eax
  int v51; // esi
  __int64 v52; // r8
  unsigned __int64 *v53; // r8
  unsigned __int64 *v54; // rdx
  __int64 v55; // rsi
  float v56; // xmm6_4
  int v57; // eax
  int v58; // r14d
  float v59; // xmm14_4
  float v60; // xmm0_4
  float v61; // xmm10_4
  float v62; // xmm9_4
  float v63; // xmm13_4
  float v64; // xmm8_4
  float v65; // xmm11_4
  unsigned __int8 *v66; // rdx
  float v67; // xmm2_4
  __int64 v68; // rcx
  __int64 v69; // rax
  unsigned __int8 *v70; // rdx
  float v71; // xmm2_4
  __int64 v72; // rcx
  __int64 v73; // rax
  unsigned __int8 *v74; // rdx
  _BYTE *v75; // rcx
  unsigned __int64 v76; // rdx
  _BYTE *v77; // rax
  __m128i v78; // xmm0
  void *v79; // rcx
  void *v80; // rcx
  __m128 v81; // [rsp+58h] [rbp-B0h] BYREF
  __m128i v82; // [rsp+68h] [rbp-A0h]
  unsigned __int64 v83; // [rsp+78h] [rbp-90h] BYREF
  unsigned __int64 v84; // [rsp+80h] [rbp-88h] BYREF
  float v85; // [rsp+88h] [rbp-80h]
  __int128 v86; // [rsp+90h] [rbp-78h] BYREF
  __m128i si128; // [rsp+A0h] [rbp-68h]
  __int128 v88; // [rsp+B0h] [rbp-58h] BYREF
  __m128i v89; // [rsp+C0h] [rbp-48h]
  float v90; // [rsp+D0h] [rbp-38h]
  __int128 v91; // [rsp+D8h] [rbp-30h] BYREF
  __m128i v92; // [rsp+E8h] [rbp-20h]
  __int128 v93; // [rsp+F8h] [rbp-10h] BYREF
  __m128i v94; // [rsp+108h] [rbp+0h]
  unsigned __int64 v95[3]; // [rsp+118h] [rbp+10h] BYREF
  unsigned __int64 v96; // [rsp+130h] [rbp+28h]
  _BYTE v97[504]; // [rsp+138h] [rbp+30h] BYREF
  float v98; // [rsp+378h] [rbp+270h] BYREF
  float v99; // [rsp+37Ch] [rbp+274h]
  float v100; // [rsp+380h] [rbp+278h] BYREF
  float v101; // [rsp+384h] [rbp+27Ch]
  float v102; // [rsp+388h] [rbp+280h] BYREF
  float v103; // [rsp+38Ch] [rbp+284h]
  float v104; // [rsp+390h] [rbp+288h] BYREF
  float v105; // [rsp+394h] [rbp+28Ch]

  v98 = 0.0;
  v0 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 208LL))(qword_1E5DD3EA8A8);
  v1 = (unsigned int)dword_1E5DD2FA184;
  v2 = v0
    && byte_1E5DD3EA107
    && byte_1E5DD3EA106
    && dword_1E5DD2FA184 > 0
    && dword_1E5DD2FA184 <= *(_DWORD *)(qword_1E5DD3EA8B8 + 28);
  if ( dword_1E5DD76EE2C > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                     + 16LL) )
  {
    sub_1E5DD09BE68(&dword_1E5DD76EE2C);
    if ( dword_1E5DD76EE2C == -1 )
    {
      sub_1E5DD09C278(sub_1E5DD18C800);
      sub_1E5DD09BDFC(&dword_1E5DD76EE2C);
    }
    v1 = (unsigned int)dword_1E5DD2FA184;
  }
  v3 = -1;
  v4 = (__m128 *)&qword_1E5DD3B5398;
  if ( v2 )
  {
    dword_1E5DD76C200 = 0;
    dword_1E5DD3B5420 = v1;
    byte_1E5DD76C224 = byte_1E5DD3EA105;
    if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)qword_1E5DD3EA8A8 + 64LL))(
           qword_1E5DD3EA8A8,
           v1,
           v97) )
    {
      v5 = -1;
      do
        ++v5;
      while ( v97[v5] );
      sub_1E5DCC2A700((__int64)&qword_1E5DD3B5398, (__int64)v97, v5);
    }
  }
  else
  {
    result = (unsigned int)(dword_1E5DD76C200 + 1);
    dword_1E5DD76C200 = result;
    if ( (int)result >= 64 || dword_1E5DD3B5420 <= 0 )
      return result;
  }
  v7 = "first person";
  if ( byte_1E5DD76C224 )
    v7 = "third person";
  v86 = 0;
  *(_QWORD *)&v86 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A70);
  strcpy((char *)v86, "misc_freecam_stop_spectate_key");
  v8 = *(int *)(*(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)&v81, &v86) + 48LL);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v9 = (void *)v86;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v9 = *(void **)(v86 - 8);
      if ( (unsigned __int64)(v86 - (_QWORD)v9 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v9);
  }
  if ( (_DWORD)v8 )
  {
    switch ( (_DWORD)v8 )
    {
      case 0xDB:
        v10 = "[";
        break;
      case 0xDD:
        v10 = (const char *)&unk_1E5DD263FF0;
        break;
      case 0xC0:
        v10 = "`";
        break;
      default:
        if ( (unsigned int)v8 > 0xA5 )
          v10 = "NONE";
        else
          v10 = off_1E5DD25AC10[v8];
        break;
    }
  }
  else
  {
    v10 = "—";
  }
  v11 = xmmword_1E5DD3B53A8;
  if ( (_QWORD)xmmword_1E5DD3B53A8 )
  {
    v81 = 0;
    v82 = 0;
    if ( *((_QWORD *)&xmmword_1E5DD3B53A8 + 1) > 0xFu )
      v4 = (__m128 *)qword_1E5DD3B5398;
    v14 = 0x7FFFFFFFFFFFFFFFLL;
    if ( (unsigned __int64)xmmword_1E5DD3B53A8 > 0x7FFFFFFFFFFFFFFFLL )
      sub_1E5DCC05CE0();
    if ( (unsigned __int64)xmmword_1E5DD3B53A8 > 0xF )
    {
      if ( ((unsigned __int64)xmmword_1E5DD3B53A8 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
      {
        v14 = xmmword_1E5DD3B53A8 | 0xF;
        if ( ((unsigned __int64)xmmword_1E5DD3B53A8 | 0xF) < 0x16 )
          v14 = 22;
      }
      v81.m128_u64[0] = sub_1E5DCC108E0(v14 + 1);
      v82.m128i_i64[0] = v11;
      v82.m128i_i64[1] = v14;
      sub_1E5DD16B4D0(v81.m128_u64[0], v4, v11 + 1);
    }
    else
    {
      v82.m128i_i64[0] = xmmword_1E5DD3B53A8;
      v82.m128i_i64[1] = 15;
      v81 = *v4;
    }
    v12 = &v81;
    v13 = 2;
  }
  else
  {
    v88 = 0;
    v89 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838C0);
    LOWORD(v88) = *(_WORD *)"...";
    WORD1(v88) = (unsigned __int8)asc_1E5DD26E7F0[2];
    v12 = (__m128 *)&v88;
    v13 = 1;
  }
  v98 = *(float *)&v13;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283950);
  strcpy((char *)&v86, "spectating: ");
  BYTE13(v86) = 0;
  HIWORD(v86) = 0;
  sub_1E5DCC62CC0(v95, (unsigned __int8)v13, &v86, v12);
  v15 = v13 | 4;
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v16 = (void *)v86;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v16 = *(void **)(v86 - 8);
      if ( (unsigned __int64)(v86 - (_QWORD)v16 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        goto LABEL_148;
      }
    }
    sub_1E5DD09C290(v16);
  }
  if ( (v15 & 2) != 0 )
  {
    v15 &= ~2u;
    if ( v82.m128i_i64[1] > 0xFuLL )
    {
      v17 = (void *)v81.m128_u64[0];
      if ( (unsigned __int64)(v82.m128i_i64[1] + 1) < 0x1000
        || (v17 = *(void **)(v81.m128_u64[0] - 8), v81.m128_u64[0] - (unsigned __int64)v17 - 8 <= 0x1F) )
      {
        sub_1E5DD09C290(v17);
        goto LABEL_56;
      }
LABEL_148:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      goto LABEL_149;
    }
  }
LABEL_56:
  if ( (v15 & 1) != 0 && v89.m128i_i64[1] > 0xFuLL )
  {
    v18 = (void *)v88;
    if ( (unsigned __int64)(v89.m128i_i64[1] + 1) >= 0x1000 )
    {
      v18 = *(void **)(v88 - 8);
      if ( (unsigned __int64)(v88 - (_QWORD)v18 - 8) > 0x1F )
        goto LABEL_153;
    }
    sub_1E5DD09C290(v18);
  }
  v81 = 0;
  v82 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838F0);
  strcpy((char *)&v81, "view: ");
  v19 = -1;
  do
    ++v19;
  while ( v7[v19] );
  v20 = sub_1E5DCC2A7F0((unsigned __int64 *)&v81, (__int64)v7, v19);
  v93 = 0;
  v94 = 0;
  v93 = *(_OWORD *)v20;
  v94 = *((__m128i *)v20 + 1);
  *(_BYTE *)v20 = 0;
  v20[2] = 0;
  v20[3] = 15;
  if ( v82.m128i_i64[1] > 0xFuLL )
  {
    v21 = (void *)v81.m128_u64[0];
    if ( (unsigned __int64)(v82.m128i_i64[1] + 1) < 0x1000
      || (v21 = *(void **)(v81.m128_u64[0] - 8), v81.m128_u64[0] - (unsigned __int64)v21 - 8 <= 0x1F) )
    {
      sub_1E5DD09C290(v21);
      goto LABEL_67;
    }
LABEL_149:
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
    goto LABEL_150;
  }
LABEL_67:
  v88 = 0;
  v89 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838F0);
  strcpy((char *)&v88, "press ");
  v22 = -1;
  do
    ++v22;
  while ( v10[v22] );
  v23 = sub_1E5DCC2A7F0((unsigned __int64 *)&v88, (__int64)v10, v22);
  v86 = 0;
  si128 = 0;
  v86 = *(_OWORD *)v23;
  si128 = *((__m128i *)v23 + 1);
  v23[3] = 15;
  *(_BYTE *)v23 = 0;
  v23[2] = 0;
  v24 = sub_1E5DCC2A7F0((unsigned __int64 *)&v86, (__int64)" to stop spectating", 0x13u);
  v91 = 0;
  v92 = 0;
  v91 = *(_OWORD *)v24;
  v92 = *((__m128i *)v24 + 1);
  *(_BYTE *)v24 = 0;
  v24[2] = 0;
  v24[3] = 15;
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v25 = (void *)v86;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) < 0x1000
      || (v25 = *(void **)(v86 - 8), (unsigned __int64)(v86 - (_QWORD)v25 - 8) <= 0x1F) )
    {
      sub_1E5DD09C290(v25);
      goto LABEL_73;
    }
LABEL_150:
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
    goto LABEL_151;
  }
LABEL_73:
  v26 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  si128 = v26;
  LOBYTE(v86) = 0;
  if ( v89.m128i_i64[1] <= 0xFuLL )
    goto LABEL_77;
  v27 = (void *)v88;
  if ( (unsigned __int64)(v89.m128i_i64[1] + 1) >= 0x1000 )
  {
    v27 = *(void **)(v88 - 8);
    if ( (unsigned __int64)(v88 - (_QWORD)v27 - 8) > 0x1F )
    {
LABEL_151:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      goto LABEL_152;
    }
  }
  sub_1E5DD09C290(v27);
  v26 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
LABEL_77:
  v89 = v26;
  LOBYTE(v88) = 0;
  v28 = *(float *)&dword_1E5DD2FAA50 * 16.0;
  v90 = *(float *)&dword_1E5DD2FAA50 * 16.0;
  v29 = *(float *)&dword_1E5DD2FAA50 * 12.0;
  v30 = *(float *)&dword_1E5DD2FAA50 * 6.0;
  v31 = *(float *)&dword_1E5DD2FAA50 * 24.0;
  v32 = (unsigned __int8 *)v95;
  if ( v96 > 0xF )
    v32 = (unsigned __int8 *)v95[0];
  v33 = qword_1E5DD3EA8C8;
  v34 = *(_QWORD *)(qword_1E5DD3EA8C8 + 15736);
  v35 = *(float *)(qword_1E5DD3EA8C8 + 15744);
  v85 = v35;
  if ( v32 )
  {
    sub_1E5DCDFF070(v34, &v100, v35, 3.4028235e38, -1.0, v32, 0, nullptr);
    v98 = (float)(int)(float)(v100 + 0.99998999);
    v35 = v101;
    v85 = v101;
    v34 = *(_QWORD *)(v33 + 15736);
    v36 = *(float *)(v33 + 15744);
  }
  else
  {
    v98 = 0.0;
    v36 = v35;
  }
  v37 = (unsigned __int8 *)&v93;
  if ( v94.m128i_i64[1] > 0xFuLL )
    v37 = (unsigned __int8 *)v93;
  v38 = v36;
  if ( v37 )
  {
    sub_1E5DCDFF070(v34, &v102, v36, 3.4028235e38, -1.0, v37, 0, nullptr);
    v100 = (float)(int)(float)(v102 + 0.99998999);
    v36 = v103;
    v34 = *(_QWORD *)(v33 + 15736);
    v38 = *(float *)(v33 + 15744);
  }
  else
  {
    v100 = 0.0;
  }
  v39 = (unsigned __int8 *)&v91;
  if ( v92.m128i_i64[1] > 0xFuLL )
    v39 = (unsigned __int8 *)v91;
  if ( v39 )
  {
    sub_1E5DCDFF070(v34, &v104, v38, 3.4028235e38, -1.0, v39, 0, nullptr);
    v40 = (float)(int)(float)(v104 + 0.99998999);
    v38 = v105;
  }
  else
  {
    v40 = 0.0;
  }
  v102 = v40;
  v41 = v28 + v28;
  v42 = (__m128)COERCE_UNSIGNED_INT((float)(int)(float)((float)((float)(fmaxf(fmaxf(v98, v100), v40) + (float)(v28 + v28))
                                                              + v31)
                                                      + 0.5));
  v43 = (__m128)COERCE_UNSIGNED_INT((float)(int)(float)((float)((float)(*(float *)(v33 + 16) - v42.m128_f32[0]) * 0.5)
                                                      + 0.5));
  v104 = (float)(int)(float)(v31 + 0.5);
  v44 = v42;
  v44.m128_f32[0] = v42.m128_f32[0] + v43.m128_f32[0];
  v45 = (__m128)COERCE_UNSIGNED_INT((float)(int)(float)((float)((float)((float)(v36 + v35) + v38) + (float)(v29 + v29))
                                                      + 0.5));
  v45.m128_f32[0] = v45.m128_f32[0] + v104;
  v46 = sub_1E5DCDCAA90(**(_QWORD **)(v33 + 19216), 1, (__int64)"##Foreground");
  v47 = v42.m128_f32[0] - v41;
  v81 = *(__m128 *)(qword_1E5DD3EA8C8 + 14964);
  v81.m128_f32[3] = _mm_shuffle_ps(v81, v81, 255).m128_f32[0] * *(float *)(qword_1E5DD3EA8C8 + 14576);
  v48 = sub_1E5DCDC7170(v81.m128_f32);
  v81.m128_f32[0] = (float)(unsigned __int8)v48 * 0.0039215689;
  v81.m128_f32[1] = (float)BYTE1(v48) * 0.0039215689;
  v81.m128_f32[2] = (float)BYTE2(v48) * 0.0039215689;
  v81.m128_f32[3] = (float)HIBYTE(v48) * 0.0039215689;
  v84 = _mm_unpacklo_ps(v44, v45).m128_u64[0];
  v49 = v104;
  v83 = _mm_unpacklo_ps(v43, (__m128)LODWORD(v104)).m128_u64[0];
  sub_1E5DCE820B0(HIWORD(v48), v83, v84, v81.m128_f32, v30 + 4.0, 4.0, v46);
  v81 = *(__m128 *)(qword_1E5DD3EA8C8 + 14868);
  v81.m128_f32[3] = _mm_shuffle_ps(v81, v81, 255).m128_f32[0] * *(float *)(qword_1E5DD3EA8C8 + 14576);
  v50 = sub_1E5DCDC7170(v81.m128_f32);
  sub_1E5DCDF9FB0(v46, (int *)&v83, (int *)&v84, v50, v30, 0);
  v81 = *(__m128 *)(qword_1E5DD3EA8C8 + 14948);
  v81.m128_f32[3] = _mm_shuffle_ps(v81, v81, 255).m128_f32[0] * *(float *)(qword_1E5DD3EA8C8 + 14576);
  v51 = sub_1E5DCDC7170(v81.m128_f32);
  if ( (v51 & 0xFF000000) != 0 )
  {
    if ( (*(_BYTE *)(v46 + 48) & 1) != 0 )
    {
      *(float *)&v83 = v44.m128_f32[0] - 0.5;
      *((float *)&v83 + 1) = v45.m128_f32[0] - 0.5;
      *(float *)&v84 = v43.m128_f32[0] + 0.5;
      *((float *)&v84 + 1) = v49 + 0.5;
      v53 = &v83;
      v54 = &v84;
    }
    else
    {
      *(float *)&v84 = v44.m128_f32[0] - 0.49000001;
      *((float *)&v84 + 1) = v45.m128_f32[0] - 0.49000001;
      *(float *)&v83 = v43.m128_f32[0] + 0.5;
      *((float *)&v83 + 1) = v49 + 0.5;
      v53 = &v84;
      v54 = &v83;
    }
    sub_1E5DCDF9A50(v46, (__int64)v54, (__int64)v53, v30, 0);
    sub_1E5DCDF7B00(v46, *(float **)(v46 + 128), *(_DWORD *)(v46 + 120), v51, 1, 1.0);
    *(_DWORD *)(v46 + 120) = 0;
    v52 = qword_1E5DD3EA8C8;
  }
  v55 = *(_QWORD *)(v52 + 15736);
  v56 = *(float *)(v52 + 15744);
  v81 = *(__m128 *)(v52 + 14820);
  v81.m128_f32[3] = _mm_shuffle_ps(v81, v81, 255).m128_f32[0] * *(float *)(v52 + 14576);
  v57 = sub_1E5DCDC7170(v81.m128_f32);
  v58 = v57;
  v59 = v43.m128_f32[0] + v90;
  v60 = (float)((float)(v47 - v98) * 0.5) + v59;
  v61 = (float)((float)(v47 - v100) * 0.5) + v59;
  v62 = (float)((float)(v47 - v102) * 0.5) + v59;
  v63 = v29 + v104;
  v64 = v63 + v85;
  v65 = (float)(v63 + v85) + v36;
  v66 = (unsigned __int8 *)v95;
  if ( v96 > 0xF )
    v66 = (unsigned __int8 *)v95[0];
  v98 = v60;
  v99 = v63;
  v67 = v56;
  v68 = v55;
  if ( (v57 & 0xFF000000) != 0 )
  {
    v69 = -1;
    do
      ++v69;
    while ( v66[v69] );
    if ( v66 != &v66[v69] )
    {
      if ( !v55 )
        v68 = *(_QWORD *)(*(_QWORD *)(v46 + 56) + 8LL);
      if ( v56 == 0.0 )
        v67 = *(float *)(*(_QWORD *)(v46 + 56) + 16LL);
      v81 = *(__m128 *)(v46 + 136);
      sub_1E5DCDFF2D0(v68, (int *)v46, v67, &v98, v58, v81.m128_f32, v66, (unsigned __int64)&v66[v69], 0.0, 0);
    }
  }
  v70 = (unsigned __int8 *)&v93;
  if ( v94.m128i_i64[1] > 0xFuLL )
    v70 = (unsigned __int8 *)v93;
  v98 = v61;
  v99 = v64;
  v71 = v56;
  v72 = v55;
  if ( (v58 & 0xFF000000) != 0 )
  {
    v73 = -1;
    do
      ++v73;
    while ( v70[v73] );
    if ( v70 != &v70[v73] )
    {
      if ( !v55 )
        v72 = *(_QWORD *)(*(_QWORD *)(v46 + 56) + 8LL);
      if ( v56 == 0.0 )
        v71 = *(float *)(*(_QWORD *)(v46 + 56) + 16LL);
      v81 = *(__m128 *)(v46 + 136);
      sub_1E5DCDFF2D0(v72, (int *)v46, v71, &v98, v58, v81.m128_f32, v70, (unsigned __int64)&v70[v73], 0.0, 0);
    }
  }
  v74 = (unsigned __int8 *)&v91;
  v75 = (_BYTE *)v91;
  result = v92.m128i_u64[1];
  if ( v92.m128i_i64[1] > 0xFuLL )
    v74 = (unsigned __int8 *)v91;
  v98 = v62;
  v99 = v65;
  if ( (v58 & 0xFF000000) != 0 )
  {
    do
      ++v3;
    while ( v74[v3] );
    if ( v74 != &v74[v3] )
    {
      if ( !v55 )
        v55 = *(_QWORD *)(*(_QWORD *)(v46 + 56) + 8LL);
      if ( v56 == 0.0 )
        v56 = *(float *)(*(_QWORD *)(v46 + 56) + 16LL);
      v81 = *(__m128 *)(v46 + 136);
      sub_1E5DCDFF2D0(v55, (int *)v46, v56, &v98, v58, v81.m128_f32, v74, (unsigned __int64)&v74[v3], 0.0, 0);
      result = v92.m128i_u64[1];
      v75 = (_BYTE *)v91;
    }
  }
  if ( result > 0xF )
  {
    v76 = result + 1;
    v77 = v75;
    if ( v76 < 0x1000 || (v75 = *((_BYTE **)v75 - 1), (unsigned __int64)(v77 - v75 - 8) <= 0x1F) )
    {
      result = sub_1E5DD09C290(v75);
      goto LABEL_133;
    }
LABEL_152:
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
    goto LABEL_153;
  }
LABEL_133:
  v78 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  v92 = v78;
  LOBYTE(v91) = 0;
  if ( v94.m128i_i64[1] <= 0xFuLL )
    goto LABEL_137;
  v79 = (void *)v93;
  if ( (unsigned __int64)(v94.m128i_i64[1] + 1) >= 0x1000 )
  {
    v79 = *(void **)(v93 - 8);
    if ( (unsigned __int64)(v93 - (_QWORD)v79 - 8) > 0x1F )
    {
LABEL_153:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      JUMPOUT(0x1E5DCEA19F4LL);
    }
  }
  result = sub_1E5DD09C290(v79);
  v78 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
LABEL_137:
  v94 = v78;
  LOBYTE(v93) = 0;
  if ( v96 > 0xF )
  {
    v80 = (void *)v95[0];
    if ( v96 + 1 >= 0x1000 )
    {
      v80 = *(void **)(v95[0] - 8);
      if ( v95[0] - (unsigned __int64)v80 - 8 > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    return sub_1E5DD09C290(v80);
  }
  return result;
}

