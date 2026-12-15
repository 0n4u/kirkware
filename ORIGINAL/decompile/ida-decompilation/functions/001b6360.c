// RVA 0x1B6360  EA 0x1E5DCDB6360  size 4595
// name sub_1E5DCDB6360
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCDB6360(__int64 a1, __int64 a2, __int64 a3, float *a4)
{
  float v6; // xmm10_4
  float *v7; // rax
  float v8; // xmm0_4
  int *v9; // rcx
  float *v10; // rax
  float v11; // xmm11_4
  void *v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rax
  unsigned __int64 v15; // r8
  __int64 v16; // r12
  LPVOID *v17; // rdi
  unsigned __int64 v18; // r14
  __int64 v19; // r13
  int v20; // r8d
  __int128 *v21; // rdx
  __int64 v22; // rcx
  unsigned __int8 v23; // al
  int v24; // eax
  unsigned __int64 v25; // rdi
  char *v26; // r15
  __int64 v27; // rsi
  LPVOID *v28; // rax
  LPVOID *v29; // rax
  bool v30; // cf
  int v31; // eax
  char *v32; // rax
  void *v33; // rcx
  int v34; // edi
  __int64 v35; // r9
  void *v36; // rcx
  int v37; // edi
  unsigned __int64 v38; // r13
  LPVOID *v39; // r12
  int v40; // edi
  LPVOID *v41; // r14
  void *v42; // rsi
  LPVOID *v43; // rdx
  __int64 v44; // rcx
  unsigned __int8 v45; // al
  int v46; // eax
  LPVOID *v47; // r14
  void *v48; // rsi
  LPVOID *v49; // rdx
  __int64 v50; // rcx
  unsigned __int8 v51; // al
  int v52; // eax
  __int64 v53; // rdi
  LPVOID *v54; // r14
  void *v55; // rsi
  LPVOID *v56; // rdx
  bool v57; // di
  __int64 v58; // rcx
  unsigned __int8 v59; // al
  int v60; // eax
  __int64 v61; // rdi
  void (__fastcall *v62)(__int64); // rsi
  __int64 v63; // rax
  float v64; // xmm6_4
  float v65; // xmm7_4
  __int64 v66; // rax
  float *v67; // rax
  __int64 v68; // rbx
  void (__fastcall *v69)(__int64, _QWORD); // rdi
  unsigned int v70; // eax
  float v71; // xmm7_4
  float v72; // xmm6_4
  float v73; // xmm10_4
  float *v74; // rax
  float v75; // xmm2_4
  int *v76; // rcx
  __int64 *v77; // rax
  float v78; // xmm0_4
  __int64 *v79; // rcx
  __int64 *v80; // rax
  LPVOID *v81; // rax
  __int64 v82; // rdi
  void (__fastcall *v83)(__int64); // rsi
  __int64 v84; // rax
  double v85; // xmm0_8
  __int64 v86; // rbx
  void (__fastcall *v87)(__int64, _QWORD); // rdi
  unsigned int v88; // eax
  float v89; // xmm2_4
  float v90; // xmm2_4
  float *v91; // rax
  LPVOID *v92; // rax
  float v93; // xmm8_4
  float v94; // xmm9_4
  float v95; // xmm6_4
  __int64 v96; // rdi
  void (__fastcall *v97)(__int64); // rsi
  __int64 v98; // rax
  float *v99; // rax
  __int64 v100; // rbx
  void (__fastcall *v101)(__int64, _QWORD); // rdi
  unsigned int v102; // eax
  __int64 v103; // rcx
  double v104; // xmm0_8
  float v105; // xmm7_4
  double v106; // xmm0_8
  float *v107; // rax
  LPVOID *v108; // rcx
  float *v109; // rax
  bool v110; // [rsp+30h] [rbp-1B8h]
  bool v111; // [rsp+31h] [rbp-1B7h]
  LPVOID *v112; // [rsp+38h] [rbp-1B0h] BYREF
  float v113; // [rsp+40h] [rbp-1A8h]
  __int64 v114; // [rsp+48h] [rbp-1A0h] BYREF
  LPVOID v115[2]; // [rsp+50h] [rbp-198h] BYREF
  unsigned __int64 v116; // [rsp+60h] [rbp-188h]
  unsigned __int64 v117; // [rsp+68h] [rbp-180h]
  void *v118; // [rsp+70h] [rbp-178h] BYREF
  __int128 v119; // [rsp+80h] [rbp-168h] BYREF
  __m128i si128; // [rsp+90h] [rbp-158h]
  LPVOID lpMem[2]; // [rsp+A0h] [rbp-148h] BYREF
  __int64 v122; // [rsp+B0h] [rbp-138h]
  unsigned __int64 v123; // [rsp+B8h] [rbp-130h]
  __int128 v124; // [rsp+C0h] [rbp-128h] BYREF
  __int128 v125; // [rsp+D0h] [rbp-118h]
  LPVOID v126[2]; // [rsp+E0h] [rbp-108h] BYREF
  __int64 v127; // [rsp+F0h] [rbp-F8h]
  unsigned __int64 v128; // [rsp+F8h] [rbp-F0h]
  LPVOID v129[2]; // [rsp+100h] [rbp-E8h] BYREF
  __int64 v130; // [rsp+110h] [rbp-D8h]
  unsigned __int64 v131; // [rsp+118h] [rbp-D0h]
  LPVOID v132[2]; // [rsp+120h] [rbp-C8h] BYREF
  __int64 v133; // [rsp+130h] [rbp-B8h]
  unsigned __int64 v134; // [rsp+138h] [rbp-B0h]
  int v136; // [rsp+200h] [rbp+18h] BYREF
  int v137; // [rsp+204h] [rbp+1Ch]
  float *v138; // [rsp+208h] [rbp+20h]

  v138 = a4;
  v137 = HIDWORD(a3);
  LODWORD(v114) = 1065353216;
  v6 = 0.0;
  v136 = 0;
  v119 = 0;
  *(_QWORD *)&v119 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839F0);
  strcpy((char *)v119, "rage_norecoil_strength");
  v7 = (float *)(*(_QWORD *)sub_1E5DCC0FC90((__int64)&qword_1E5DD76CAF0, (__int64)&v112, &v119) + 48LL);
  v8 = *v7;
  v9 = &v136;
  if ( *v7 >= 0.0 )
    v9 = (int *)v7;
  v10 = (float *)&v114;
  if ( v8 <= 1.0 )
    v10 = (float *)v9;
  v11 = *v10;
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v12 = (void *)v119;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v12 = *(void **)(v119 - 8);
      if ( (unsigned __int64)(v119 - (_QWORD)v12 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        sub_1E5DCC05CE0();
      }
    }
    sub_1E5DD09C290(v12);
  }
  v13 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 2232LL))(a2);
  v114 = v13;
  if ( !v13 )
    return;
  v14 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 2832LL))(v13);
  *(_OWORD *)v115 = 0;
  v116 = 0;
  v117 = 0;
  v15 = -1;
  do
    ++v15;
  while ( *(_BYTE *)(v14 + v15) );
  sub_1E5DCC0CA90((__int64 *)v115, v14, v15);
  v124 = 0;
  v125 = 0;
  v16 = 4;
  if ( v116 < 4 )
    v16 = v116;
  v17 = v115;
  if ( v117 > 0xF )
    v17 = (LPVOID *)v115[0];
  *(_QWORD *)&v125 = v16;
  *((_QWORD *)&v125 + 1) = 15;
  sub_1E5DD16B4D0(&v124, v17, v16);
  *((_BYTE *)&v124 + v16) = 0;
  v18 = *((_QWORD *)&v125 + 1);
  v118 = (void *)v124;
  v19 = 5;
  v20 = 5;
  v136 = 5;
  v21 = &v124;
  if ( *((_QWORD *)&v125 + 1) > 0xFu )
    v21 = (__int128 *)v124;
  if ( (_QWORD)v125 != 4 )
    goto LABEL_26;
  v22 = 0;
  while ( 1 )
  {
    v23 = *((_BYTE *)v21 + v22++);
    if ( v23 != aM9k[v22 - 1] )
      break;
    if ( v22 == 4 )
    {
      v24 = 0;
      goto LABEL_24;
    }
  }
  v24 = v23 < (unsigned __int8)aM9k[v22 - 1] ? -1 : 1;
