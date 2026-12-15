// RVA 0x2DDB80  EA 0x1E5DCEDDB80  size 4918
// name sub_1E5DCEDDB80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float *__fastcall sub_1E5DCEDDB80(unsigned __int64 a1)
{
  unsigned __int64 v1; // r12
  __int64 v2; // rdx
  __m128 v3; // xmm2
  unsigned int *v4; // rcx
  __m128 v5; // xmm1
  char v6; // zf
  __m128i si128; // xmm6
  char v8; // di
  char v9; // bl
  unsigned int *v10; // r13
  unsigned int *v11; // rsi
  int v12; // edx
  __int64 *v13; // rax
  unsigned __int64 *v14; // rax
  unsigned __int64 *v15; // rax
  __int128 *v16; // xmm0_8
  __m128i v17; // xmm1
  __int128 *v18; // rdx
  void *v19; // rcx
  void *v20; // rcx
  unsigned int v21; // r8d
  __int64 v22; // r9
  unsigned __int64 *v23; // rax
  unsigned __int64 *v24; // rax
  __int128 *v25; // xmm0_8
  __m128i v26; // xmm1
  __int128 *v27; // rdx
  void *v28; // rcx
  void *v29; // rcx
  void *v30; // rcx
  __int64 v31; // r15
  unsigned int *v32; // r12
  __int64 v33; // r14
  unsigned __int64 v34; // rbx
  __m128 *v35; // rdi
  __m128 *v36; // rdx
  void *v37; // rcx
  const char *v38; // rdx
  __int64 v39; // r8
  __int64 v40; // rax
  const char *v41; // r8
  float v42; // xmm6_4
  __int64 v43; // rdx
  float *v44; // rcx
  char *v45; // rcx
  __int64 v46; // rdi
  __int64 i; // rbx
  __int64 v48; // rsi
  __int64 v49; // rdi
  float v50; // xmm7_4
  float v51; // xmm8_4
  unsigned int v52; // eax
  __int64 v53; // rcx
  __int64 v54; // rbx
  unsigned int v55; // eax
  int v56; // edi
  __int128 v57; // rdi
  unsigned __int64 v58; // rbx
  char *v59; // rdi
  __int64 v60; // rdx
  __int128 *v61; // rsi
  char *v62; // rsi
  char *v63; // rbx
  signed __int64 v64; // rdi
  __int64 v65; // r13
  _OWORD *v66; // rdi
  unsigned __int64 v67; // rsi
  _OWORD *v68; // r14
  unsigned __int64 v69; // rcx
  unsigned __int64 v70; // rbx
  LPVOID *v71; // r14
  LPVOID *v72; // r8
  LPVOID *v73; // r15
  LPVOID *v74; // r15
  LPVOID *v75; // rbx
  signed __int64 v76; // r14
  __int128 *v77; // rax
  LPVOID *v78; // r14
  __int64 v79; // rax
  LPVOID *v80; // rax
  char v81; // bl
  __int64 v82; // rcx
  int v83; // edx
  unsigned int v84; // r8d
  unsigned int v85; // edx
  unsigned __int64 v86; // rax
  void *v87; // rcx
  __int64 v88; // r8
  void *v89; // rcx
  __int64 v90; // r8
  __int64 v91; // rax
  __int64 v92; // rdx
  __int64 v93; // rcx
  int v94; // r8d
  float v95; // xmm6_4
  __int64 v96; // rcx
  float *v97; // rax
  __int128 *v98; // rdx
  void (__fastcall *v99)(_QWORD, __int128 *); // rax
  HANDLE Thread; // rax
  __int64 v101; // rdi
  __int64 v102; // rbx
  void *v103; // rcx
  __int64 v104; // rdx
  __int64 v105; // rcx
  __int64 v106; // r8
  __int64 v107; // rdx
  __int64 v108; // rcx
  __int64 v109; // r8
  __m128 v111; // [rsp+48h] [rbp-C0h] BYREF
  __m128i v112; // [rsp+58h] [rbp-B0h]
  LPVOID lpMem_8[2]; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v114; // [rsp+78h] [rbp-90h]
  __int128 v115; // [rsp+88h] [rbp-80h] BYREF
  __int128 v116; // [rsp+98h] [rbp-70h]
  __int128 v117; // [rsp+A8h] [rbp-60h] BYREF
  __m128i v118; // [rsp+B8h] [rbp-50h]
  __int128 v119; // [rsp+C8h] [rbp-40h] BYREF
  __m128i v120; // [rsp+D8h] [rbp-30h]
  _OWORD v121[2]; // [rsp+E8h] [rbp-20h] BYREF
  __int128 v122; // [rsp+108h] [rbp+0h] BYREF
  __int64 v123; // [rsp+118h] [rbp+10h]
  char v124; // [rsp+120h] [rbp+18h]
  __int128 v125; // [rsp+128h] [rbp+20h] BYREF
  __m128i v126; // [rsp+138h] [rbp+30h]
  __int64 v127[2]; // [rsp+148h] [rbp+40h] BYREF
  char v128[8]; // [rsp+158h] [rbp+50h] BYREF
  unsigned __int64 v129; // [rsp+160h] [rbp+58h]
  __int128 v130; // [rsp+178h] [rbp+70h] BYREF
  __int128 v131; // [rsp+188h] [rbp+80h]
  _BYTE v132[91]; // [rsp+1ADh] [rbp+A5h] BYREF
  unsigned __int64 v133; // [rsp+248h] [rbp+140h] BYREF
  void *v134; // [rsp+250h] [rbp+148h]
  __int64 *v135; // [rsp+258h] [rbp+150h]

  v133 = a1;
  v1 = 0;
  v117 = 0;
  v118.m128i_i64[0] = 4;
  v118.m128i_i64[1] = 15;
  strcpy((char *)&v117, "none");
  v2 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
  v3 = (__m128)*(unsigned int *)(v2 + 40);
  v3.m128_f32[0] = (float)((float)(v3.m128_f32[0] * 0.5) - (float)(*(float *)(qword_1E5DD3EA8C8 + 14652) * 0.5))
                 - *(float *)(qword_1E5DD3EA8C8 + 14584);
  if ( *(_QWORD *)(v2 + 424) || *(_QWORD *)(qword_1E5DD3EA8C8 + 19944) )
    v4 = (unsigned int *)(v2 + 548);
  else
    v4 = (unsigned int *)(v2 + 596);
  v5 = (__m128)*v4;
  v5.m128_f32[0] = v5.m128_f32[0] - *(float *)(v2 + 260);
  sub_1E5DCE93ED0("advanced", _mm_unpacklo_ps(v3, v5).m128_i64[0], 0, (__int64 *)&v117);
  *(float *)&v133 = *(float *)&dword_1E5DD2FAA50 * 6.0;
  *((float *)&v133 + 1) = *(float *)&dword_1E5DD2FAA50 * 5.0;
  sub_1E5DCDC7AC0(14, &v133);
  v6 = byte_1E5DD3EA0BF == 0;
  if ( !byte_1E5DD3EA0BF )
  {
    sub_1E5DCE089E0("start main verbose logging (left panel) to use this section.");
    sub_1E5DCE0CA10();
    v6 = byte_1E5DD3EA0BF == 0;
  }
  sub_1E5DCDD3240(v6);
  v119 = 0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  v120 = si128;
  LOBYTE(v119) = 0;
  v8 = 0;
  v121[0] = 0;
  v121[1] = si128;
  LOBYTE(v121[0]) = 0;
  v122 = 0;
  v123 = 0;
  v124 = 0;
  v9 = 0;
  if ( !(_QWORD)xmmword_1E5DD2FAD20 )
  {
    sub_1E5DCE08980("select a source.");
    goto LABEL_177;
  }
  v134 = &unk_1E5DD2FA280;
  sub_1E5DCC29070((__int64)&unk_1E5DD2FA280);
  v127[0] = (__int64)sub_1E5DCD91380;
  sub_1E5DCC0F400((__int64)v128, (__int64)&qword_1E5DD2FAD10);
  sub_1E5DCEE3C90(&v133, qword_1E5DD76B578, qword_1E5DD76B580, v127);
  if ( v133 != qword_1E5DD76B580 )
  {
    sub_1E5DCEDEEC0(v121);
    v9 = 1;
  }
  sub_1E5DD0A02D0(&unk_1E5DD2FA280);
  if ( !v9 )
  {
    sub_1E5DCE08980("nothing selected.");
    goto LABEL_177;
  }
  LOBYTE(v134) = 1;
  v10 = *((unsigned int **)&v122 + 1);
  if ( (_QWORD)v122 != *((_QWORD *)&v122 + 1) )
  {
    v11 = (unsigned int *)(v122 + 36);
    do
    {
      v12 = *(v11 - 1);
      if ( v12 > 0 )
      {
        v13 = sub_1E5DCC17160(v127, v12);
        v14 = sub_1E5DCC20E50((unsigned __int64 *)v13, 0, (unsigned __int64)"L", 1u);
        v130 = 0;
        v131 = 0;
        v130 = *(_OWORD *)v14;
        v131 = *((_OWORD *)v14 + 1);
        v14[3] = 15;
        *(_BYTE *)v14 = 0;
        v14[2] = 0;
        v15 = sub_1E5DCC2A7F0((unsigned __int64 *)&v130, (__int64)" ", 1u);
        v125 = *(_OWORD *)v15;
        v16 = (__int128 *)v125;
        v126 = *((__m128i *)v15 + 1);
        v17 = v126;
        *(_BYTE *)v15 = 0;
        v15[2] = 0;
        v15[3] = 15;
        v18 = &v125;
        if ( _mm_srli_si128(v17, 8).m128i_u64[0] > 0xF )
          v18 = v16;
        sub_1E5DCC2A7F0((unsigned __int64 *)&v119, (__int64)v18, v17.m128i_u64[0]);
        if ( v126.m128i_i64[1] > 0xFuLL )
        {
          v19 = (void *)v125;
          if ( (unsigned __int64)(v126.m128i_i64[1] + 1) >= 0x1000 )
          {
            v19 = *(void **)(v125 - 8);
            if ( (unsigned __int64)(v125 - (_QWORD)v19 - 8) > 0x1F )
              goto LABEL_210;
          }
          sub_1E5DD09C290(v19);
        }
        sub_1E5DCC10CE0((__int64)&v130);
        if ( v129 > 0xF )
        {
          v20 = (void *)v127[0];
          if ( v129 + 1 >= 0x1000 )
          {
            v20 = *(void **)(v127[0] - 8);
            if ( (unsigned __int64)(v127[0] - (_QWORD)v20 - 8) > 0x1F )
              goto LABEL_211;
          }
          sub_1E5DD09C290(v20);
        }
      }
      v21 = *v11;
      if ( *v11 > 1 )
      {
        v22 = (__int64)v132;
        do
        {
          *(_BYTE *)--v22 = v21 % 0xA + 48;
          v21 /= 0xAu;
        }
        while ( v21 );
        v117 = 0;
        v118 = 0;
        if ( (_BYTE *)v22 == v132 )
        {
          v118 = si128;
          LOBYTE(v117) = 0;
        }
        else
        {
          sub_1E5DCC0CA90((__int64 *)&v117, v22, (unsigned __int64)&v132[-v22]);
        }
        v23 = sub_1E5DCC20E50((unsigned __int64 *)&v117, 0, (unsigned __int64)&unk_1E5DD25FB54, 1u);
        v111 = 0;
        v112 = 0;
        v111 = *(__m128 *)v23;
        v112 = *((__m128i *)v23 + 1);
        v23[3] = 15;
        *(_BYTE *)v23 = 0;
        v23[2] = 0;
        v24 = sub_1E5DCC2A7F0((unsigned __int64 *)&v111, (__int64)" ", 1u);
        v125 = *(_OWORD *)v24;
        v25 = (__int128 *)v125;
        v126 = *((__m128i *)v24 + 1);
        v26 = v126;
        *(_BYTE *)v24 = 0;
        v24[2] = 0;
        v24[3] = 15;
        v27 = &v125;
        if ( _mm_srli_si128(v26, 8).m128i_u64[0] > 0xF )
          v27 = v25;
        sub_1E5DCC2A7F0((unsigned __int64 *)&v119, (__int64)v27, v26.m128i_u64[0]);
        if ( v126.m128i_i64[1] > 0xFuLL )
        {
          v28 = (void *)v125;
          if ( (unsigned __int64)(v126.m128i_i64[1] + 1) >= 0x1000 )
          {
            v28 = *(void **)(v125 - 8);
            if ( (unsigned __int64)(v125 - (_QWORD)v28 - 8) > 0x1F )
              goto LABEL_212;
          }
          sub_1E5DD09C290(v28);
        }
        if ( v112.m128i_i64[1] > 0xFuLL )
        {
          v29 = (void *)v111.m128_u64[0];
          if ( (unsigned __int64)(v112.m128i_i64[1] + 1) >= 0x1000 )
          {
            v29 = *(void **)(v111.m128_u64[0] - 8);
            if ( v111.m128_u64[0] - (unsigned __int64)v29 - 8 > 0x1F )
              goto LABEL_213;
          }
          sub_1E5DD09C290(v29);
        }
        v112 = si128;
        v111.m128_i8[0] = 0;
        if ( v118.m128i_i64[1] > 0xFuLL )
        {
          v30 = (void *)v117;
          if ( (unsigned __int64)(v118.m128i_i64[1] + 1) >= 0x1000 )
          {
            v30 = *(void **)(v117 - 8);
            if ( (unsigned __int64)(v117 - (_QWORD)v30 - 8) > 0x1F )
              goto LABEL_214;
          }
          sub_1E5DD09C290(v30);
        }
      }
      v31 = *(_QWORD *)(v11 - 5);
      if ( v31 == 0x7FFFFFFFFFFFFFFFLL )
        sub_1E5DCC05CE0();
      v32 = v11 - 9;
      if ( *(_QWORD *)(v11 - 3) > 0xFu )
        v32 = *(unsigned int **)v32;
      v111 = 0;
      v33 = v31 + 1;
      v34 = 15;
      v35 = &v111;
      if ( (unsigned __int64)(v31 + 1) > 0xF )
      {
        v34 = v33 | 0xF;
        if ( (v33 | 0xFuLL) <= 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( v34 < 0x16 )
            v34 = 22;
        }
        else
        {
          v34 = 0x7FFFFFFFFFFFFFFFLL;
        }
        v35 = (__m128 *)sub_1E5DCC108E0(v34 + 1);
        v111.m128_u64[0] = (unsigned __int64)v35;
      }
      v112.m128i_i64[0] = v31 + 1;
      v112.m128i_i64[1] = v34;
      sub_1E5DD16B4D0(v35, v32, v31);
      v35->m128_i8[v31] = 10;
      v35->m128_i8[v33] = 0;
      v36 = &v111;
      if ( v112.m128i_i64[1] > 0xFuLL )
        v36 = (__m128 *)v111.m128_u64[0];
      sub_1E5DCC2A7F0((unsigned __int64 *)&v119, (__int64)v36, v112.m128i_u64[0]);
      if ( v112.m128i_i64[1] > 0xFuLL )
      {
        v37 = (void *)v111.m128_u64[0];
        if ( (unsigned __int64)(v112.m128i_i64[1] + 1) >= 0x1000 )
        {
          v37 = *(void **)(v111.m128_u64[0] - 8);
          if ( v111.m128_u64[0] - (unsigned __int64)v37 - 8 > 0x1F )
          {
            sub_1E5DD0C2024(0, 0, 0, 0, 0);
            __debugbreak();
          }
        }
        sub_1E5DD09C290(v37);
      }
      v11 += 10;
      v1 = 0;
    }
    while ( v11 - 9 != v10 );
  }
  sub_1E5DCDC7920(1, (_OWORD *)(qword_1E5DD3EA8C8 + 14804));
  v38 = (const char *)&qword_1E5DD2FAD10;
  if ( *((_QWORD *)&xmmword_1E5DD2FAD20 + 1) > 0xFu )
    v38 = (const char *)qword_1E5DD2FAD10;
  sub_1E5DCE089E0("%s", v38);
  v39 = qword_1E5DD3EA8C8;
  v40 = *(int *)(qword_1E5DD3EA8C8 + 19056);
  if ( (int)v40 >= 1 )
  {
    *(_OWORD *)(qword_1E5DD3EA8C8 + 16LL * *(int *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 19064) + 20 * v40 - 20) + 14804) = *(_OWORD *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 19064) + 20 * v40 - 16);
    --*(_DWORD *)(v39 + 19056);
  }
  v41 = "idle";
  if ( v124 )
    v41 = "capturing";
  sub_1E5DCE08980("%zu lines  %s", 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)&v122 + 1) - v122) >> 3), v41);
  v42 = *(float *)(qword_1E5DD3EA8C8 + 14652);
  v43 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
  if ( *(_QWORD *)(v43 + 424) || *(_QWORD *)(qword_1E5DD3EA8C8 + 19944) )
    v44 = (float *)(v43 + 544);
  else
    v44 = (float *)(v43 + 592);
  v133 = COERCE_UNSIGNED_INT((float)((float)(*v44 - *(float *)(v43 + 256)) - v42) * 0.5);
  v45 = "start logging";
  if ( v124 )
    v45 = "stop logging";
  if ( sub_1E5DCE09160((unsigned __int8 *)v45, &v133, 0) )
    sub_1E5DCD91160();
  sub_1E5DCDD6870(0.0, v42);
  v133 = 3212836864LL;
  if ( sub_1E5DCE09160("clear logs", &v133, 0) )
  {
    v133 = (unsigned __int64)&unk_1E5DD2FA280;
    if ( (unsigned int)sub_1E5DD0A02C8(&unk_1E5DD2FA280) )
      goto LABEL_221;
    if ( dword_1E5DD2FA2CC == 0x7FFFFFFF )
      goto LABEL_222;
    v127[0] = (__int64)sub_1E5DCD91380;
    sub_1E5DCC0F400((__int64)v128, (__int64)&qword_1E5DD2FAD10);
    v135 = v127;
    v46 = qword_1E5DD76B580;
    for ( i = qword_1E5DD76B578; i != v46; i += 64 )
    {
      if ( ((unsigned __int8 (__fastcall *)(char *, __int64))v127[0])(v128, i) )
        break;
    }
    sub_1E5DCC10CE0((__int64)v128);
    if ( i != qword_1E5DD76B580 )
    {
      v48 = *(_QWORD *)(i + 40);
      v49 = *(_QWORD *)(i + 32);
      if ( v49 != v48 )
      {
        do
        {
          sub_1E5DCC10CE0(v49);
          v49 += 40;
        }
        while ( v49 != v48 );
        *(_QWORD *)(i + 40) = *(_QWORD *)(i + 32);
      }
    }
    sub_1E5DD0A02D0(&unk_1E5DD2FA280);
  }
  *(float *)&v133 = *(float *)&dword_1E5DD2FAA50 * 7.0;
  *((float *)&v133 + 1) = *(float *)&dword_1E5DD2FAA50 * 4.0;
  sub_1E5DCDC7AC0(11, &v133);
  sub_1E5DCDC7A40(12, *(float *)(qword_1E5DD3EA8C8 + 14644) * 0.89999998);
  v133 = 0;
  sub_1E5DCE150E0("##verbose_adv_filter", "search...", byte_1E5DD76F130, 128, &v133, 0, nullptr, 0);
  sub_1E5DCDC7B50(2);
  if ( sub_1E5DCDCA450(0x8000) )
    sub_1E5DCDD7D20("filter lines in this log.");
  v50 = *(float *)&dword_1E5DD2FAA50 * 8.0;
  v51 = (float)((float)(*(float *)(qword_1E5DD3EA8C8 + 14640) + *(float *)(qword_1E5DD3EA8C8 + 14640))
              + *(float *)(qword_1E5DD3EA8C8 + 15744))
      + *(float *)(qword_1E5DD3EA8C8 + 14656);
  v111 = *(__m128 *)(qword_1E5DD3EA8C8 + 14980);
  v111.m128_f32[3] = _mm_shuffle_ps(v111, v111, 255).m128_f32[0] * (float)(*(float *)(qword_1E5DD3EA8C8 + 14576) * 0.2);
  v52 = sub_1E5DCDC7170(v111.m128_f32);
  sub_1E5DCDC77F0(5, v52);
  *(float *)&v133 = *(float *)&dword_1E5DD2FAA50 * 8.0;
  *((float *)&v133 + 1) = *(float *)&dword_1E5DD2FAA50 * 7.0;
  sub_1E5DCDC7AC0(2, &v133);
  LODWORD(v133) = 0;
  *((float *)&v133 + 1) = -(float)((float)(v51 + v51) + v50);
  v53 = qword_1E5DD3EA8C8;
  *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
  v54 = *(_QWORD *)(v53 + 16456);
  v55 = sub_1E5DCDC6740("verbose_adv_scroll", 0, *(_DWORD *)(*(_QWORD *)(v54 + 248) + 4LL * *(int *)(v54 + 240) - 4));
  v56 = v55;
  if ( *(_DWORD *)(*(_QWORD *)v54 + 16528LL) == v55 )
    sub_1E5DCDDE8A0(v55, 11, (__int64)"verbose_adv_scroll");
  sub_1E5DCDCD990("verbose_adv_scroll", v56, (float *)&v133, 1, 128);
  sub_1E5DCDC7B50(1);
  if ( (_QWORD)v122 == *((_QWORD *)&v122 + 1) )
  {
    sub_1E5DCE08980("no log lines yet.");
    goto LABEL_172;
  }
  v115 = 0;
  v116 = 0;
  *(_QWORD *)&v57 = -1;
  do
    *(_QWORD *)&v57 = v57 + 1;
  while ( byte_1E5DD76F130[v57] );
  if ( (unsigned __int64)v57 > 0x7FFFFFFFFFFFFFFFLL )
    sub_1E5DCC05CE0();
  if ( (unsigned __int64)v57 > 0xF )
  {
    *((_QWORD *)&v57 + 1) = v57 | 0xF;
    if ( ((unsigned __int64)v57 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( *((_QWORD *)&v57 + 1) < 0x16u )
        *((_QWORD *)&v57 + 1) = 22;
    }
    else
    {
      *((_QWORD *)&v57 + 1) = 0x7FFFFFFFFFFFFFFFLL;
    }
    v58 = sub_1E5DCC108E0(*((_QWORD *)&v57 + 1) + 1LL);
    *(_QWORD *)&v115 = v58;
    v116 = v57;
    sub_1E5DD16B4D0(v58, byte_1E5DD76F130, v57);
    *(_BYTE *)(v58 + v57) = 0;
  }
  else
  {
    *(_QWORD *)&v116 = v57;
    *((_QWORD *)&v116 + 1) = 15;
    sub_1E5DD16B4D0(&v115, byte_1E5DD76F130, v57);
    *((_BYTE *)&v115 + v57) = 0;
  }
  v59 = (char *)&v115;
  v60 = v115;
  if ( *((_QWORD *)&v116 + 1) > 0xFu )
    v59 = (char *)v115;
  v61 = &v115;
  if ( *((_QWORD *)&v116 + 1) > 0xFu )
    v61 = (__int128 *)v115;
  v62 = (char *)v61 + v116;
  v63 = (char *)&v115;
  if ( *((_QWORD *)&v116 + 1) > 0xFu )
    v63 = (char *)v115;
  if ( v63 != v62 )
  {
    v64 = v59 - v63;
    do
    {
      v63[v64] = sub_1E5DD0C718C((unsigned int)*v63);
      ++v63;
    }
    while ( v63 != v62 );
  }
  LOBYTE(v133) = 0;
  if ( !(0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)&v122 + 1) - v122) >> 3)) )
  {
LABEL_167:
    sub_1E5DCE08980("no matches.");
    goto LABEL_168;
  }
  v65 = 0;
  do
  {
    v66 = (_OWORD *)(v65 + v122);
    *(_OWORD *)lpMem_8 = 0;
    v114 = 0;
    v67 = *(_QWORD *)(v65 + v122 + 16);
    v68 = (_OWORD *)(v65 + v122);
    if ( *(_QWORD *)(v65 + v122 + 24) > 0xFu )
      v68 = *(_OWORD **)v66;
    if ( v67 > 0x7FFFFFFFFFFFFFFFLL )
      goto LABEL_220;
    if ( v67 > 0xF )
    {
      v70 = v67 | 0xF;
      if ( (v67 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
      {
        if ( v70 < 0x16 )
          v70 = 22;
      }
      else
      {
        v70 = 0x7FFFFFFFFFFFFFFFLL;
      }
      lpMem_8[0] = (LPVOID)sub_1E5DCC108E0(v70 + 1);
      *(_QWORD *)&v114 = v67;
      *((_QWORD *)&v114 + 1) = v70;
      sub_1E5DD16B4D0(lpMem_8[0], v68, v67 + 1);
      v69 = *((_QWORD *)&v114 + 1);
      v67 = v114;
    }
    else
    {
      *(_QWORD *)&v114 = *(_QWORD *)(v65 + v122 + 16);
      v69 = 15;
      *((_QWORD *)&v114 + 1) = 15;
      *(_OWORD *)lpMem_8 = *v68;
    }
    v71 = lpMem_8;
    v72 = (LPVOID *)lpMem_8[0];
    if ( v69 > 0xF )
      v71 = (LPVOID *)lpMem_8[0];
    v73 = lpMem_8;
    if ( v69 > 0xF )
      v73 = (LPVOID *)lpMem_8[0];
    v74 = (LPVOID *)((char *)v73 + v67);
    v75 = lpMem_8;
    if ( v69 > 0xF )
      v75 = (LPVOID *)lpMem_8[0];
    if ( v75 != v74 )
    {
      v76 = (char *)v71 - (char *)v75;
      do
      {
        *((_BYTE *)v75 + v76) = sub_1E5DD0C718C((unsigned int)*(char *)v75);
        v75 = (LPVOID *)((char *)v75 + 1);
      }
      while ( v75 != v74 );
      v69 = *((_QWORD *)&v114 + 1);
      v67 = v114;
      v72 = (LPVOID *)lpMem_8[0];
    }
    if ( (_QWORD)v116 )
    {
      v77 = &v115;
      if ( *((_QWORD *)&v116 + 1) > 0xFu )
        v77 = (__int128 *)v115;
      v78 = lpMem_8;
      if ( v69 > 0xF )
        v78 = v72;
      if ( (unsigned __int64)v116 > v67 )
        goto LABEL_140;
      v79 = sub_1E5DD09FBB0(v78, (char *)v78 + v67, v77, v116);
      if ( (LPVOID *)v79 == (LPVOID *)((char *)v78 + v67) || v79 - (_QWORD)v78 == -1 )
      {
        v69 = *((_QWORD *)&v114 + 1);
        v72 = (LPVOID *)lpMem_8[0];
LABEL_140:
        if ( v69 > 0xF )
        {
          v80 = v72;
          if ( v69 + 1 >= 0x1000 )
          {
            v72 = (LPVOID *)*(v72 - 1);
            if ( (unsigned __int64)((char *)v80 - (char *)v72 - 8) > 0x1F )
              goto LABEL_218;
          }
          sub_1E5DD09C290(v72);
        }
        v81 = v133;
        goto LABEL_145;
      }
    }
    v81 = 1;
    LOBYTE(v133) = 1;
    sub_1E5DCDD3B50(v1);
    v83 = *((_DWORD *)v66 + 8);
    if ( v83 <= 0 )
    {
      v85 = *((_DWORD *)v66 + 9);
      v86 = *((_QWORD *)v66 + 3);
      if ( v85 <= 1 )
      {
        if ( v86 > 0xF )
          v66 = *(_OWORD **)v66;
        sub_1E5DCE089E0("%s", (const char *)v66);
      }
      else
      {
        if ( v86 > 0xF )
          v66 = *(_OWORD **)v66;
        sub_1E5DCE089E0("x%u  %s", v85, (const char *)v66);
      }
    }
    else
    {
      v84 = *((_DWORD *)v66 + 9);
      if ( v84 <= 1 )
      {
        if ( *((_QWORD *)v66 + 3) > 0xFu )
          v66 = *(_OWORD **)v66;
        sub_1E5DCE089E0("L%d  %s", v83, (const char *)v66);
      }
      else
      {
        if ( *((_QWORD *)v66 + 3) > 0xFu )
          v66 = *(_OWORD **)v66;
        sub_1E5DCE089E0("L%d x%u  %s", v83, v84, (const char *)v66);
      }
    }
    --*(_DWORD *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 240LL);
    v60 = *((_QWORD *)&v114 + 1);
    if ( *((_QWORD *)&v114 + 1) > 0xFu )
    {
      v87 = lpMem_8[0];
      if ( (unsigned __int64)(*((_QWORD *)&v114 + 1) + 1LL) >= 0x1000 )
      {
        v87 = *((void **)lpMem_8[0] - 1);
        if ( (unsigned __int64)((char *)lpMem_8[0] - (char *)v87 - 8) > 0x1F )
        {
LABEL_218:
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_219:
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_220:
          sub_1E5DCC05CE0();
        }
      }
      sub_1E5DD09C290(v87);
    }
LABEL_145:
    ++v1;
    v65 += 40;
    v82 = 0xCCCCCCCCCCCCCCCDuLL;
  }
  while ( v1 < 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)&v122 + 1) - v122) >> 3) );
  if ( !v81 )
    goto LABEL_167;
