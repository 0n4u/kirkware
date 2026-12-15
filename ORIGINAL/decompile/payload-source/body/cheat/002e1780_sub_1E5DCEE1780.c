// RVA 0x2e1780  size 4875 B  kind function
// class -
// symbol sub_1E5DCEE1780  category cheat
// body is Hex-Rays output, unmodified: 002e1780.c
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
  _BYTE *v26; // r9
  unsigned __int64 v27; // r8
  int v28; // r13d
  const char *v29; // rdx
  float v30; // xmm4_4
  __int128 *v31; // rdx
  const char *v32; // rdx
  float v33; // xmm4_4
  _BYTE *v34; // rdx
  void *v35; // rcx
  __int64 trivial_8; // rdi
  __int64 v37; // r15
  __int64 v38; // rax
  int v39; // r8d
  unsigned int v40; // esi
  __int64 v41; // rcx
  __int64 v42; // rax
  float v43; // xmm3_4
  float v44; // xmm2_4
  __int64 v45; // rax
  float v46; // xmm1_4
  unsigned __int8 *v47; // r13
  unsigned __int8 *v48; // rdi
  char v49; // r15
  unsigned int v50; // r12d
  unsigned __int8 *v51; // rdi
  int v52; // edi
  __int64 v53; // rax
  int v54; // ecx
  __int64 v55; // rax
  __int64 v56; // rax
  __int64 v57; // rax
  void *v58; // rcx
  __int64 v59; // rax
  __int64 v60; // r12
  int v61; // ecx
  char v62; // di
  int *v63; // r11
  int v64; // r10d
  int v65; // r9d
  const char *v66; // rsi
  const char *v67; // r15
  int v68; // edx
  int *v69; // r11
  int v70; // r10d
  int v71; // r9d
  size_t v72; // rcx
  const void *v73; // r9
  char *v74; // rsi
  __int64 v75; // r8
  _BYTE *v76; // rdi
  int v77; // edx
  char v78; // di
  int v79; // edx
  char *v80; // rcx
  int v81; // r13d
  bool v82; // bl
  char *v83; // rcx
  int v84; // edi
  int v85; // eax
  __int64 v86; // rax
  __int64 v87; // rbx
  int v88; // edx
  int v89; // esi
  char *v90; // rbx
  __int64 v91; // rdi
  __int128 *v92; // rdx
  size_t v93; // r8
  _QWORD *v94; // rcx
  char *v95; // rdx
  size_t v96; // r8
  char *v97; // rcx
  unsigned __int8 *v98; // rcx
  __int64 v99; // rcx
  void *v100; // rcx
  __int64 v101; // rdx
  __int64 v102; // rcx
  __int64 v103; // r8
  __int64 v104; // rdx
  __int64 v105; // rcx
  __int64 v106; // r8
  __int128 v108; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v109; // [rsp+50h] [rbp-B8h]
  __m128i v110; // [rsp+58h] [rbp-B0h]
  __int128 v111; // [rsp+68h] [rbp-A0h] BYREF
  __m128i v112; // [rsp+78h] [rbp-90h]
  __int128 v113; // [rsp+88h] [rbp-80h] BYREF
  __int64 v114; // [rsp+98h] [rbp-70h]
  unsigned __int64 v115; // [rsp+A0h] [rbp-68h]
  __int128 v116; // [rsp+A8h] [rbp-60h] BYREF
  __m128i si128; // [rsp+B8h] [rbp-50h]
  __int64 (__fastcall **v118)(); // [rsp+C8h] [rbp-40h] BYREF
  char v119; // [rsp+D0h] [rbp-38h]
  __int64 v120; // [rsp+D8h] [rbp-30h]
  char *v121; // [rsp+E8h] [rbp-20h] BYREF
  int v122; // [rsp+F0h] [rbp-18h]
  __int64 v123; // [rsp+F4h] [rbp-14h]
  __int16 v124; // [rsp+FCh] [rbp-Ch]
  __int64 v125; // [rsp+100h] [rbp-8h]
  int v126; // [rsp+108h] [rbp+0h]
  _BYTE v127[11]; // [rsp+12Dh] [rbp+25h] BYREF
  char v128; // [rsp+138h] [rbp+30h] BYREF
  __int128 *v129; // [rsp+588h] [rbp+480h] BYREF
  __int128 *v130; // [rsp+590h] [rbp+488h] BYREF
  char *v131; // [rsp+598h] [rbp+490h]

  HIDWORD(v129) = HIDWORD(a1);
  LODWORD(v129) = 0;
  v111 = 0;
  v112.m128i_i64[0] = 4;
  v112.m128i_i64[1] = 15;
  strcpy((char *)&v111, "none");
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
  sub_1E5DCE93ED0("advanced", _mm_unpacklo_ps(v2, v4).m128_i64[0], 0, (const void **)&v111);
  *(float *)&v129 = *(float *)&dword_1E5DD2FAA50 * 6.0;
  *((float *)&v129 + 1) = *(float *)&dword_1E5DD2FAA50 * 5.0;
  sub_1E5DCDC7AC0(14, &v129);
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
  sub_1E5DCE88E20((__int64)&v108 + 8, *((float *)v5 + 60), *(float *)qword_1E5DD3EA8B8);
  sub_1E5DCE0CBD0();
  v18 = (char *)&v108 + 8;
  if ( v110.m128i_i64[1] > 0xFuLL )
    v18 = *((const char **)&v108 + 1);
  sub_1E5DCE08800("active this session: %s", v18);
  sub_1E5DCDD6870(0.0, *(float *)&dword_1E5DD2FAA50 * 4.0);
  v20 = (char *)&v108 + 8;
  if ( v110.m128i_i64[1] > 0xFuLL )
    v20 = *((_BYTE **)&v108 + 1);
  sub_1E5DCEA5990("adv_at", v20, v19);
  if ( v110.m128i_i64[1] > 0xFuLL )
  {
    v21 = *((void **)&v108 + 1);
    if ( (unsigned __int64)(v110.m128i_i64[1] + 1) >= 0x1000 )
    {
      v21 = *(void **)(*((_QWORD *)&v108 + 1) - 8LL);
      if ( (unsigned __int64)(*((_QWORD *)&v108 + 1) - (_QWORD)v21 - 8LL) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v21);
  }
  sub_1E5DCC17160(&v111, *((_DWORD *)v5 + 53));
  sub_1E5DCE0CBD0();
  sub_1E5DCE08800("index: %i", *((_DWORD *)v5 + 53));
  sub_1E5DCDD6870(0.0, *(float *)&dword_1E5DD2FAA50 * 4.0);
  v23 = &v111;
  if ( v112.m128i_i64[1] > 0xFuLL )
    v23 = (__int128 *)v111;
  sub_1E5DCEA5990("adv_idx", v23, v22);
  if ( v112.m128i_i64[1] > 0xFuLL )
  {
    v24 = (void *)v111;
    if ( (unsigned __int64)(v112.m128i_i64[1] + 1) >= 0x1000 )
    {
      v24 = *(void **)(v111 - 8);
      if ( (unsigned __int64)(v111 - (_QWORD)v24 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v24);
  }
  v25 = *(_QWORD *)(v5 + 220);
  v130 = (__int128 *)v25;
  v26 = v127;
  v27 = v25;
  do
  {
    *--v26 = v27 % 0xA + 48;
    v27 /= 0xAu;
  }
  while ( v27 );
  v116 = 0;
  si128 = 0;
  if ( v26 == v127 )
  {
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    LOBYTE(v116) = 0;
  }
  else
  {
    std::string::string(&v116, v26, v127 - v26);
  }
  v28 = 6;
  sub_1E5DCE0CBD0();
  v29 = (const char *)&v116;
  if ( si128.m128i_i64[1] > 0xFuLL )
    v29 = (const char *)v116;
  sub_1E5DCE08800("steamid64: %s", v29);
  sub_1E5DCDD6870(0.0, *(float *)&dword_1E5DD2FAA50 * 4.0);
  v31 = &v116;
  if ( si128.m128i_i64[1] > 0xFuLL )
    v31 = (__int128 *)v116;
  sub_1E5DCEA5990("adv_s64", v31, v30);
  if ( sub_1E5DCC291C0((__int64)&qword_1E5DD76CBD0, v25) )
  {
    sub_1E5DCC29250((__int64)&qword_1E5DD76CBD0, (__int64)&v108 + 8, v25);
    sub_1E5DCE0CBD0();
    v32 = (char *)&v108 + 8;
    if ( v110.m128i_i64[1] > 0xFuLL )
      v32 = *((const char **)&v108 + 1);
    sub_1E5DCE08800("cheat username: %s", v32);
    sub_1E5DCDD6870(0.0, *(float *)&dword_1E5DD2FAA50 * 4.0);
    v34 = (char *)&v108 + 8;
    if ( v110.m128i_i64[1] > 0xFuLL )
      v34 = *((_BYTE **)&v108 + 1);
    sub_1E5DCEA5990("adv_cu", v34, v33);
    if ( v110.m128i_i64[1] > 0xFuLL )
    {
      v35 = *((void **)&v108 + 1);
      if ( (unsigned __int64)(v110.m128i_i64[1] + 1) >= 0x1000 )
      {
        v35 = *(void **)(*((_QWORD *)&v108 + 1) - 8LL);
        if ( (unsigned __int64)(*((_QWORD *)&v108 + 1) - (_QWORD)v35 - 8LL) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v35);
    }
  }
  v129 = &v111;
  v112.m128i_i64[0] = 8;
  v112.m128i_i64[1] = 15;
  v111 = 0x6465636E61766461uLL;
  v114 = 10;
  v115 = 15;
  *(_QWORD *)&v113 = *(_QWORD *)"playerlist";
  *((_QWORD *)&v113 + 1) = *(unsigned __int16 *)"st";
  BYTE10(v113) = 0;
  sub_1E5DCE84470((const void **)&v113, (const void **)&v111, dword_1E5DD3B5390);
  if ( v5[219]
    || *((_DWORD *)v5 + 53) == (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 96LL))(qword_1E5DD3EA8A8) )
  {
    v78 = 1;
    goto LABEL_124;
  }
  trivial_8 = _std_find_trivial_8(qword_1E5DD76B810, xmmword_1E5DD76B818, v25);
  v37 = xmmword_1E5DD76B818;
  v38 = _std_find_trivial_8(qword_1E5DD76B828, xmmword_1E5DD76B830, v25);
  *((_QWORD *)&v108 + 1) = "natural";
  v109 = (__int64)"priority";
  v110.m128i_i64[0] = (__int64)"friend";
  if ( v38 == (_QWORD)xmmword_1E5DD76B830 )
  {
    v40 = 0;
    if ( trivial_8 != v37 )
      v40 = 2;
  }
  else
  {
    v40 = 1;
  }
  v41 = qword_1E5DD3EA8C8;
  v131 = (char *)qword_1E5DD3EA8C8;
  v42 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
  v43 = (float)((float)(*(float *)(v42 + 260) - *(float *)(v42 + 36)) + *(float *)(v42 + 136))
      - (float)(*(float *)&dword_1E5DD2FAA50 * 18.0);
  v44 = (float)(*(float *)(v42 + 256) - *(float *)(v42 + 32)) + *(float *)(v42 + 132);
  *(_BYTE *)(v42 + 184) = 1;
  v45 = *(_QWORD *)(v41 + 16456);
  v46 = (float)(*(float *)(v45 + 36) - *(float *)(v45 + 136)) + v43;
  *(float *)(v45 + 256) = (float)(*(float *)(v45 + 32) - *(float *)(v45 + 132)) + v44;
  *(float *)(v45 + 260) = v46;
  *(_BYTE *)(v45 + 321) = 1;
  if ( (unsigned __int8)sub_1E5DCE0D0F0("##status", *((const char **)&v108 + v40 + 1), v39) )
  {
    v47 = "*Unknown item*";
    v48 = "*Unknown item*";
    if ( *((_QWORD *)&v108 + 1) )
      v48 = *((unsigned __int8 **)&v108 + 1);
    sub_1E5DCDD3B50(0);
    v129 = nullptr;
    if ( sub_1E5DCE1D3C0(v48, v40 == 0, 0, (float *)&v129) && v40 )
    {
      v49 = 1;
      v40 = 0;
      v50 = 0;
    }
    else
    {
      v50 = v40;
      v49 = 0;
      if ( !v40 )
        sub_1E5DCDD3960();
    }
    --*(_DWORD *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 240LL);
    v51 = "*Unknown item*";
    if ( v109 )
      v51 = (unsigned __int8 *)v109;
    sub_1E5DCDD3B50(1);
    if ( !sub_1E5DCE1D3C0(v51, v40 == 1, 0, (float *)&v129) || v40 == 1 )
    {
      v52 = v40;
      if ( v50 == 1 )
        sub_1E5DCDD3960();
    }
    else
    {
      v49 = 1;
      v40 = 1;
      v52 = 1;
    }
    --*(_DWORD *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 240LL);
    if ( v110.m128i_i64[0] )
      v47 = (unsigned __int8 *)v110.m128i_i64[0];
    sub_1E5DCDD3B50(2);
    if ( sub_1E5DCE1D3C0(v47, v40 == 2, 0, (float *)&v129) )
    {
      if ( v40 != 2 )
      {
        v40 = 2;
        --*(_DWORD *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 240LL);
        sub_1E5DCDD8650();
        goto LABEL_85;
      }
    }
    else if ( v52 != 2 )
    {
      goto LABEL_84;
    }
    sub_1E5DCDD3960();
LABEL_84:
    --*(_DWORD *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 240LL);
    sub_1E5DCDD8650();
    if ( !v49 )
    {
LABEL_98:
      v28 = 6;
      goto LABEL_99;
    }
LABEL_85:
    v53 = qword_1E5DD3EA8C8;
    if ( *(__int16 *)(qword_1E5DD3EA8C8 + 24162) <= 0 )
    {
      v54 = *(_DWORD *)(qword_1E5DD3EA8C8 + 16552);
      if ( v54 == *((_DWORD *)v131 + 4718) || !v54 )
        *(_WORD *)(qword_1E5DD3EA8C8 + 16568) = 257;
      *(_DWORD *)(v53 + 18880) |= 4u;
    }
    if ( v40 )
    {
      if ( v40 == 1 )
      {
        v55 = _std_find_trivial_8(qword_1E5DD76B810, xmmword_1E5DD76B818, v25);
        if ( v55 != (_QWORD)xmmword_1E5DD76B818 )
        {
          memmove((void *)v55, (const void *)(v55 + 8), xmmword_1E5DD76B818 - (v55 + 8));
          *(_QWORD *)&xmmword_1E5DD76B818 = xmmword_1E5DD76B818 - 8;
        }
        StepPlayerTag_AppendToPriority(&v130);
      }
      else
      {
        sub_1E5DCEA6AB0(&v130);
        StepPlayerTag_AppendToFriends(&v130);
      }
    }
    else
    {
      sub_1E5DCEA69B0(&v130);
      v56 = _std_find_trivial_8(qword_1E5DD76B828, xmmword_1E5DD76B830, v25);
      if ( v56 != (_QWORD)xmmword_1E5DD76B830 )
      {
        memmove((void *)v56, (const void *)(v56 + 8), xmmword_1E5DD76B830 - (v56 + 8));
        *(_QWORD *)&xmmword_1E5DD76B830 = xmmword_1E5DD76B830 - 8;
      }
    }
    goto LABEL_98;
  }
LABEL_99:
  if ( v40 == 1 )
  {
    v111 = 0;
    v112 = 0;
    *(_QWORD *)&v111 = operator_new(0x20u);
    v112 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A20);
    strcpy((char *)v111, "esp_player_priority_color");
    v57 = sub_1E5DCC200C0(114, (__int64)&v113, (size_t *)&v111);
    sub_1E5DCE954D0("priority color", (float *)(*(_QWORD *)v57 + 48LL), 1);
    if ( v112.m128i_i64[1] > 0xFuLL )
    {
      v58 = (void *)v111;
      if ( (unsigned __int64)(v112.m128i_i64[1] + 1) >= 0x1000 )
      {
        v58 = *(void **)(v111 - 8);
        if ( (unsigned __int64)(v111 - (_QWORD)v58 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v58);
    }
  }
  else if ( v40 == 2 )
  {
    v111 = 0;
    v112 = 0;
    *(_QWORD *)&v111 = operator_new(0x20u);
    v112 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A00);
    strcpy((char *)v111, "esp_player_friend_color");
    v59 = sub_1E5DCC200C0(28524, (__int64)&v113, (size_t *)&v111);
    sub_1E5DCE954D0("friend color", (float *)(*(_QWORD *)v59 + 48LL), 1);
    std::string::_Tidy_deallocate((__int64)&v111);
  }
  LODWORD(v129) = sub_1E5DCDD6D20();
  *((float *)&v129 + 1) = *(float *)&dword_1E5DD2FAA50 * 25.0;
  if ( sub_1E5DCE09160("steal name", (unsigned __int64 *)&v129, 0) )
  {
    v60 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 576LL))(qword_1E5DD3EA8A8);
    if ( v60 )
    {
      v119 = 1;
      v120 = 0;
      v118 = NetMessageWriteable::vtable;
      v124 = 256;
      v125 = 0;
      v126 = 5;
      v121 = &v128;
      v122 = 1024;
      v123 = 0x2000;
      AppendBitField((__int64)&v121, 5, 6u);
      v61 = HIDWORD(v123);
      if ( (unsigned int)(v123 - HIDWORD(v123)) >= 8 )
      {
        v62 = BYTE4(v123) & 0x1F;
        HIDWORD(v123) += 8;
        v63 = (int *)&v121[4 * (v61 >> 5)];
        v64 = __ROL4__(1, v62);
        v65 = *v63;
        v63[(0x7Fu >> (31 - v62)) & 1] ^= (0x7Fu >> (31 - v62)) & (v64 ^ v63[(0x7Fu >> (31 - v62)) & 1]);
        *v63 = v65 ^ (255 << (v61 & 0x1F)) & (v64 ^ v65);
        v61 = HIDWORD(v123);
      }
      v66 = "name";
      do
      {
        v67 = v66;
        v68 = *v66++;
        if ( (unsigned int)(v123 - v61) >= 8 )
        {
          HIDWORD(v123) = v61 + 8;
          v69 = (int *)&v121[4 * (v61 >> 5)];
          v70 = __ROL4__(v68, v61 & 0x1F);
          v71 = *v69;
          v69[(0x7Fu >> (31 - (v61 & 0x1F))) & 1] ^= (0x7Fu >> (31 - (v61 & 0x1F)))
                                                   & (v70
                                                    ^ v69[(0x7Fu >> (31 - (v61 & 0x1F))) & 1]);
          *v69 = v71 ^ (255 << (v61 & 0x1F)) & (v70 ^ v71);
          v61 = HIDWORD(v123);
        }
      }
      while ( *v67 );
      v72 = *((_QWORD *)v5 + 2);
      if ( 0x7FFFFFFFFFFFFFFFLL - v72 < 3 )
        std::_Xlength_error();
      v73 = v5;
      if ( *((_QWORD *)v5 + 3) > 0xFu )
        v73 = *(const void **)v5;
      sub_1E5DCC10D60((char *)&v111, (unsigned __int8)v129, (__int64)v5, v73, v72, &unk_1E5DD27F7E0, 3u);
      v28 = 14;
      v74 = (char *)&v111;
      if ( v112.m128i_i64[1] > 0xFuLL )
        v74 = (char *)v111;
      if ( v74 )
      {
        do
        {
          v76 = v74;
          v77 = *v74++;
          AppendBitField((__int64)&v121, v77, 8u);
        }
        while ( *v76 );
      }
      else
      {
        AppendBitField((__int64)&v121, 0, 8u);
      }
      LOBYTE(v75) = 1;
      (*(void (__fastcall **)(__int64, __int64 (__fastcall ***)(), __int64, _QWORD))(*(_QWORD *)v60 + 320LL))(
        v60,
        &v118,
        v75,
        0);
      std::string::_Tidy_deallocate((__int64)&v111);
    }
  }
  v78 = 0;
LABEL_124:
  LODWORD(v129) = sub_1E5DCDD6D20();
  *((float *)&v129 + 1) = *(float *)&dword_1E5DD2FAA50 * 25.0;
  if ( sub_1E5DCE09160("open profile", (unsigned __int64 *)&v129, 0) )
  {
    if ( qword_1E5DD76BCF0 )
    {
      byte_1E5DD76BC18 = 0;
      byte_1E5DD76BC19 = 0;
      (*(void (__fastcall **)(__int64, const char *, __int64))(*(_QWORD *)qword_1E5DD76BCF0 + 232LL))(
        qword_1E5DD76BCF0,
        "steamid",
        v25);
      v79 = 0;
      v80 = "opened profile!";
    }
    else
    {
      v79 = 2;
      v80 = "steam friends unavailable.";
    }
    sub_1E5DCE826E0(v80, v79);
  }
  if ( v78 )
    goto LABEL_153;
  LODWORD(v129) = sub_1E5DCDD6D20();
  *((float *)&v129 + 1) = *(float *)&dword_1E5DD2FAA50 * 25.0;
  if ( !sub_1E5DCE09160("spectate", (unsigned __int64 *)&v129, 0) )
    goto LABEL_153;
  v110 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283950);
  *((_QWORD *)&v108 + 1) = 0x6572665F6373696DLL;
  v109 = 1835098981;
  v81 = v28 | 1;
  LODWORD(v129) = v81;
  v82 = true;
  if ( *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v113, (_QWORD *)&v108 + 1) + 48LL) )
  {
    v111 = 0;
    v112 = 0u;
    *(_QWORD *)&v111 = operator_new(0x20u);
    v112.m128i_i64[0] = 16;
    v112.m128i_i64[1] = 31;
    strcpy((char *)v111, "misc_freecam_key");
    if ( sub_1E5DCC065E0(&v111, 0) )
      v82 = false;
  }
  if ( (v81 & 1) != 0 )
  {
    if ( v110.m128i_i64[1] > 0xFuLL )
      sub_1E5DCC11830((__int64)&v108 + 8, *((void **)&v108 + 1), v110.m128i_i64[1]);
    v110 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    BYTE8(v108) = 0;
  }
  if ( v82 )
  {
    v83 = "enable freecam first to spectate.";
    goto LABEL_151;
  }
  if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 208LL))(qword_1E5DD3EA8A8) )
  {
    v84 = dword_1E5DD3B5390;
    v85 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 96LL))(qword_1E5DD3EA8A8);
    if ( v84 <= 0 || v84 == v85 )
    {
      v83 = "cannot spectate this player.";
    }
    else
    {
      v86 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD3EA8A0 + 24LL))(
              qword_1E5DD3EA8A0,
              (unsigned int)v84);
      v87 = v86;
      if ( v86
        && (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v86 + 1056LL))(v86)
        && (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v87 + 1048LL))(v87) )
      {
        dword_1E5DD2FA184 = v84;
        byte_1E5DD3EA106 = 1;
        byte_1E5DD3EA105 = 0;
        v88 = 0;
        v83 = "spectating player.";
LABEL_152:
        sub_1E5DCE826E0(v83, v88);
        goto LABEL_153;
      }
      v83 = "player is not spectateable (invalid).";
    }
