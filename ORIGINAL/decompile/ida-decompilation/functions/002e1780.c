// RVA 0x2E1780  EA 0x1E5DCEE1780  size 4875
// name sub_1E5DCEE1780
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float *__fastcall sub_1E5DCEE1780(__int64 a1)
{
  __int64 v1; // rdx
  __m128 v2; // xmm2
  unsigned int *v3; // rcx
  __m128 v4; // xmm1
  char *v5; // r14
  const char *v6; // rdx
  float v7; // xmm4_4
  _BYTE *v8; // rdx
  _BYTE *v9; // rbx
  const char *v10; // rdx
  float v11; // xmm4_4
  _BYTE *v12; // rbx
  const char *v13; // rdx
  float v14; // xmm4_4
  _BYTE *v15; // rbx
  const char *v16; // rdx
  float v17; // xmm4_4
  const char *v18; // rdx
  float v19; // xmm4_4
  _BYTE *v20; // rdx
  void *v21; // rcx
  float v22; // xmm4_4
  __int128 *v23; // rdx
  void *v24; // rcx
  __int64 v25; // rbx
  __int64 v26; // r9
  unsigned __int64 v27; // r8
  int v28; // r13d
  const char *v29; // rdx
  float v30; // xmm4_4
  __int128 *v31; // rdx
  __int64 v32; // r9
  const char *v33; // rdx
  float v34; // xmm4_4
  _BYTE *v35; // rdx
  void *v36; // rcx
  __int64 v37; // rdi
  __int64 v38; // r15
  __int64 v39; // rax
  int v40; // r8d
  unsigned int v41; // esi
  __int64 v42; // rcx
  __int64 v43; // rax
  float v44; // xmm3_4
  float v45; // xmm2_4
  __int64 v46; // rax
  float v47; // xmm1_4
  unsigned __int8 *v48; // r13
  unsigned __int8 *v49; // rdi
  char v50; // r15
  unsigned int v51; // r12d
  unsigned __int8 *v52; // rdi
  int v53; // edi
  __int64 v54; // rax
  int v55; // ecx
  __int64 v56; // rax
  __int64 v57; // rax
  __int64 v58; // rax
  void *v59; // rcx
  __int64 v60; // rax
  __int64 v61; // r12
  int v62; // ecx
  char v63; // di
  int *v64; // r11
  int v65; // r10d
  int v66; // r9d
  const char *v67; // rsi
  const char *v68; // r15
  int v69; // edx
  int *v70; // r11
  int v71; // r10d
  int v72; // r9d
  __int64 v73; // rcx
  __int64 v74; // r9
  char *v75; // rsi
  __int64 v76; // r8
  _BYTE *v77; // rdi
  int v78; // edx
  char v79; // di
  __int64 v80; // r9
  int v81; // edx
  const char *v82; // rcx
  int v83; // r13d
  bool v84; // bl
  const char *v85; // rcx
  int v86; // edi
  int v87; // eax
  __int64 v88; // rax
  __int64 v89; // rbx
  int v90; // edx
  int v91; // esi
  char *v92; // rbx
  __int64 v93; // rdi
  __int128 *v94; // rdx
  __int64 v95; // r8
  _QWORD *v96; // rcx
  char *v97; // rdx
  __int64 v98; // r8
  char *v99; // rcx
  unsigned __int8 *v100; // rcx
  __int64 v101; // rcx
  void *v102; // rcx
  __int64 v103; // rdx
  __int64 v104; // rcx
  __int64 v105; // r8
  __int64 v106; // rdx
  __int64 v107; // rcx
  __int64 v108; // r8
  __int128 v110; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v111; // [rsp+50h] [rbp-B8h]
  __m128i v112; // [rsp+58h] [rbp-B0h]
  __int128 v113; // [rsp+68h] [rbp-A0h] BYREF
  __m128i v114; // [rsp+78h] [rbp-90h]
  __int128 v115; // [rsp+88h] [rbp-80h] BYREF
  __int64 v116; // [rsp+98h] [rbp-70h]
  unsigned __int64 v117; // [rsp+A0h] [rbp-68h]
  __int128 v118; // [rsp+A8h] [rbp-60h] BYREF
  __m128i si128; // [rsp+B8h] [rbp-50h]
  void **v120; // [rsp+C8h] [rbp-40h] BYREF
  char v121; // [rsp+D0h] [rbp-38h]
  __int64 v122; // [rsp+D8h] [rbp-30h]
  char *v123; // [rsp+E8h] [rbp-20h] BYREF
  int v124; // [rsp+F0h] [rbp-18h]
  __int64 v125; // [rsp+F4h] [rbp-14h]
  __int16 v126; // [rsp+FCh] [rbp-Ch]
  __int64 v127; // [rsp+100h] [rbp-8h]
  int v128; // [rsp+108h] [rbp+0h]
  _BYTE v129[11]; // [rsp+12Dh] [rbp+25h] BYREF
  char v130; // [rsp+138h] [rbp+30h] BYREF
  __int128 *v131; // [rsp+588h] [rbp+480h] BYREF
  __int128 *v132; // [rsp+590h] [rbp+488h] BYREF
  char *v133; // [rsp+598h] [rbp+490h]

  HIDWORD(v131) = HIDWORD(a1);
  LODWORD(v131) = 0;
  v113 = 0;
  v114.m128i_i64[0] = 4;
  v114.m128i_i64[1] = 15;
  strcpy((char *)&v113, "none");
  v1 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
  v2 = (__m128)*(unsigned int *)(v1 + 40);
  v2.m128_f32[0] = (float)((float)(v2.m128_f32[0] * 0.5) - (float)(*(float *)(qword_1E5DD3EA8C8 + 14652) * 0.5))
                 - *(float *)(qword_1E5DD3EA8C8 + 14584);
  if ( *(_QWORD *)(v1 + 424) || *(_QWORD *)(qword_1E5DD3EA8C8 + 19944) )
    v3 = (unsigned int *)(v1 + 548);
  else
    v3 = (unsigned int *)(v1 + 596);
  v4 = (__m128)*v3;
  v4.m128_f32[0] = v4.m128_f32[0] - *(float *)(v1 + 260);
  sub_1E5DCE93ED0("advanced", _mm_unpacklo_ps(v2, v4).m128_i64[0], 0, (__int64 *)&v113);
  *(float *)&v131 = *(float *)&dword_1E5DD2FAA50 * 6.0;
  *((float *)&v131 + 1) = *(float *)&dword_1E5DD2FAA50 * 5.0;
  sub_1E5DCDC7AC0(14, &v131);
  if ( (unsigned int)dword_1E5DD3B5390 > 0xFF
    || SHIDWORD(qword_1E5DD43E2A0[32 * (__int64)dword_1E5DD3B5390 + 13862]) <= 0 )
  {
    dword_1E5DD3B5390 = -1;
    goto LABEL_182;
  }
  if ( dword_1E5DD3B5390 == -1 )
  {
LABEL_182:
    sub_1E5DCE08980("nothing selected.");
    goto LABEL_183;
  }
  v5 = (char *)&unk_1E5DD459300 + 256 * (__int64)dword_1E5DD3B5390;
  sub_1E5DCE0CBD0();
  v6 = v5;
  if ( *((_QWORD *)v5 + 3) > 0xFu )
    v6 = *(const char **)v5;
  sub_1E5DCE08800("steam name: %s", v6);
  sub_1E5DCDD6870(0.0, *(float *)&dword_1E5DD2FAA50 * 4.0);
  v8 = v5;
  if ( *((_QWORD *)v5 + 3) > 0xFu )
    v8 = *(_BYTE **)v5;
  sub_1E5DCEA5990("adv_sn", v8, v7);
  sub_1E5DCE0CBD0();
  v9 = v5 + 32;
  v10 = v5 + 32;
  if ( *((_QWORD *)v5 + 7) > 0xFu )
    v10 = *(const char **)v9;
  sub_1E5DCE08800("RP name: %s", v10);
  sub_1E5DCDD6870(0.0, *(float *)&dword_1E5DD2FAA50 * 4.0);
  if ( *((_QWORD *)v5 + 7) > 0xFu )
    v9 = *(_BYTE **)v9;
  sub_1E5DCEA5990("adv_rp", v9, v11);
  sub_1E5DCE0CBD0();
  v12 = v5 + 64;
  v13 = v5 + 64;
  if ( *((_QWORD *)v5 + 11) > 0xFu )
    v13 = *(const char **)v12;
  sub_1E5DCE08800("user group: %s", v13);
  sub_1E5DCDD6870(0.0, *(float *)&dword_1E5DD2FAA50 * 4.0);
  if ( *((_QWORD *)v5 + 11) > 0xFu )
    v12 = *(_BYTE **)v12;
  sub_1E5DCEA5990("adv_ug", v12, v14);
  sub_1E5DCE0CBD0();
  v15 = v5 + 96;
  v16 = v5 + 96;
  if ( *((_QWORD *)v5 + 15) > 0xFu )
    v16 = *(const char **)v15;
  sub_1E5DCE08800("team: %s", v16);
  sub_1E5DCDD6870(0.0, *(float *)&dword_1E5DD2FAA50 * 4.0);
  if ( *((_QWORD *)v5 + 15) > 0xFu )
    v15 = *(_BYTE **)v15;
  sub_1E5DCEA5990("adv_tm", v15, v17);
  sub_1E5DCE88E20((__int64)&v110 + 8, *((float *)v5 + 60), *(float *)qword_1E5DD3EA8B8);
  sub_1E5DCE0CBD0();
  v18 = (char *)&v110 + 8;
  if ( v112.m128i_i64[1] > 0xFuLL )
    v18 = *((const char **)&v110 + 1);
  sub_1E5DCE08800("active this session: %s", v18);
  sub_1E5DCDD6870(0.0, *(float *)&dword_1E5DD2FAA50 * 4.0);
  v20 = (char *)&v110 + 8;
  if ( v112.m128i_i64[1] > 0xFuLL )
    v20 = *((_BYTE **)&v110 + 1);
  sub_1E5DCEA5990("adv_at", v20, v19);
  if ( v112.m128i_i64[1] > 0xFuLL )
  {
    v21 = *((void **)&v110 + 1);
    if ( (unsigned __int64)(v112.m128i_i64[1] + 1) >= 0x1000 )
    {
      v21 = *(void **)(*((_QWORD *)&v110 + 1) - 8LL);
      if ( (unsigned __int64)(*((_QWORD *)&v110 + 1) - (_QWORD)v21 - 8LL) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v21);
  }
  sub_1E5DCC17160((__int64 *)&v113, *((_DWORD *)v5 + 53));
  sub_1E5DCE0CBD0();
  sub_1E5DCE08800("index: %i", *((_DWORD *)v5 + 53));
  sub_1E5DCDD6870(0.0, *(float *)&dword_1E5DD2FAA50 * 4.0);
  v23 = &v113;
  if ( v114.m128i_i64[1] > 0xFuLL )
    v23 = (__int128 *)v113;
  sub_1E5DCEA5990("adv_idx", v23, v22);
  if ( v114.m128i_i64[1] > 0xFuLL )
  {
    v24 = (void *)v113;
    if ( (unsigned __int64)(v114.m128i_i64[1] + 1) >= 0x1000 )
    {
      v24 = *(void **)(v113 - 8);
      if ( (unsigned __int64)(v113 - (_QWORD)v24 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        goto LABEL_187;
      }
    }
    sub_1E5DD09C290(v24);
  }
  v25 = *(_QWORD *)(v5 + 220);
  v132 = (__int128 *)v25;
  v26 = (__int64)v129;
  v27 = v25;
  do
  {
    *(_BYTE *)--v26 = v27 % 0xA + 48;
    v27 /= 0xAu;
  }
  while ( v27 );
  v118 = 0;
  si128 = 0;
  if ( (_BYTE *)v26 == v129 )
  {
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    LOBYTE(v118) = 0;
  }
  else
  {
    sub_1E5DCC0CA90((__int64 *)&v118, v26, (unsigned __int64)&v129[-v26]);
  }
  v28 = 6;
  sub_1E5DCE0CBD0();
  v29 = (const char *)&v118;
  if ( si128.m128i_i64[1] > 0xFuLL )
    v29 = (const char *)v118;
  sub_1E5DCE08800("steamid64: %s", v29);
  sub_1E5DCDD6870(0.0, *(float *)&dword_1E5DD2FAA50 * 4.0);
  v31 = &v118;
  if ( si128.m128i_i64[1] > 0xFuLL )
    v31 = (__int128 *)v118;
  sub_1E5DCEA5990("adv_s64", v31, v30);
  if ( sub_1E5DCC291C0((__int64)&qword_1E5DD76CBD0, v25) )
  {
    sub_1E5DCC29250((__int64)&qword_1E5DD76CBD0, (__int64)&v110 + 8, v25);
    sub_1E5DCE0CBD0();
    v33 = (char *)&v110 + 8;
    if ( v112.m128i_i64[1] > 0xFuLL )
      v33 = *((const char **)&v110 + 1);
    sub_1E5DCE08800("cheat username: %s", v33);
    sub_1E5DCDD6870(0.0, *(float *)&dword_1E5DD2FAA50 * 4.0);
    v35 = (char *)&v110 + 8;
    if ( v112.m128i_i64[1] > 0xFuLL )
      v35 = *((_BYTE **)&v110 + 1);
    sub_1E5DCEA5990("adv_cu", v35, v34);
    if ( v112.m128i_i64[1] > 0xFuLL )
    {
      v36 = *((void **)&v110 + 1);
      if ( (unsigned __int64)(v112.m128i_i64[1] + 1) < 0x1000
        || (v36 = *(void **)(*((_QWORD *)&v110 + 1) - 8LL),
            (unsigned __int64)(*((_QWORD *)&v110 + 1) - (_QWORD)v36 - 8LL) <= 0x1F) )
      {
        sub_1E5DD09C290(v36);
        goto LABEL_56;
      }
LABEL_187:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      __debugbreak();
    }
  }
LABEL_56:
  v131 = &v113;
  v114.m128i_i64[0] = 8;
  v114.m128i_i64[1] = 15;
  v113 = 0x6465636E61766461uLL;
  v116 = 10;
  v117 = 15;
  *(_QWORD *)&v115 = *(_QWORD *)"playerlist";
  *((_QWORD *)&v115 + 1) = *(unsigned __int16 *)"st";
  BYTE10(v115) = 0;
  sub_1E5DCE84470(&v115, &v113, dword_1E5DD3B5390, v32);
  if ( !v5[219]
    && *((_DWORD *)v5 + 53) != (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 96LL))(qword_1E5DD3EA8A8) )
  {
    v37 = sub_1E5DD09F6C0(qword_1E5DD76B810, xmmword_1E5DD76B818, v25);
    v38 = xmmword_1E5DD76B818;
    v39 = sub_1E5DD09F6C0(qword_1E5DD76B828, xmmword_1E5DD76B830, v25);
    *((_QWORD *)&v110 + 1) = "natural";
    v111 = (__int64)"priority";
    v112.m128i_i64[0] = (__int64)"friend";
    if ( v39 == (_QWORD)xmmword_1E5DD76B830 )
    {
      v41 = 0;
      if ( v37 != v38 )
        v41 = 2;
    }
    else
    {
      v41 = 1;
    }
    v42 = qword_1E5DD3EA8C8;
    v133 = (char *)qword_1E5DD3EA8C8;
    v43 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
    v44 = (float)((float)(*(float *)(v43 + 260) - *(float *)(v43 + 36)) + *(float *)(v43 + 136))
        - (float)(*(float *)&dword_1E5DD2FAA50 * 18.0);
    v45 = (float)(*(float *)(v43 + 256) - *(float *)(v43 + 32)) + *(float *)(v43 + 132);
    *(_BYTE *)(v43 + 184) = 1;
    v46 = *(_QWORD *)(v42 + 16456);
    v47 = (float)(*(float *)(v46 + 36) - *(float *)(v46 + 136)) + v44;
    *(float *)(v46 + 256) = (float)(*(float *)(v46 + 32) - *(float *)(v46 + 132)) + v45;
    *(float *)(v46 + 260) = v47;
    *(_BYTE *)(v46 + 321) = 1;
    if ( !(unsigned __int8)sub_1E5DCE0D0F0("##status", *((const char **)&v110 + v41 + 1), v40) )
    {
LABEL_99:
      if ( v41 == 1 )
      {
        v113 = 0;
        v114 = 0;
        *(_QWORD *)&v113 = sub_1E5DCC108E0(0x20u);
        v114 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A20);
        strcpy((char *)v113, "esp_player_priority_color");
        v58 = sub_1E5DCC200C0(114, (__int64)&v115, &v113);
        sub_1E5DCE954D0("priority color", (float *)(*(_QWORD *)v58 + 48LL), 1);
        if ( v114.m128i_i64[1] > 0xFuLL )
        {
          v59 = (void *)v113;
          if ( (unsigned __int64)(v114.m128i_i64[1] + 1) >= 0x1000 )
          {
            v59 = *(void **)(v113 - 8);
            if ( (unsigned __int64)(v113 - (_QWORD)v59 - 8) > 0x1F )
            {
              sub_1E5DD0C2024(0, 0, 0, 0, 0);
              goto LABEL_189;
            }
          }
          sub_1E5DD09C290(v59);
        }
      }
      else if ( v41 == 2 )
      {
        v113 = 0;
        v114 = 0;
        *(_QWORD *)&v113 = sub_1E5DCC108E0(0x20u);
        v114 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A00);
        strcpy((char *)v113, "esp_player_friend_color");
        v60 = sub_1E5DCC200C0(28524, (__int64)&v115, &v113);
        sub_1E5DCE954D0("friend color", (float *)(*(_QWORD *)v60 + 48LL), 1);
        sub_1E5DCC10CE0((__int64)&v113);
      }
      LODWORD(v131) = sub_1E5DCDD6D20();
      *((float *)&v131 + 1) = *(float *)&dword_1E5DD2FAA50 * 25.0;
      if ( !sub_1E5DCE09160("steal name", (unsigned __int64 *)&v131, 0)
        || (v61 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 576LL))(qword_1E5DD3EA8A8)) == 0 )
      {
LABEL_123:
        v79 = 0;
        goto LABEL_124;
      }
      v121 = 1;
      v122 = 0;
      v120 = &NetMessageWriteable::`vftable';
      v126 = 256;
      v127 = 0;
      v128 = 5;
      v123 = &v130;
      v124 = 1024;
      v125 = 0x2000;
      sub_1E5DCC15570((__int64)&v123, 5, 6u);
      v62 = HIDWORD(v125);
      if ( (unsigned int)(v125 - HIDWORD(v125)) >= 8 )
      {
        v63 = BYTE4(v125) & 0x1F;
        HIDWORD(v125) += 8;
        v64 = (int *)&v123[4 * (v62 >> 5)];
        v65 = __ROL4__(1, v63);
        v66 = *v64;
        v64[(0x7Fu >> (31 - v63)) & 1] ^= (0x7Fu >> (31 - v63)) & (v65 ^ v64[(0x7Fu >> (31 - v63)) & 1]);
        *v64 = v66 ^ (255 << (v62 & 0x1F)) & (v65 ^ v66);
        v62 = HIDWORD(v125);
      }
      v67 = "name";
      do
      {
        v68 = v67;
        v69 = *v67++;
        if ( (unsigned int)(v125 - v62) >= 8 )
        {
          HIDWORD(v125) = v62 + 8;
          v70 = (int *)&v123[4 * (v62 >> 5)];
          v71 = __ROL4__(v69, v62 & 0x1F);
          v72 = *v70;
          v70[(0x7Fu >> (31 - (v62 & 0x1F))) & 1] ^= (0x7Fu >> (31 - (v62 & 0x1F)))
                                                   & (v71
                                                    ^ v70[(0x7Fu >> (31 - (v62 & 0x1F))) & 1]);
          *v70 = v72 ^ (255 << (v62 & 0x1F)) & (v71 ^ v72);
          v62 = HIDWORD(v125);
        }
      }
      while ( *v68 );
      v73 = *((_QWORD *)v5 + 2);
      if ( (unsigned __int64)(0x7FFFFFFFFFFFFFFFLL - v73) >= 3 )
      {
        v74 = (__int64)v5;
        if ( *((_QWORD *)v5 + 3) > 0xFu )
          v74 = *(_QWORD *)v5;
        sub_1E5DCC10D60(
          (unsigned __int64)&v113,
          (unsigned __int8)v131,
          (__int64)v5,
          v74,
          v73,
          (__int64)&unk_1E5DD27F7E0,
          3);
        v28 = 14;
        v75 = (char *)&v113;
        if ( v114.m128i_i64[1] > 0xFuLL )
          v75 = (char *)v113;
        if ( v75 )
        {
          do
          {
            v77 = v75;
            v78 = *v75++;
            sub_1E5DCC15570((__int64)&v123, v78, 8u);
          }
          while ( *v77 );
        }
        else
        {
          sub_1E5DCC15570((__int64)&v123, 0, 8u);
        }
        LOBYTE(v76) = 1;
        (*(void (__fastcall **)(__int64, void ***, __int64, _QWORD))(*(_QWORD *)v61 + 320LL))(v61, &v120, v76, 0);
        sub_1E5DCC10CE0((__int64)&v113);
        goto LABEL_123;
      }
LABEL_189:
      sub_1E5DCC05CE0();
    }
    v48 = "*Unknown item*";
    v49 = "*Unknown item*";
    if ( *((_QWORD *)&v110 + 1) )
      v49 = *((unsigned __int8 **)&v110 + 1);
    sub_1E5DCDD3B50(0);
    v131 = nullptr;
    if ( sub_1E5DCE1D3C0(v49, v41 == 0, 0, (float *)&v131) && v41 )
    {
      v50 = 1;
      v41 = 0;
      v51 = 0;
    }
    else
    {
      v51 = v41;
      v50 = 0;
      if ( !v41 )
        sub_1E5DCDD3960();
    }
    --*(_DWORD *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 240LL);
    v52 = "*Unknown item*";
    if ( v111 )
      v52 = (unsigned __int8 *)v111;
    sub_1E5DCDD3B50(1);
    if ( !sub_1E5DCE1D3C0(v52, v41 == 1, 0, (float *)&v131) || v41 == 1 )
    {
      v53 = v41;
      if ( v51 == 1 )
        sub_1E5DCDD3960();
    }
    else
    {
      v50 = 1;
      v41 = 1;
      v53 = 1;
    }
    --*(_DWORD *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 240LL);
    if ( v112.m128i_i64[0] )
      v48 = (unsigned __int8 *)v112.m128i_i64[0];
    sub_1E5DCDD3B50(2);
    if ( sub_1E5DCE1D3C0(v48, v41 == 2, 0, (float *)&v131) )
    {
      if ( v41 != 2 )
      {
        v41 = 2;
        --*(_DWORD *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 240LL);
        sub_1E5DCDD8650();
        goto LABEL_85;
      }
    }
    else if ( v53 != 2 )
    {
      goto LABEL_84;
    }
    sub_1E5DCDD3960();
LABEL_84:
    --*(_DWORD *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 240LL);
    sub_1E5DCDD8650();
    if ( !v50 )
    {
LABEL_98:
      v28 = 6;
      goto LABEL_99;
    }
LABEL_85:
    v54 = qword_1E5DD3EA8C8;
    if ( *(__int16 *)(qword_1E5DD3EA8C8 + 24162) <= 0 )
    {
      v55 = *(_DWORD *)(qword_1E5DD3EA8C8 + 16552);
      if ( v55 == *((_DWORD *)v133 + 4718) || !v55 )
        *(_WORD *)(qword_1E5DD3EA8C8 + 16568) = 257;
      *(_DWORD *)(v54 + 18880) |= 4u;
    }
    if ( v41 )
    {
      if ( v41 == 1 )
      {
        v56 = sub_1E5DD09F6C0(qword_1E5DD76B810, xmmword_1E5DD76B818, v25);
        if ( v56 != (_QWORD)xmmword_1E5DD76B818 )
        {
          sub_1E5DD16B4D0(v56, v56 + 8, xmmword_1E5DD76B818 - (v56 + 8));
          *(_QWORD *)&xmmword_1E5DD76B818 = xmmword_1E5DD76B818 - 8;
        }
        sub_1E5DCEA6A40(&v132);
      }
      else
      {
        sub_1E5DCEA6AB0(&v132);
        sub_1E5DCEA6940(&v132);
      }
    }
    else
    {
      sub_1E5DCEA69B0(&v132);
      v57 = sub_1E5DD09F6C0(qword_1E5DD76B828, xmmword_1E5DD76B830, v25);
      if ( v57 != (_QWORD)xmmword_1E5DD76B830 )
      {
        sub_1E5DD16B4D0(v57, v57 + 8, xmmword_1E5DD76B830 - (v57 + 8));
        *(_QWORD *)&xmmword_1E5DD76B830 = xmmword_1E5DD76B830 - 8;
      }
    }
    goto LABEL_98;
  }
  v79 = 1;
LABEL_124:
  LODWORD(v131) = sub_1E5DCDD6D20();
  *((float *)&v131 + 1) = *(float *)&dword_1E5DD2FAA50 * 25.0;
  if ( sub_1E5DCE09160("open profile", (unsigned __int64 *)&v131, 0) )
  {
    if ( qword_1E5DD76BCF0 )
    {
      byte_1E5DD76BC18 = 0;
      byte_1E5DD76BC19 = 0;
      (*(void (__fastcall **)(__int64, const char *, __int64))(*(_QWORD *)qword_1E5DD76BCF0 + 232LL))(
        qword_1E5DD76BCF0,
        "steamid",
        v25);
      v81 = 0;
      v82 = "opened profile!";
    }
    else
    {
      v81 = 2;
      v82 = "steam friends unavailable.";
    }
    sub_1E5DCE826E0((__int64)v82, v81);
  }
  if ( v79 )
    goto LABEL_153;
  LODWORD(v131) = sub_1E5DCDD6D20();
  *((float *)&v131 + 1) = *(float *)&dword_1E5DD2FAA50 * 25.0;
  if ( !sub_1E5DCE09160("spectate", (unsigned __int64 *)&v131, 0) )
    goto LABEL_153;
  v112 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283950);
  *((_QWORD *)&v110 + 1) = 0x6572665F6373696DLL;
  v111 = 1835098981;
  v83 = v28 | 1;
  LODWORD(v131) = v83;
  v84 = true;
  if ( *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v115, (_QWORD *)&v110 + 1) + 48LL) )
  {
    v113 = 0;
    v114 = 0u;
    *(_QWORD *)&v113 = sub_1E5DCC108E0(0x20u);
    v114.m128i_i64[0] = 16;
    v114.m128i_i64[1] = 31;
    strcpy((char *)v113, "misc_freecam_key");
    if ( sub_1E5DCC065E0(&v113, 0) )
      v84 = false;
  }
  if ( (v83 & 1) != 0 )
  {
    if ( v112.m128i_i64[1] > 0xFuLL )
      sub_1E5DCC11830((__int64)&v110 + 8, *((void **)&v110 + 1), v112.m128i_i64[1]);
    v112 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    BYTE8(v110) = 0;
  }
  if ( v84 )
  {
    v85 = "enable freecam first to spectate.";
    goto LABEL_151;
  }
  if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 208LL))(qword_1E5DD3EA8A8) )
  {
    v86 = dword_1E5DD3B5390;
    v87 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 96LL))(qword_1E5DD3EA8A8);
    if ( v86 <= 0 || v86 == v87 )
    {
      v85 = "cannot spectate this player.";
    }
    else
    {
      v88 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD3EA8A0 + 24LL))(
              qword_1E5DD3EA8A0,
              (unsigned int)v86);
      v89 = v88;
      if ( v88
        && (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v88 + 1056LL))(v88)
        && (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v89 + 1048LL))(v89) )
      {
        dword_1E5DD2FA184 = v86;
        byte_1E5DD3EA106 = 1;
        byte_1E5DD3EA105 = 0;
        v90 = 0;
        v85 = "spectating player.";
LABEL_152:
        sub_1E5DCE826E0((__int64)v85, v90);
        goto LABEL_153;
      }
      v85 = "player is not spectateable (invalid).";
    }
LABEL_151:
    v90 = 2;
    goto LABEL_152;
  }
LABEL_153:
  v91 = dword_1E5DD3B5390;
  v131 = &v115;
  v116 = 8;
  v117 = 15;
  v115 = 0x6465636E61766461uLL;
  v132 = &v115;
  v112.m128i_i64[0] = 10;
  v112.m128i_i64[1] = 15;
  *((_QWORD *)&v110 + 1) = *(_QWORD *)"playerlist";
  v111 = *(unsigned __int16 *)"st";
  BYTE2(v111) = 0;
  v133 = (char *)&v110 + 8;
  v92 = (char *)qword_1E5DD3D5FB8;
  v93 = qword_1E5DD3D5FC0;
  if ( qword_1E5DD3D5FB8 != (LPVOID)qword_1E5DD3D5FC0 )
  {
    do
    {
      v94 = &v115;
      if ( v117 > 0xF )
        v94 = (__int128 *)v115;
      v95 = *((_QWORD *)v92 + 6);
      v96 = v92 + 32;
      if ( *((_QWORD *)v92 + 7) > 0xFu )
        v96 = (_QWORD *)*v96;
      if ( v95 == v116 && (!v95 || !(unsigned int)sub_1E5DD16BBF0(v96, v94, v95, v80)) )
      {
        v97 = (char *)&v110 + 8;
        if ( v112.m128i_i64[1] > 0xFuLL )
          v97 = *((char **)&v110 + 1);
        v98 = *((_QWORD *)v92 + 2);
        v99 = v92;
        if ( *((_QWORD *)v92 + 3) > 0xFu )
          v99 = *(char **)v92;
        if ( v98 == v112.m128i_i64[0]
          && (!v98 || !(unsigned int)sub_1E5DD16BBF0(v99, v97, v98, v80))
          && *((_DWORD *)v92 + 66) == v91
          && *((_DWORD *)v92 + 24) == 5
          && *((_QWORD *)v92 + 10) )
        {
          v131 = (__int128 *)(COERCE_UNSIGNED_INT(sub_1E5DCDD6D20()) | 0x41C8000000000000LL);
          v100 = (unsigned __int8 *)(v92 + 64);
          if ( *((_QWORD *)v92 + 11) > 0xFu )
            v100 = *(unsigned __int8 **)v100;
          if ( sub_1E5DCE09160(v100, (unsigned __int64 *)&v131, 0) && *((_QWORD *)v92 + 29) )
            sub_1E5DCEE4620(v101, v92 + 176);
        }
      }
      v92 += 304;
    }
    while ( v92 != (char *)v93 );
  }
  sub_1E5DCC10CE0((__int64)&v110 + 8);
  sub_1E5DCC10CE0((__int64)&v115);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v102 = (void *)v118;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v102 = *(void **)(v118 - 8);
      if ( (unsigned __int64)(v118 - (_QWORD)v102 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v102);
  }
LABEL_183:
  sub_1E5DCDC7B50(1);
  sub_1E5DCDC7B50(2);
  sub_1E5DCDCDC50(v104, v103, v105);
  return sub_1E5DCDCDC50(v107, v106, v108);
}