LABEL_168:
  v88 = *((_QWORD *)&v116 + 1);
  if ( *((_QWORD *)&v116 + 1) > 0xFu )
  {
    v89 = (void *)v115;
    if ( (unsigned __int64)(*((_QWORD *)&v116 + 1) + 1LL) >= 0x1000 )
    {
      v89 = *(void **)(v115 - 8);
      if ( (unsigned __int64)(v115 - (_QWORD)v89 - 8) > 0x1F )
        goto LABEL_219;
    }
    sub_1E5DD09C290(v89);
  }
LABEL_172:
  sub_1E5DCDCDC50(v82, v60, v88);
  v90 = qword_1E5DD3EA8C8;
  v91 = *(int *)(qword_1E5DD3EA8C8 + 19056);
  v8 = (char)v134;
  if ( (int)v91 >= 1 )
  {
    *(_OWORD *)(qword_1E5DD3EA8C8 + 16LL * *(int *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 19064) + 20 * v91 - 20) + 14804) = *(_OWORD *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 19064) + 20 * v91 - 16);
    --*(_DWORD *)(v90 + 19056);
  }
LABEL_177:
  v92 = qword_1E5DD3EA8C8;
  --*(_WORD *)(qword_1E5DD3EA8C8 + 24160);
  v6 = (*(_DWORD *)(v92 + 18832) & 4) == 0;
  v93 = *(int *)(v92 + 19120);
  *(_DWORD *)(v92 + 19120) = v93 - 1;
  v94 = *(_DWORD *)(*(_QWORD *)(v92 + 19128) + 4 * v93 - 8);
  *(_DWORD *)(v92 + 18832) = v94;
  if ( !v6 && (v94 & 4) == 0 )
    *(_DWORD *)(v92 + 14576) = *(_DWORD *)(v92 + 24156);
  if ( v8 )
  {
    v95 = *(float *)(v92 + 14652);
    v96 = *(_QWORD *)(v92 + 16456);
    if ( *(_QWORD *)(v96 + 424) || *(_QWORD *)(v92 + 19944) )
      v97 = (float *)(v96 + 544);
    else
      v97 = (float *)(v96 + 592);
    v133 = COERCE_UNSIGNED_INT((float)((float)(*v97 - *(float *)(v96 + 256)) - v95) * 0.5);
    if ( sub_1E5DCE09160("copy", &v133, 0) )
    {
      v98 = &v119;
      if ( v120.m128i_i64[1] > 0xFuLL )
        v98 = (__int128 *)v119;
      v99 = *(void (__fastcall **)(_QWORD, __int128 *))(qword_1E5DD3EA8C8 + 176);
      if ( v99 )
        v99(*(_QWORD *)(qword_1E5DD3EA8C8 + 184), v98);
      sub_1E5DCE826E0((__int64)"copied to clipboard!", 0);
    }
    sub_1E5DCDD6870(0.0, v95);
    v133 = 3212836864LL;
    if ( sub_1E5DCE09160("export", &v133, 0) )
    {
      Thread = CreateThread(nullptr, 0, (LPTHREAD_START_ROUTINE)sub_1E5DCE91B00, nullptr, 0, nullptr);
      if ( Thread )
        CloseHandle(Thread);
    }
    if ( !sub_1E5DCDCA450(0) )
      goto LABEL_204;
LABEL_203:
    sub_1E5DCDD7D20("exports all verbose sources to text files in the logger/verbose folder.");
    goto LABEL_204;
  }
  if ( !byte_1E5DD3EA0BF )
    goto LABEL_204;
  if ( (unsigned int)sub_1E5DD0A02C8(&unk_1E5DD2FA280) )