LABEL_24:
  if ( v24 )
  {
LABEL_26:
    *(_OWORD *)lpMem = 0;
    v27 = 3;
    if ( v116 < 3 )
      v27 = v116;
    v28 = v115;
    if ( v117 > 0xF )
      v28 = (LPVOID *)v115[0];
    v112 = v28;
    v122 = v27;
    v123 = 15;
    sub_1E5DD16B4D0(lpMem, v28, v27);
    *((_BYTE *)lpMem + v27) = 0;
    v25 = v123;
    v26 = (char *)lpMem[0];
    v20 = 15;
    v29 = lpMem;
    if ( v123 > 0xF )
      v29 = (LPVOID *)lpMem[0];
    v111 = false;
    if ( v122 == 3 )
    {
      v30 = *(_BYTE *)v29 < 0x62u;
      if ( *(_BYTE *)v29 == 98
        && (v30 = *((_BYTE *)v29 + 1) < 0x62u, *((_BYTE *)v29 + 1) == 98)
        && (v30 = *((_BYTE *)v29 + 2) < 0x5Fu, *((_BYTE *)v29 + 2) == 95) )
      {
        v31 = 0;
      }
      else
      {
        v31 = v30 ? -1 : 1;
      }
      if ( !v31 )
        v111 = true;
    }
  }
  else
  {
    v25 = v123;
    v26 = (char *)lpMem[0];
    v111 = 1;
  }
  if ( (v20 & 2) != 0 )
  {
    v20 &= ~2u;
    v136 = v20;
    if ( v25 > 0xF )
    {
      v32 = v26;
      if ( v25 + 1 >= 0x1000 )
      {
        v26 = *((char **)v26 - 1);
        if ( (unsigned __int64)(v32 - v26 - 8) > 0x1F )
        {
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
          goto LABEL_166;
        }
      }
      sub_1E5DD09C290(v26);
      LOBYTE(v20) = v136;
    }
  }
  if ( (v20 & 1) != 0 && v18 > 0xF )
  {
    v33 = v118;
    if ( v18 + 1 < 0x1000 || (v33 = *((void **)v118 - 1), (unsigned __int64)((_BYTE *)v118 - (_BYTE *)v33 - 8) <= 0x1F) )
    {
      sub_1E5DD09C290(v33);
      goto LABEL_51;
    }
LABEL_166:
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
    __debugbreak();
  }