LABEL_151:
    v88 = 2;
    goto LABEL_152;
  }
LABEL_153:
  v89 = dword_1E5DD3B5390;
  v129 = &v113;
  v114 = 8;
  v115 = 15;
  v113 = 0x6465636E61766461uLL;
  v130 = &v113;
  v110.m128i_i64[0] = 10;
  v110.m128i_i64[1] = 15;
  *((_QWORD *)&v108 + 1) = *(_QWORD *)"playerlist";
  v109 = *(unsigned __int16 *)"st";
  BYTE2(v109) = 0;
  v131 = (char *)&v108 + 8;
  v90 = (char *)qword_1E5DD3D5FB8;
  v91 = qword_1E5DD3D5FC0;
  if ( qword_1E5DD3D5FB8 != (LPVOID)qword_1E5DD3D5FC0 )
  {
    do
    {
      v92 = &v113;
      if ( v115 > 0xF )
        v92 = (__int128 *)v113;
      v93 = *((_QWORD *)v90 + 6);
      v94 = v90 + 32;
      if ( *((_QWORD *)v90 + 7) > 0xFu )
        v94 = (_QWORD *)*v94;
      if ( v93 == v114 && (!v93 || !memcmp(v94, v92, v93)) )
      {
        v95 = (char *)&v108 + 8;
        if ( v110.m128i_i64[1] > 0xFuLL )
          v95 = *((char **)&v108 + 1);
        v96 = *((_QWORD *)v90 + 2);
        v97 = v90;
        if ( *((_QWORD *)v90 + 3) > 0xFu )
          v97 = *(char **)v90;
        if ( v96 == v110.m128i_i64[0]
          && (!v96 || !memcmp(v97, v95, v96))
          && *((_DWORD *)v90 + 66) == v89
          && *((_DWORD *)v90 + 24) == 5
          && *((_QWORD *)v90 + 10) )
        {
          v129 = (__int128 *)(COERCE_UNSIGNED_INT(sub_1E5DCDD6D20()) | 0x41C8000000000000LL);
          v98 = (unsigned __int8 *)(v90 + 64);
          if ( *((_QWORD *)v90 + 11) > 0xFu )
            v98 = *(unsigned __int8 **)v98;
          if ( sub_1E5DCE09160(v98, (unsigned __int64 *)&v129, 0) && *((_QWORD *)v90 + 29) )
            sub_1E5DCEE4620(v99, v90 + 176);
        }
      }
      v90 += 304;
    }
    while ( v90 != (char *)v91 );
  }
  std::string::_Tidy_deallocate((__int64)&v108 + 8);
  std::string::_Tidy_deallocate((__int64)&v113);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v100 = (void *)v116;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v100 = *(void **)(v116 - 8);
      if ( (unsigned __int64)(v116 - (_QWORD)v100 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v100);
  }
LABEL_183:
  sub_1E5DCDC7B50(1);
  sub_1E5DCDC7B50(2);
  sub_1E5DCDCDC50(v102, v101, v103);
  return sub_1E5DCDCDC50(v105, v104, v106);
}