LABEL_221:
    sub_1E5DD0A0268(5);
  if ( dword_1E5DD2FA2CC == 0x7FFFFFFF )
  {
LABEL_222:
    dword_1E5DD2FA2CC = 2147483646;
    sub_1E5DD0A0268(6);
  }
  v101 = qword_1E5DD76B578;
  v102 = qword_1E5DD76B580;
  sub_1E5DD0A02D0(&unk_1E5DD2FA280);
  if ( v101 != v102 )
  {
    v133 = 3212836864LL;
    if ( sub_1E5DCE09160("export all", &v133, 0) )
      sub_1E5DCE91240();
    if ( sub_1E5DCDCA450(0) )
      goto LABEL_203;
  }
LABEL_204:
  sub_1E5DCDC7B50(1);
  sub_1E5DCC0EAC0(&v122);
  sub_1E5DCC10CE0((__int64)v121);
  if ( v120.m128i_i64[1] > 0xFuLL )
  {
    v103 = (void *)v119;
    if ( (unsigned __int64)(v120.m128i_i64[1] + 1) < 0x1000
      || (v103 = *(void **)(v119 - 8), (unsigned __int64)(v119 - (_QWORD)v103 - 8) <= 0x1F) )
    {
      sub_1E5DD09C290(v103);
      goto LABEL_208;
    }
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_210:
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_211:
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_212:
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_213:
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_214:
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
    __debugbreak();
  }
LABEL_208:
  sub_1E5DCDC7B50(2);
  sub_1E5DCDCDC50(v105, v104, v106);
  return sub_1E5DCDCDC50(v108, v107, v109);
}