LABEL_51:
  v119 = 0;
  si128 = 0;
  *(_QWORD *)&v119 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839B0);
  strcpy((char *)v119, "rage_nospread_type");
  v34 = *(_DWORD *)(*(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)&v112, &v119) + 48LL);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v36 = (void *)v119;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v36 = *(void **)(v119 - 8);
      if ( (unsigned __int64)(v119 - (_QWORD)v36 - 8) > 0x1F )
        goto LABEL_167;
    }
    sub_1E5DD09C290(v36);
  }
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v119) = 0;
  if ( !v34 )
  {
    *(_OWORD *)v126 = 0;
    if ( v116 < 5 )
      v19 = v116;
    v41 = v115;
    if ( v117 > 0xF )
      v41 = (LPVOID *)v115[0];
    v127 = v19;
    v128 = 15;
    sub_1E5DD16B4D0(v126, v41, v19);
    *((_BYTE *)v126 + v19) = 0;
    v42 = v126[0];
    v43 = v126;
    if ( v128 > 0xF )
      v43 = (LPVOID *)v126[0];
    if ( v127 == 6 )
    {
      v44 = 0;
      while ( 1 )
      {
        v45 = *((_BYTE *)v43 + v44++);
        if ( v45 != aVguns[v44 - 1] )
          break;
        if ( v44 == 6 )
        {
          v46 = 0;
          goto LABEL_73;
        }
      }
      v46 = v45 < (unsigned __int8)aVguns[v44 - 1] ? -1 : 1;
LABEL_73:
      LOBYTE(v136) = v46 == 0;
    }
    else
    {
      LOBYTE(v136) = 0;
    }
    if ( v128 > 0xF )
    {
      if ( v128 + 1 >= 0x1000 )
      {
        v42 = *((void **)v126[0] - 1);
        if ( (unsigned __int64)((char *)v126[0] - (char *)v42 - 8) > 0x1F )
          goto LABEL_167;
      }
      sub_1E5DD09C290(v42);
    }
    *(_OWORD *)v129 = 0;
    v47 = v115;
    v38 = v117;
    if ( v117 > 0xF )
      v47 = (LPVOID *)v115[0];
    v130 = v16;
    v131 = 15;
    sub_1E5DD16B4D0(v129, v47, v16);
    *((_BYTE *)v129 + v16) = 0;
    v48 = v129[0];
    v49 = v129;
    if ( v131 > 0xF )
      v49 = (LPVOID *)v129[0];
    if ( v130 == 4 )
    {
      v50 = 0;
      while ( 1 )
      {
        v51 = *((_BYTE *)v49 + v50++);
        if ( v51 != aTfa[v50 - 1] )
          break;
        if ( v50 == 4 )
        {
          v52 = 0;
          goto LABEL_89;
        }
      }
      v52 = v51 < (unsigned __int8)aTfa[v50 - 1] ? -1 : 1;
LABEL_89:
      v110 = v52 == 0;
    }
    else
    {
      v110 = 0;
    }
    if ( v131 > 0xF )
    {
      if ( v131 + 1 >= 0x1000 )
      {
        v48 = *((void **)v129[0] - 1);
        if ( (unsigned __int64)((char *)v129[0] - (char *)v48 - 8) > 0x1F )
          goto LABEL_167;
      }
      sub_1E5DD09C290(v48);
    }
    *(_OWORD *)v132 = 0;
    v53 = 6;
    if ( v116 < 6 )
      v53 = v116;
    v54 = v115;
    v39 = (LPVOID *)v115[0];
    if ( v38 > 0xF )
      v54 = (LPVOID *)v115[0];
    v133 = v53;
    v134 = 15;
    sub_1E5DD16B4D0(v132, v54, v53);
    *((_BYTE *)v132 + v53) = 0;
    v55 = v132[0];
    v56 = v132;
    if ( v134 > 0xF )
      v56 = (LPVOID *)v132[0];
    if ( v133 == 6 )
    {
      v58 = 0;
      while ( 1 )
      {
        v59 = *((_BYTE *)v56 + v58++);
        if ( v59 != aArccw[v58 - 1] )
          break;
        if ( v58 == 6 )
        {
          v60 = 0;
          goto LABEL_107;
        }
      }
      v60 = v59 < (unsigned __int8)aArccw[v58 - 1] ? -1 : 1;
LABEL_107:
      v57 = v60 == 0;
    }
    else
    {
      v57 = 0;
    }
    if ( v134 <= 0xF )
      goto LABEL_112;
    if ( v134 + 1 < 0x1000
      || (v55 = *((void **)v132[0] - 1), (unsigned __int64)((char *)v132[0] - (char *)v55 - 8) <= 0x1F) )
    {
      sub_1E5DD09C290(v55);
LABEL_112:
      if ( v57 )
        goto LABEL_113;
      if ( !(_BYTE)v136 )
      {
        if ( !v110 )
        {
LABEL_150:
          v108 = v115;
          if ( v38 > 0xF )
            v108 = v39;
          if ( v116 != 13 || (unsigned int)sub_1E5DD16BBF0(v108, "weapon_pistol", 13, v35) )
          {
            if ( v111 )
            {
              if ( v38 > 0xF )
                sub_1E5DCC11830((__int64)v115, v39, v38);
            }
            else
            {
              sub_1E5DCC07370(a2, (__int64)&v112);
              v109 = v138;
              *v138 = *v138 - (float)(*(float *)&v112 * v11);
              v109[1] = v109[1] - (float)(*((float *)&v112 + 1) * v11);
              v109[2] = v109[2] - (float)(v113 * v11);
              if ( v38 > 0xF )
                sub_1E5DCC11830((__int64)v115, v39, v38);
            }
          }
          else if ( v38 > 0xF )
          {
            sub_1E5DCC11830((__int64)v115, v39, v38);
          }
          return;
        }
        goto LABEL_139;
      }
LABEL_131:
      (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 40) + 304LL))(*(_QWORD *)(a1 + 40), 0);
      (*(void (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)(a1 + 40) + 32LL))(
        *(_QWORD *)(a1 + 40),
        0xFFFFFFFFLL,
        &dword_1E5DD24781C);
      v82 = *(_QWORD *)(a1 + 40);
      v83 = *(void (__fastcall **)(__int64))(*(_QWORD *)v82 + 240LL);
      v84 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v114 + 32LL))(v114);
      if ( v84 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v84 + 72LL))(v84);
      v83(v82);
      (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(**(_QWORD **)(a1 + 40) + 88LL))(
        *(_QWORD *)(a1 + 40),
        1,
        1,
        0);
      (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 40) + 8LL))(*(_QWORD *)(a1 + 40), 0xFFFFFFFFLL);
      (*(void (__fastcall **)(_QWORD, __int64, const char *))(**(_QWORD **)(a1 + 40) + 32LL))(
        *(_QWORD *)(a1 + 40),
        0xFFFFFFFFLL,
        "GetRecoil");
      v85 = (*(double (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 40) + 192LL))(
              *(_QWORD *)(a1 + 40),
              0xFFFFFFFFLL);
      v86 = *(_QWORD *)(a1 + 40);
      v87 = *(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v86 + 16LL);
      v88 = (**(__int64 (__fastcall ***)(__int64))v86)(v86);
      v87(v86, v88);
      v89 = v85;
      v90 = v89 * v11;
      v91 = v138;
      *v138 = *v138 - v90;
      v91[1] = v91[1] - v90;
      v91[2] = v91[2] - (float)(v11 * 0.0);
      if ( v38 > 0xF )
      {
        v92 = v39;
        if ( v38 + 1 >= 0x1000 )
        {
          v39 = (LPVOID *)*(v39 - 1);
          if ( (unsigned __int64)((char *)v92 - (char *)v39 - 8) > 0x1F )
          {
            sub_1E5DD0C2024(0, 0, 0, 0, 0);
            JUMPOUT(0x1E5DCDB7551LL);
          }
        }
        sub_1E5DD09C290(v39);
      }
      return;
    }
