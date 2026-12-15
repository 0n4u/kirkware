// RVA 0x31CD70  EA 0x1E5DCF1CD70  size 4273
// name sub_1E5DCF1CD70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCF1CD70(__int128 *a1, _QWORD *a2)
{
  __int64 v3; // rcx
  _QWORD *v4; // rax
  int v5; // r15d
  _QWORD *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  int v10; // eax
  volatile signed __int32 *v11; // r14
  __m128i si128; // xmm7
  __m128i v13; // xmm8
  __int64 v14; // r13
  int v15; // r15d
  int *v16; // rcx
  char *v17; // r12
  char *v18; // r14
  int *v19; // rax
  int *v20; // r8
  __int16 v21; // cx
  __int64 v22; // rax
  _WORD *v23; // rdx
  __int128 *v24; // r12
  __int128 *v25; // rax
  char v26; // r14
  __int64 v27; // r14
  __int64 v28; // rcx
  int v29; // eax
  int v30; // eax
  int v31; // eax
  __int64 v32; // rcx
  __int128 v33; // xmm0
  __int128 v34; // xmm6
  unsigned __int8 *v35; // rdx
  int v36; // eax
  __int64 v37; // rax
  _QWORD *v38; // rax
  unsigned __int64 v39; // r8
  unsigned __int64 v40; // r13
  unsigned __int64 v41; // r14
  _BYTE *v42; // rcx
  __int64 v43; // r13
  const WCHAR *v44; // rax
  unsigned __int64 *v45; // r14
  unsigned __int64 *v46; // rax
  unsigned __int64 *v47; // rax
  int v48; // r15d
  __int128 *v49; // rcx
  void *v50; // rcx
  void *v51; // rcx
  _BYTE *v52; // rcx
  void *v53; // rcx
  _BYTE *v54; // rcx
  const WCHAR *v55; // rax
  unsigned __int64 *v56; // r14
  __int64 v57; // rdx
  unsigned __int64 *v58; // rax
  unsigned __int64 *v59; // rax
  unsigned __int64 *v60; // rax
  int v61; // r15d
  __int64 *v62; // rdx
  unsigned __int64 *v63; // rax
  __int128 *v64; // xmm0_8
  __m128i v65; // xmm1
  __int128 *v66; // r8
  _BYTE *v67; // rcx
  const WCHAR *v68; // rax
  unsigned __int64 *v69; // r14
  unsigned __int64 *v70; // rax
  unsigned __int64 *v71; // rax
  __int128 *v72; // rcx
  void *v73; // rcx
  void *v74; // rcx
  int v75; // eax
  __int64 v76; // rcx
  volatile signed __int32 *v77; // rbx
  volatile signed __int32 *v78; // r14
  const char *v79; // rbx
  __m128i *v80; // rax
  __int128 v81; // [rsp+38h] [rbp-D0h] BYREF
  __m128i v82; // [rsp+48h] [rbp-C0h]
  __int128 v83; // [rsp+58h] [rbp-B0h] BYREF
  __m128i v84; // [rsp+68h] [rbp-A0h]
  __int128 v85; // [rsp+78h] [rbp-90h] BYREF
  __m128i v86; // [rsp+88h] [rbp-80h]
  __int128 v87; // [rsp+98h] [rbp-70h] BYREF
  unsigned __int64 v88; // [rsp+A8h] [rbp-60h]
  __int64 v89; // [rsp+B0h] [rbp-58h]
  __m128i v90; // [rsp+B8h] [rbp-50h] BYREF
  __m128i v91; // [rsp+C8h] [rbp-40h] BYREF
  __m128i v92; // [rsp+D8h] [rbp-30h]
  __int128 v93; // [rsp+E8h] [rbp-20h] BYREF
  __int128 v94; // [rsp+F8h] [rbp-10h] BYREF
  unsigned __int64 v95; // [rsp+108h] [rbp+0h]
  unsigned __int64 v96; // [rsp+110h] [rbp+8h]
  __int64 v97; // [rsp+118h] [rbp+10h]
  __int128 v98; // [rsp+128h] [rbp+20h] BYREF
  __int128 v99; // [rsp+138h] [rbp+30h]
  __int64 v100[2]; // [rsp+148h] [rbp+40h] BYREF
  unsigned __int64 v101; // [rsp+158h] [rbp+50h]
  unsigned __int64 v102; // [rsp+160h] [rbp+58h]
  __int128 v103; // [rsp+168h] [rbp+60h] BYREF
  __m128i v104; // [rsp+178h] [rbp+70h]
  __int128 v105; // [rsp+188h] [rbp+80h] BYREF
  __m128i v106; // [rsp+198h] [rbp+90h]
  __int128 v107; // [rsp+1A8h] [rbp+A0h] BYREF
  __int128 v108; // [rsp+1B8h] [rbp+B0h]
  volatile signed __int32 *v109; // [rsp+1C8h] [rbp+C0h]
  _QWORD *v110; // [rsp+1D0h] [rbp+C8h]
  __int64 v111; // [rsp+1D8h] [rbp+D0h] BYREF
  int v112; // [rsp+1E0h] [rbp+D8h]
  __int128 v113; // [rsp+1E8h] [rbp+E0h] BYREF
  __int128 v114; // [rsp+1F8h] [rbp+F0h]
  __int128 v115; // [rsp+208h] [rbp+100h]
  __int64 v116[4]; // [rsp+218h] [rbp+110h] BYREF
  __int128 v117; // [rsp+238h] [rbp+130h] BYREF
  __int128 *v118; // [rsp+248h] [rbp+140h] BYREF
  __int64 v119; // [rsp+250h] [rbp+148h]
  _QWORD v120[2]; // [rsp+258h] [rbp+150h]
  _DWORD v121[32]; // [rsp+268h] [rbp+160h] BYREF
  __int64 v122; // [rsp+2E8h] [rbp+1E0h]
  int v123; // [rsp+304h] [rbp+1FCh]
  _QWORD v124[3]; // [rsp+308h] [rbp+200h] BYREF
  int v125; // [rsp+320h] [rbp+218h]
  __int128 v126; // [rsp+328h] [rbp+220h]
  __int128 v127; // [rsp+338h] [rbp+230h]
  __int128 v128; // [rsp+348h] [rbp+240h]
  __int64 v129; // [rsp+358h] [rbp+250h]
  char v130; // [rsp+360h] [rbp+258h]
  _BYTE *v131; // [rsp+368h] [rbp+260h] BYREF
  __m128i v132; // [rsp+378h] [rbp+270h]
  _BYTE *v133; // [rsp+388h] [rbp+280h] BYREF
  __m128i v134; // [rsp+398h] [rbp+290h]
  _BYTE *v135; // [rsp+3A8h] [rbp+2A0h] BYREF
  __m128i v136; // [rsp+3B8h] [rbp+2B0h]
  __int128 v137; // [rsp+3C8h] [rbp+2C0h]
  _QWORD v138[5]; // [rsp+3D8h] [rbp+2D0h] BYREF
  unsigned __int64 v139[4]; // [rsp+400h] [rbp+2F8h] BYREF
  char v140[32]; // [rsp+420h] [rbp+318h] BYREF
  _BYTE v141[32]; // [rsp+440h] [rbp+338h] BYREF
  unsigned __int64 v142[4]; // [rsp+460h] [rbp+358h] BYREF
  _BYTE v143[32]; // [rsp+480h] [rbp+378h] BYREF
  _BYTE v144[32]; // [rsp+4A0h] [rbp+398h] BYREF
  unsigned __int64 v145[12]; // [rsp+4C0h] [rbp+3B8h] BYREF
  unsigned __int8 v147; // [rsp+570h] [rbp+468h]
  __int64 v148; // [rsp+580h] [rbp+478h]

  v147 = (unsigned __int8)a2;
  v110 = a2;
  v3 = a2[2];
  v4 = a2;
  if ( a2[3] > 0xFu )
    v4 = (_QWORD *)*a2;
  *(_QWORD *)&v93 = v4;
  *((_QWORD *)&v93 + 1) = v3;
  sub_1E5DCC881C0(v116, &v93);
  v5 = 256;
  v90.m128i_i32[0] = 0;
  v90.m128i_i64[1] = (__int64)&off_1E5DD2FAA68;
  sub_1E5DCC7CFB0(v116, (__int64)&v90);
  if ( v90.m128i_i32[0] )
    sub_1E5DCC7C220((__int64)"create_directories", &v90, (__int64)v116);
  v6 = (_QWORD *)sub_1E5DCC0F400((__int64)v140, (__int64)a1);
  v148 = sub_1E5DCC56F80(v6, v7, v8, v9);
  v113 = 0;
  v10 = sub_1E5DCC84BB0(&v113, (__int64)v116);
  if ( v10 )
    sub_1E5DCC7C1B0((__int64)"directory_iterator::directory_iterator", v10, (__int64)v116);
  v11 = *((volatile signed __int32 **)&v113 + 1);
  v109 = *((volatile signed __int32 **)&v113 + 1);
  if ( *((_QWORD *)&v113 + 1) )
    _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&v113 + 1) + 8LL));
  v93 = v113;
  if ( v11 )
    _InterlockedIncrement(v11 + 2);
  v137 = 0;
  if ( v11 )
  {
    if ( _InterlockedExchangeAdd(v11 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v11)(v11);
      if ( _InterlockedExchangeAdd(v11 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 8LL))(v11);
    }
  }
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  v13 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838A0);
  while ( 1 )
  {
    v14 = v93;
    v97 = v93;
    if ( !(_QWORD)v93 )
      break;
    sub_1E5DCC7C280((_DWORD *)v93, &v111, 3);
    if ( v112 && (((_DWORD)v111 - 1) & 0xFFFFFFF7) != 0 )
      sub_1E5DCC7C1B0((__int64)"directory_entry::status", v112, v14 + 32);
    if ( (_DWORD)v111 == 3 )
      goto LABEL_45;
    sub_1E5DCC7C280((_DWORD *)v14, &v90, 3);
    if ( v90.m128i_i32[2] && ((v90.m128i_i32[0] - 1) & 0xFFFFFFF7) != 0 )
      sub_1E5DCC7C1B0((__int64)"directory_entry::status", v90.m128i_i32[2], v14 + 32);
    if ( v90.m128i_i32[0] != 2 )
    {
LABEL_45:
      v24 = nullptr;
      goto LABEL_46;
    }
    *(_QWORD *)&v117 = ".lua";
    *((_QWORD *)&v117 + 1) = 4;
    sub_1E5DCC881C0(&v85, &v117);
    v15 = v5 | 0x81;
    v16 = (int *)(v14 + 32);
    if ( *(_QWORD *)(v14 + 56) > 7u )
      v16 = *(int **)v16;
    v17 = (char *)v16 + 2 * *(_QWORD *)(v14 + 48);
    v18 = v17;
    v19 = sub_1E5DCC7A4E0(v16, v17);
    if ( v19 != (int *)v17 )
    {
      do
      {
        if ( *(_WORD *)v19 != 92 && *(_WORD *)v19 != 47 )
          break;
        v19 = (int *)((char *)v19 + 2);
      }
      while ( v19 != (int *)v17 );
      if ( v19 != (int *)v17 )
      {
        do
        {
          v20 = (int *)(v18 - 2);
          v21 = *((_WORD *)v18 - 1);
          if ( v21 == 92 )
            break;
          if ( v21 == 47 )
            break;
          v18 -= 2;
        }
        while ( v19 != v20 );
      }
    }
    v22 = sub_1E5DD09F6A0(v18, v17, 58);
    if ( v18 == (char *)v22 || (v23 = (_WORD *)(v22 - 2), v18 == (char *)(v22 - 2)) )
    {
LABEL_40:
      v23 = (_WORD *)v22;
      goto LABEL_41;
    }
    if ( *v23 == 46 )
    {
      if ( v18 == (char *)(v22 - 4) && *(_WORD *)(v22 - 4) == 46 )
        goto LABEL_40;
    }
    else
    {
      v23 = (_WORD *)(v22 - 4);
      if ( v18 == (char *)(v22 - 4) )
        goto LABEL_40;
      while ( *v23 != 46 )
      {
        if ( v18 == (char *)--v23 )
          goto LABEL_40;
      }
    }
LABEL_41:
    v91 = 0;
    v24 = nullptr;
    v92 = 0u;
    sub_1E5DCC86CD0((unsigned __int64 *)&v91, (__int64)v23, (v22 - (__int64)v23) >> 1);
    v5 = v15 | 0x72;
    v25 = &v85;
    if ( v86.m128i_i64[1] > 7uLL )
      v25 = (__int128 *)v85;
    v118 = v25;
    v119 = v86.m128i_i64[0];
    if ( !(unsigned int)sub_1E5DCC8E4F0(&v91, (__int64)&v118) )
    {
      v26 = 0;
      goto LABEL_47;
    }
LABEL_46:
    v26 = 1;
LABEL_47:
    if ( (v5 & 2) != 0 )
    {
      v5 &= ~2u;
      sub_1E5DCC877E0((__int64)&v91);
    }
    if ( (v5 & 1) != 0 )
    {
      v5 &= ~1u;
      sub_1E5DCC877E0((__int64)&v85);
    }
    if ( !v26 )
    {
      v27 = v14 + 32;
      if ( *(_QWORD *)(v14 + 56) > 7u )
        v27 = *(_QWORD *)(v14 + 32);
      v120[0] = &unk_1E5DD2638F0;
      v124[1] = 0;
      v124[2] = 0;
      v125 = 0;
      v126 = 0;
      v127 = 0;
      v128 = 0;
      v129 = 0;
      v130 = 0;
      v5 |= 4u;
      v124[0] = &std::istream::`vftable';
      v123 = 152;
      v120[1] = 0;
      sub_1E5DCC3B850((__int64)v124, (__int64)v121, 0);
      *(_QWORD *)((char *)v120 + *(int *)(v120[0] + 4LL)) = &std::ifstream::`vftable';
      *(_DWORD *)((char *)&v119 + *(int *)(v120[0] + 4LL) + 4) = *(_DWORD *)(v120[0] + 4LL) - 176;
      sub_1E5DCC880F0((__int64)v121);
      if ( !sub_1E5DCC88D60((__int64)v121, v27, 1u) )
      {
        v28 = *(int *)(v120[0] + 4LL);
        v29 = 4;
        if ( *(_QWORD *)((char *)&v121[14] + v28) )
          v29 = 0;
        v30 = (*(_DWORD *)((char *)v121 + v28) | v29) & 0x15 | 2;
        *(_DWORD *)((char *)v121 + v28) = v30;
        v31 = *(_DWORD *)((char *)&v121[1] + v28) & v30;
        if ( v31 )
        {
          if ( (v31 & 4) != 0 )
          {
            v79 = "ios_base::badbit set";
          }
          else
          {
            v79 = "ios_base::failbit set";
            if ( (v31 & 2) == 0 )
              v79 = "ios_base::eofbit set";
          }
          v80 = (__m128i *)sub_1E5DCC2E9D0((__int64)&v87, 1);
          sub_1E5DCC2F1B0(v138, (__int64)v79, v80);
          sub_1E5DD0BE040(v138, &_TI5_AVfailure_ios_base_std__);
LABEL_170:
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_171:
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_172:
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_173:
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_174:
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_175:
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_176:
          sub_1E5DD0C2024(0, 0, 0, 0, v24);
LABEL_177:
          sub_1E5DD0C2024(0, 0, 0, 0, v24);
          JUMPOUT(0x1E5DCF1DE20LL);
        }
      }
      *(_QWORD *)((char *)v120 + *(int *)(v120[0] + 4LL)) = &std::ifstream::`vftable';
      *(_DWORD *)((char *)&v119 + *(int *)(v120[0] + 4LL) + 4) = *(_DWORD *)(v120[0] + 4LL) - 176;
      if ( v122 )
      {
        *(_QWORD *)&v115 = 0;
        WORD4(v115) = 1;
        v32 = *(_QWORD *)((char *)&v121[14] + *(int *)(v120[0] + 4LL));
        *(_QWORD *)&v114 = v32;
        BYTE8(v114) = v32 == 0;
        BYTE9(v114) = 0;
        v94 = 0;
        v95 = 0;
        v96 = 0;
        v33 = v114;
        v81 = v114;
        v34 = v115;
        if ( v32 )
        {
          v35 = **(unsigned __int8 ***)(v32 + 56);
          if ( v35 && **(int **)(v32 + 80) > 0 )
            v36 = *v35;
          else
            v36 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v32 + 48LL))(v32);
          if ( v36 == -1 )
          {
            v37 = 0;
            *(_QWORD *)&v81 = 0;
          }
          else
          {
            BYTE9(v81) = v36;
            v37 = v81;
          }
          BYTE8(v81) = 1;
          v33 = v81;
        }
        else
        {
          v37 = v114;
        }
        if ( v37 )
        {
          if ( (_QWORD)v34 )
            goto LABEL_82;
LABEL_71:
          v81 = v34;
          v87 = v33;
          sub_1E5DCC86DC0((unsigned __int64 *)&v94, (__int64 *)&v87, (__int64 *)&v81);
        }
        else
        {
          if ( (_QWORD)v34 )
            goto LABEL_71;
LABEL_82:
          v95 = 0;
          v96 = 15;
          LOBYTE(v94) = 0;
        }
        v38 = (_QWORD *)sub_1E5DCF23D90(&v131);
        if ( v38[3] > 0xFu )
          v38 = (_QWORD *)*v38;
        v98 = 0;
        v99 = 0u;
        v39 = -1;
        do
          ++v39;
        while ( *((_BYTE *)v38 + v39) );
        sub_1E5DCC0CA90((__int64 *)&v98, (__int64)v38, v39);
        v87 = 0;
        v88 = 0;
        v89 = 0;
        v40 = v95;
        v24 = &v94;
        if ( v96 > 0xF )
          v24 = (__int128 *)v94;
        if ( v95 > 0x7FFFFFFFFFFFFFFFLL )
          sub_1E5DCC05CE0();
        if ( v95 > 0xF )
        {
          v41 = v95 | 0xF;
          if ( (v95 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( v41 < 0x16 )
              v41 = 22;
          }
          else
          {
            v41 = 0x7FFFFFFFFFFFFFFFLL;
          }
          *(_QWORD *)&v87 = sub_1E5DCC108E0(v41 + 1);
          v88 = v40;
          v89 = v41;
          sub_1E5DD16B4D0(v87, v24, v40 + 1);
        }
        else
        {
          v88 = v95;
          v89 = 15;
          v87 = *v24;
        }
        sub_1E5DCC59370(v100, v148, &v87, &v98);
        if ( v132.m128i_i64[1] > 0xFuLL )
        {
          v42 = v131;
          if ( (unsigned __int64)(v132.m128i_i64[1] + 1) >= 0x1000 )
          {
            v42 = *((_BYTE **)v131 - 1);
            if ( (unsigned __int64)(v131 - v42 - 8) > 0x1F )
              goto LABEL_170;
          }
          sub_1E5DD09C290(v42);
        }
        v132 = si128;
        LOBYTE(v131) = 0;
        if ( v101 )
        {
          v43 = v97;
          v44 = (const WCHAR *)sub_1E5DCC7ACA0(v97 + 32, (__int64)v141);
          v45 = sub_1E5DCC7AA90(v44, (unsigned __int64 *)&v135);
          v91 = 0;
          v92 = v13;
          v91.m128i_i16[0] = 91;
          v24 = a1;
          v46 = (unsigned __int64 *)sub_1E5DCC5F9F0((__int64)&v133, (unsigned __int64 *)&v91, a1);
          v47 = sub_1E5DCC2A7F0(v46, (__int64)"] autorun failed: ", 0x12u);
          v107 = *(_OWORD *)v47;
          v108 = *((_OWORD *)v47 + 1);
          *(_BYTE *)v47 = 0;
          v47[2] = 0;
          v47[3] = 15;
          sub_1E5DCC62CC0((unsigned __int64 *)&v83, v147, &v107, v45);
          v48 = v5 | 0x30000;
          v49 = &v83;
          if ( v84.m128i_i64[1] > 0xFuLL )
            v49 = (__int128 *)v83;
          sub_1E5DCE826E0((__int64)v49, 2);
          if ( v84.m128i_i64[1] > 0xFuLL )
          {
            v50 = (void *)v83;
            if ( (unsigned __int64)(v84.m128i_i64[1] + 1) >= 0x1000 )
            {
              v50 = *(void **)(v83 - 8);
              if ( (unsigned __int64)(v83 - (_QWORD)v50 - 8) > 0x1F )
                goto LABEL_171;
            }
            sub_1E5DD09C290(v50);
          }
          if ( *((_QWORD *)&v108 + 1) > 0xFu )
          {
            v51 = (void *)v107;
            if ( (unsigned __int64)(*((_QWORD *)&v108 + 1) + 1LL) >= 0x1000 )
            {
              v51 = *(void **)(v107 - 8);
              if ( (unsigned __int64)(v107 - (_QWORD)v51 - 8) > 0x1F )
                goto LABEL_172;
            }
            sub_1E5DD09C290(v51);
          }
          if ( v134.m128i_i64[1] > 0xFuLL )
          {
            v52 = v133;
            if ( (unsigned __int64)(v134.m128i_i64[1] + 1) >= 0x1000 )
            {
              v52 = *((_BYTE **)v133 - 1);
              if ( (unsigned __int64)(v133 - v52 - 8) > 0x1F )
                goto LABEL_173;
            }
            sub_1E5DD09C290(v52);
          }
          v134 = si128;
          LOBYTE(v133) = 0;
          if ( v92.m128i_i64[1] > 0xFuLL )
          {
            v53 = (void *)v91.m128i_i64[0];
            if ( (unsigned __int64)(v92.m128i_i64[1] + 1) >= 0x1000 )
            {
              v53 = *(void **)(v91.m128i_i64[0] - 8);
              if ( (unsigned __int64)(v91.m128i_i64[0] - (_QWORD)v53 - 8) > 0x1F )
                goto LABEL_174;
            }
            sub_1E5DD09C290(v53);
          }
          v92 = si128;
          v91.m128i_i8[0] = 0;
          if ( v136.m128i_i64[1] > 0xFuLL )
          {
            v54 = v135;
            if ( (unsigned __int64)(v136.m128i_i64[1] + 1) >= 0x1000 )
            {
              v54 = *((_BYTE **)v135 - 1);
              if ( (unsigned __int64)(v135 - v54 - 8) > 0x1F )
                goto LABEL_175;
            }
            sub_1E5DD09C290(v54);
          }
          v136 = si128;
          LOBYTE(v135) = 0;
          sub_1E5DCC877E0((__int64)v141);
          v55 = (const WCHAR *)sub_1E5DCC7ACA0(v43 + 32, (__int64)v143);
          v56 = sub_1E5DCC7AA90(v55, v142);
          v103 = 0;
          v104 = v13;
          LOWORD(v103) = 91;
          v57 = (__int64)a1;
          if ( *((_QWORD *)a1 + 3) > 0xFu )
            v57 = *(_QWORD *)a1;
          v58 = sub_1E5DCC2A7F0((unsigned __int64 *)&v103, v57, *((_QWORD *)a1 + 2));
          v105 = 0;
          v106 = 0;
          v105 = *(_OWORD *)v58;
          v106 = *((__m128i *)v58 + 1);
          v58[3] = 15;
          *(_BYTE *)v58 = 0;
          v24 = nullptr;
          v58[2] = 0;
          v59 = sub_1E5DCC2A7F0((unsigned __int64 *)&v105, (__int64)"] autorun failed: ", 0x12u);
          v98 = *(_OWORD *)v59;
          v99 = *((_OWORD *)v59 + 1);
          v59[3] = 15;
          *(_BYTE *)v59 = 0;
          v59[2] = 0;
          sub_1E5DCC62CC0(v139, v147, &v98, v56);
          v60 = sub_1E5DCC2A7F0(v139, (__int64)"\n", 1u);
          v81 = 0;
          v82 = 0;
          v81 = *(_OWORD *)v60;
          v82 = *((__m128i *)v60 + 1);
          *(_BYTE *)v60 = 0;
          v60[2] = 0;
          v60[3] = 15;
          v61 = v48 | 0x1E00;
          v62 = v100;
          if ( v102 > 0xF )
            v62 = (__int64 *)v100[0];
          v63 = sub_1E5DCC2A7F0((unsigned __int64 *)&v81, (__int64)v62, v101);
          v83 = *(_OWORD *)v63;
          v64 = (__int128 *)v83;
          v84 = *((__m128i *)v63 + 1);
          v65 = v84;
          *(_BYTE *)v63 = 0;
          v63[2] = 0;
          v63[3] = 15;
          v5 = v61 | 0x2000;
          v66 = &v83;
          if ( _mm_srli_si128(v65, 8).m128i_u64[0] > 0xF )
            v66 = v64;
          sub_1E5DCE7CD20((__int64)v66, 2u);
          if ( v84.m128i_i64[1] > 0xFuLL )
            sub_1E5DCC11830((__int64)&v83, (void *)v83, v84.m128i_i64[1]);
          if ( v82.m128i_i64[1] > 0xFuLL )
            sub_1E5DCC11830((__int64)&v81, (void *)v81, v82.m128i_i64[1]);
          v82 = si128;
          LOBYTE(v81) = 0;
          sub_1E5DCC10CE0((__int64)v139);
          if ( *((_QWORD *)&v99 + 1) > 0xFu )
            sub_1E5DCC11830((__int64)&v98, (void *)v98, *((__int64 *)&v99 + 1));
          if ( v106.m128i_i64[1] > 0xFuLL )
            sub_1E5DCC11830((__int64)&v105, (void *)v105, v106.m128i_i64[1]);
          v106 = si128;
          LOBYTE(v105) = 0;
          if ( v104.m128i_i64[1] > 0xFuLL )
            sub_1E5DCC11830((__int64)&v103, (void *)v103, v104.m128i_i64[1]);
          v104 = si128;
          LOBYTE(v103) = 0;
          sub_1E5DCC10CE0((__int64)v142);
          v67 = v143;
        }
        else
        {
          v68 = (const WCHAR *)sub_1E5DCC7ACA0(v97 + 32, (__int64)v138);
          v69 = sub_1E5DCC7AA90(v68, v145);
          v85 = 0;
          v86 = v13;
          LOWORD(v85) = 91;
          v70 = (unsigned __int64 *)sub_1E5DCC5F9F0((__int64)v144, (unsigned __int64 *)&v85, a1);
          v71 = sub_1E5DCC2A7F0(v70, (__int64)"] autorun: ", 0xBu);
          v83 = *(_OWORD *)v71;
          v84 = *((__m128i *)v71 + 1);
          *(_BYTE *)v71 = 0;
          v24 = nullptr;
          v71[2] = 0;
          v71[3] = 15;
          sub_1E5DCC62CC0((unsigned __int64 *)&v107, v147, &v83, v69);
          v5 |= 0xC000u;
          v72 = &v107;
          if ( *((_QWORD *)&v108 + 1) > 0xFu )
            v72 = (__int128 *)v107;
          sub_1E5DCE826E0((__int64)v72, 0);
          sub_1E5DCC10CE0((__int64)&v107);
          if ( v84.m128i_i64[1] > 0xFuLL )
            sub_1E5DCC11830((__int64)&v83, (void *)v83, v84.m128i_i64[1]);
          sub_1E5DCC10CE0((__int64)v144);
          if ( v86.m128i_i64[1] > 0xFuLL )
            sub_1E5DCC11830((__int64)&v85, (void *)v85, v86.m128i_i64[1]);
          v86 = si128;
          LOBYTE(v85) = 0;
          sub_1E5DCC10CE0((__int64)v145);
          v67 = v138;
        }
        sub_1E5DCC877E0((__int64)v67);
        if ( v102 > 0xF )
        {
          v73 = (void *)v100[0];
          if ( v102 + 1 >= 0x1000 )
          {
            v73 = *(void **)(v100[0] - 8);
            if ( (unsigned __int64)(v100[0] - (_QWORD)v73 - 8) > 0x1F )
              goto LABEL_176;
          }
          sub_1E5DD09C290(v73);
        }
        v101 = 0;
        v102 = 15;
        LOBYTE(v100[0]) = 0;
        if ( v96 > 0xF )
        {
          v74 = (void *)v94;
          if ( v96 + 1 >= 0x1000 )
          {
            v74 = *(void **)(v94 - 8);
            if ( (unsigned __int64)(v94 - (_QWORD)v74 - 8) > 0x1F )
              goto LABEL_177;
          }
          sub_1E5DD09C290(v74);
        }
      }
      *(_QWORD *)((char *)v120 + *(int *)(v120[0] + 4LL)) = &std::ifstream::`vftable';
      *(_DWORD *)((char *)&v119 + *(int *)(v120[0] + 4LL) + 4) = *(_DWORD *)(v120[0] + 4LL) - 176;
      sub_1E5DCC86680((__int64)v121);
      *(_QWORD *)((char *)v120 + *(int *)(v120[0] + 4LL)) = &std::istream::`vftable';
      *(_DWORD *)((char *)&v119 + *(int *)(v120[0] + 4LL) + 4) = *(_DWORD *)(v120[0] + 4LL) - 24;
      v124[0] = &std::ios_base::`vftable';
      sub_1E5DD0A07C4(v124);
    }
    v75 = sub_1E5DCC7C410((__int64 *)&v93);
    if ( v75 )
      sub_1E5DCC7C0C0(v76, v75);
  }
  v77 = *((volatile signed __int32 **)&v93 + 1);
  if ( *((_QWORD *)&v93 + 1) )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)&v93 + 1) + 8LL), 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v77)(v77);
      if ( _InterlockedExchangeAdd(v77 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v77 + 8LL))(v77);
    }
  }
  v78 = v109;
  if ( v109 )
  {
    if ( _InterlockedExchangeAdd(v109 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v78)(v78);
      if ( _InterlockedExchangeAdd(v78 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v78 + 8LL))(v78);
    }
  }
  sub_1E5DCC877E0((__int64)v116);
  sub_1E5DCC10CE0((__int64)a1);
  sub_1E5DCC10CE0((__int64)v110);
}