LABEL_167:
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
    goto LABEL_168;
  }
  v37 = v34 - 5;
  v38 = v117;
  v39 = (LPVOID *)v115[0];
  if ( !v37 )
    goto LABEL_131;
  v40 = v37 - 1;
  if ( v40 )
  {
    if ( v40 != 1 )
      goto LABEL_150;
LABEL_139:
    v93 = 0.0;
    v94 = 0.0;
    v95 = 0.0;
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 40) + 304LL))(*(_QWORD *)(a1 + 40), 0);
    (*(void (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)(a1 + 40) + 32LL))(
      *(_QWORD *)(a1 + 40),
      0xFFFFFFFFLL,
      &dword_1E5DD24781C);
    v96 = *(_QWORD *)(a1 + 40);
    v97 = *(void (__fastcall **)(__int64))(*(_QWORD *)v96 + 240LL);
    sub_1E5DCC07330(v114);
    v97(v96);
    (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(**(_QWORD **)(a1 + 40) + 88LL))(
      *(_QWORD *)(a1 + 40),
      1,
      1,
      0);
    (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 40) + 8LL))(*(_QWORD *)(a1 + 40), 0xFFFFFFFFLL);
    (*(void (__fastcall **)(_QWORD, __int64, const char *))(**(_QWORD **)(a1 + 40) + 32LL))(
      *(_QWORD *)(a1 + 40),
      0xFFFFFFFFLL,
      "GetAimVector");
    (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 40) + 8LL))(*(_QWORD *)(a1 + 40), 4294967294LL);
    (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(**(_QWORD **)(a1 + 40) + 88LL))(
      *(_QWORD *)(a1 + 40),
      1,
      1,
      0);
    if ( (*(unsigned int (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 40) + 320LL))(
           *(_QWORD *)(a1 + 40),
           0xFFFFFFFFLL) == 10 )
    {
      v98 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 40) + 472LL))(
              *(_QWORD *)(a1 + 40),
              0xFFFFFFFFLL);
      v99 = (float *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v98 + 56LL))(v98);
      v95 = v99[2];
      v94 = _mm_shuffle_ps((__m128)*(unsigned __int64 *)v99, (__m128)*(unsigned __int64 *)v99, 85).m128_f32[0];
      v112 = *(LPVOID **)v99;
      v93 = *(float *)&v112;
    }
    v100 = *(_QWORD *)(a1 + 40);
    v101 = *(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v100 + 16LL);
    v102 = (**(__int64 (__fastcall ***)(__int64))v100)(v100);
    v101(v100, v102);
    if ( v93 != 0.0 || v94 != 0.0 || v95 != 0.0 )
    {
      if ( (float)((float)(v94 * v94) + (float)(v93 * v93)) < 0.0 )
        sub_1E5DD1695E0(v103);
      v104 = sub_1E5DD166610();
      v105 = *(float *)&v104 * 57.295776;
      v106 = sub_1E5DD166610();
      v112 = nullptr;
      v113 = 0.0;
      (*(void (__fastcall **)(__int64, LPVOID **))(*(_QWORD *)qword_1E5DD3EA8A8 + 152LL))(qword_1E5DD3EA8A8, &v112);
      v107 = v138;
      *v138 = *v138 - (float)((float)(v105 - *(float *)&v112) * v11);
      v107[1] = v107[1] - (float)((float)((float)(*(float *)&v106 * 57.295776) - *((float *)&v112 + 1)) * v11);
      v107[2] = v107[2] - (float)((float)(0.0 - v113) * v11);
    }
    if ( v38 > 0xF )
      sub_1E5DCC11830((__int64)v115, v39, v38);
    return;
  }
LABEL_113:
  (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 40) + 304LL))(*(_QWORD *)(a1 + 40), 0);
  (*(void (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)(a1 + 40) + 32LL))(
    *(_QWORD *)(a1 + 40),
    0xFFFFFFFFLL,
    &dword_1E5DD24781C);
  v61 = *(_QWORD *)(a1 + 40);
  v62 = *(void (__fastcall **)(__int64))(*(_QWORD *)v61 + 240LL);
  v63 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v114 + 32LL))(v114);
  if ( v63 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v63 + 72LL))(v63);
  v62(v61);
  (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(**(_QWORD **)(a1 + 40) + 88LL))(
    *(_QWORD *)(a1 + 40),
    1,
    1,
    0);
  (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 40) + 8LL))(*(_QWORD *)(a1 + 40), 0xFFFFFFFFLL);
  v64 = 0.0;
  v65 = 0.0;
  (*(void (__fastcall **)(_QWORD, __int64, const char *))(**(_QWORD **)(a1 + 40) + 32LL))(
    *(_QWORD *)(a1 + 40),
    0xFFFFFFFFLL,
    "ViewPunchAngle");
  if ( (*(unsigned int (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 40) + 320LL))(
         *(_QWORD *)(a1 + 40),
         0xFFFFFFFFLL) == 11 )
  {
    v66 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 40) + 472LL))(
            *(_QWORD *)(a1 + 40),
            0xFFFFFFFFLL);
    v67 = (float *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v66 + 56LL))(v66);
    v65 = v67[2];
    v64 = _mm_shuffle_ps((__m128)*(unsigned __int64 *)v67, (__m128)*(unsigned __int64 *)v67, 85).m128_f32[0];
    v118 = *(void **)v67;
    v6 = *(float *)&v118;
  }
  v68 = *(_QWORD *)(a1 + 40);
  v69 = *(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v68 + 16LL);
  v70 = (**(__int64 (__fastcall ***)(__int64))v68)(v68);
  v69(v68, v70);
  v71 = v65 * v11;
  v72 = v64 * v11;
  v73 = v6 * v11;
  v74 = v138;
  *v138 = v73 + *v138;
  v74[1] = v72 + v74[1];
  v74[2] = v71 + v74[2];
  v112 = nullptr;
  v113 = 0.0;
  (*(void (__fastcall **)(__int64, LPVOID **))(*(_QWORD *)qword_1E5DD3EA8A8 + 152LL))(qword_1E5DD3EA8A8, &v112);
  v75 = *(float *)&v112 + v73;
  *(float *)&v112 = v75;
  *((float *)&v112 + 1) = *((float *)&v112 + 1) + v72;
  v113 = v113 + v71;
  LODWORD(v114) = 1118961664;
  v136 = -1028521984;
  v76 = &v136;
  if ( v75 >= -89.0 )
    v76 = (int *)&v112;
  v77 = &v114;
  if ( v75 <= 89.0 )
    v77 = (__int64 *)v76;
  LODWORD(v112) = *(_DWORD *)v77;
  LODWORD(v118) = 1127481344;
  v136 = -1020002304;
  v78 = sub_1E5DD0C2070(v76);
  *(float *)&v114 = v78;
  v79 = (__int64 *)&v136;
  if ( v78 >= -180.0 )
    v79 = &v114;
  v80 = (__int64 *)&v118;
  if ( v78 <= 180.0 )
    v80 = v79;
  HIDWORD(v112) = *(_DWORD *)v80;
  v113 = 0.0;
  (*(void (__fastcall **)(__int64, LPVOID **))(*(_QWORD *)qword_1E5DD3EA8A8 + 160LL))(qword_1E5DD3EA8A8, &v112);
  if ( v38 > 0xF )
  {
    v81 = v39;
    if ( v38 + 1 < 0x1000 || (v39 = (LPVOID *)*(v39 - 1), (unsigned __int64)((char *)v81 - (char *)v39 - 8) <= 0x1F) )
    {
      sub_1E5DD09C290(v39);
      return;
    }
LABEL_168:
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
    __debugbreak();
  }
}

