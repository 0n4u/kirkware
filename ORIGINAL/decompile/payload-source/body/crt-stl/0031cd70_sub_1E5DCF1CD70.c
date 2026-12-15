// RVA 0x31cd70  size 4273 B  kind function
// class -
// symbol sub_1E5DCF1CD70  category crt-stl
// body is Hex-Rays output, unmodified: 0031cd70.c
// RVA 0x31CD70  EA 0x1E5DCF1CD70  size 4273
// name sub_1E5DCF1CD70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCF1CD70(const void **a1, _QWORD *a2)
{
  __int64 v3; // rcx
  _QWORD *v4; // rax
  int v5; // r15d
  _QWORD *v6; // rax
  int v7; // eax
  volatile signed __int32 *v8; // r14
  __m128i si128; // xmm7
  __m128i v10; // xmm8
  __int64 v11; // r13
  int v12; // r15d
  int *v13; // rcx
  char *v14; // r12
  char *v15; // r14
  int *v16; // rax
  int *v17; // r8
  __int16 v18; // cx
  __int64 v19; // rax
  _WORD *v20; // rdx
  __int128 *v21; // rax
  char v22; // r14
  __int64 v23; // r14
  __int64 v24; // rcx
  int v25; // eax
  int v26; // eax
  int v27; // eax
  __int64 v28; // rcx
  __int128 v29; // xmm0
  __int128 v30; // xmm6
  unsigned __int8 *v31; // rdx
  int v32; // eax
  __int64 v33; // rax
  _QWORD *v34; // rax
  size_t v35; // r8
  unsigned __int64 v36; // r13
  __int128 *v37; // r12
  unsigned __int64 v38; // r14
  _BYTE *v39; // rcx
  __int64 v40; // r13
  const WCHAR *v41; // rax
  _QWORD *v42; // r14
  void **v43; // rax
  void **v44; // rax
  int v45; // r15d
  __int128 *v46; // rcx
  void *v47; // rcx
  void *v48; // rcx
  _BYTE *v49; // rcx
  void *v50; // rcx
  _BYTE *v51; // rcx
  const WCHAR *v52; // rax
  _QWORD *v53; // r14
  const void *v54; // rdx
  void **v55; // rax
  void **v56; // rax
  void **v57; // rax
  int v58; // r15d
  _QWORD *v59; // rdx
  void **v60; // rax
  __int128 *v61; // xmm0_8
  __m128i v62; // xmm1
  __int128 *v63; // r8
  _BYTE *v64; // rcx
  const WCHAR *v65; // rax
  _QWORD *v66; // r14
  void **v67; // rax
  void **v68; // rax
  __int128 *v69; // rcx
  void *v70; // rcx
  void *v71; // rcx
  int v72; // eax
  __int64 v73; // rcx
  volatile signed __int32 *v74; // rbx
  volatile signed __int32 *v75; // r14
  char *v76; // rbx
  __m128i *v77; // rax
  __int128 v78; // [rsp+38h] [rbp-D0h] BYREF
  __m128i v79; // [rsp+48h] [rbp-C0h]
  __int128 v80; // [rsp+58h] [rbp-B0h] BYREF
  __m128i v81; // [rsp+68h] [rbp-A0h]
  __int128 v82; // [rsp+78h] [rbp-90h] BYREF
  __m128i v83; // [rsp+88h] [rbp-80h]
  __int128 v84; // [rsp+98h] [rbp-70h] BYREF
  unsigned __int64 v85; // [rsp+A8h] [rbp-60h]
  __int64 v86; // [rsp+B0h] [rbp-58h]
  __m128i v87; // [rsp+B8h] [rbp-50h] BYREF
  __m128i v88; // [rsp+C8h] [rbp-40h] BYREF
  __m128i v89; // [rsp+D8h] [rbp-30h]
  __int128 v90; // [rsp+E8h] [rbp-20h] BYREF
  __int128 v91; // [rsp+F8h] [rbp-10h] BYREF
  unsigned __int64 v92; // [rsp+108h] [rbp+0h]
  unsigned __int64 v93; // [rsp+110h] [rbp+8h]
  __int64 v94; // [rsp+118h] [rbp+10h]
  __int128 v95; // [rsp+128h] [rbp+20h] BYREF
  __int128 v96; // [rsp+138h] [rbp+30h]
  _QWORD v97[2]; // [rsp+148h] [rbp+40h] BYREF
  size_t v98; // [rsp+158h] [rbp+50h]
  unsigned __int64 v99; // [rsp+160h] [rbp+58h]
  __int128 v100; // [rsp+168h] [rbp+60h] BYREF
  __m128i v101; // [rsp+178h] [rbp+70h]
  __int128 v102; // [rsp+188h] [rbp+80h] BYREF
  __m128i v103; // [rsp+198h] [rbp+90h]
  __int128 v104; // [rsp+1A8h] [rbp+A0h] BYREF
  __int128 v105; // [rsp+1B8h] [rbp+B0h]
  volatile signed __int32 *v106; // [rsp+1C8h] [rbp+C0h]
  _QWORD *v107; // [rsp+1D0h] [rbp+C8h]
  __int64 v108; // [rsp+1D8h] [rbp+D0h] BYREF
  int v109; // [rsp+1E0h] [rbp+D8h]
  __int128 v110; // [rsp+1E8h] [rbp+E0h] BYREF
  __int128 v111; // [rsp+1F8h] [rbp+F0h]
  __int128 v112; // [rsp+208h] [rbp+100h]
  __int64 v113[4]; // [rsp+218h] [rbp+110h] BYREF
  __int128 v114; // [rsp+238h] [rbp+130h] BYREF
  __int128 *v115; // [rsp+248h] [rbp+140h] BYREF
  __int64 v116; // [rsp+250h] [rbp+148h]
  _QWORD v117[2]; // [rsp+258h] [rbp+150h]
  _DWORD v118[32]; // [rsp+268h] [rbp+160h] BYREF
  __int64 v119; // [rsp+2E8h] [rbp+1E0h]
  int v120; // [rsp+304h] [rbp+1FCh]
  _QWORD v121[3]; // [rsp+308h] [rbp+200h] BYREF
  int v122; // [rsp+320h] [rbp+218h]
  __int128 v123; // [rsp+328h] [rbp+220h]
  __int128 v124; // [rsp+338h] [rbp+230h]
  __int128 v125; // [rsp+348h] [rbp+240h]
  __int64 v126; // [rsp+358h] [rbp+250h]
  char v127; // [rsp+360h] [rbp+258h]
  _BYTE *v128; // [rsp+368h] [rbp+260h] BYREF
  __m128i v129; // [rsp+378h] [rbp+270h]
  _BYTE *v130; // [rsp+388h] [rbp+280h] BYREF
  __m128i v131; // [rsp+398h] [rbp+290h]
  _BYTE *v132; // [rsp+3A8h] [rbp+2A0h] BYREF
  __m128i v133; // [rsp+3B8h] [rbp+2B0h]
  __int128 v134; // [rsp+3C8h] [rbp+2C0h]
  _QWORD v135[5]; // [rsp+3D8h] [rbp+2D0h] BYREF
  void *v136[4]; // [rsp+400h] [rbp+2F8h] BYREF
  char v137[32]; // [rsp+420h] [rbp+318h] BYREF
  _BYTE v138[32]; // [rsp+440h] [rbp+338h] BYREF
  _BYTE v139[32]; // [rsp+460h] [rbp+358h] BYREF
  _BYTE v140[32]; // [rsp+480h] [rbp+378h] BYREF
  _BYTE v141[32]; // [rsp+4A0h] [rbp+398h] BYREF
  _BYTE v142[96]; // [rsp+4C0h] [rbp+3B8h] BYREF
  unsigned __int8 v144; // [rsp+570h] [rbp+468h]
  __int64 v145; // [rsp+580h] [rbp+478h]

  v144 = (unsigned __int8)a2;
  v107 = a2;
  v3 = a2[2];
  v4 = a2;
  if ( a2[3] > 0xFu )
    v4 = (_QWORD *)*a2;
  *(_QWORD *)&v90 = v4;
  *((_QWORD *)&v90 + 1) = v3;
  sub_1E5DCC881C0(v113, &v90);
  v5 = 256;
  v87.m128i_i32[0] = 0;
  v87.m128i_i64[1] = (__int64)&off_1E5DD2FAA68;
  sub_1E5DCC7CFB0(v113, (__int64)&v87);
  if ( v87.m128i_i32[0] )
    sub_1E5DCC7C220((__int64)"create_directories", &v87, (__int64)v113);
  v6 = (_QWORD *)sub_1E5DCC0F400((__int64)v137, (__int64)a1);
  v145 = LookupStringKeyedValue(v6);
  v110 = 0;
  v7 = sub_1E5DCC84BB0(&v110, (__int64)v113);
  if ( v7 )
    sub_1E5DCC7C1B0((__int64)"directory_iterator::directory_iterator", v7, (__int64)v113);
  v8 = *((volatile signed __int32 **)&v110 + 1);
  v106 = *((volatile signed __int32 **)&v110 + 1);
  if ( *((_QWORD *)&v110 + 1) )
    _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&v110 + 1) + 8LL));
  v90 = v110;
  if ( v8 )
    _InterlockedIncrement(v8 + 2);
  v134 = 0;
  if ( v8 )
  {
    if ( _InterlockedExchangeAdd(v8 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v8)(v8);
      if ( _InterlockedExchangeAdd(v8 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 8LL))(v8);
    }
  }
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  v10 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838A0);
  while ( 1 )
  {
    v11 = v90;
    v94 = v90;
    if ( !(_QWORD)v90 )
      break;
    sub_1E5DCC7C280((_DWORD *)v90, &v108, 3);
    if ( v109 && (((_DWORD)v108 - 1) & 0xFFFFFFF7) != 0 )
      sub_1E5DCC7C1B0((__int64)"directory_entry::status", v109, v11 + 32);
    if ( (_DWORD)v108 == 3 )
      goto LABEL_45;
    sub_1E5DCC7C280((_DWORD *)v11, &v87, 3);
    if ( v87.m128i_i32[2] && ((v87.m128i_i32[0] - 1) & 0xFFFFFFF7) != 0 )
      sub_1E5DCC7C1B0((__int64)"directory_entry::status", v87.m128i_i32[2], v11 + 32);
    if ( v87.m128i_i32[0] != 2 )
      goto LABEL_45;
    *(_QWORD *)&v114 = ".lua";
    *((_QWORD *)&v114 + 1) = 4;
    sub_1E5DCC881C0(&v82, &v114);
    v12 = v5 | 0x81;
    v13 = (int *)(v11 + 32);
    if ( *(_QWORD *)(v11 + 56) > 7u )
      v13 = *(int **)v13;
    v14 = (char *)v13 + 2 * *(_QWORD *)(v11 + 48);
    v15 = v14;
    v16 = sub_1E5DCC7A4E0(v13, v14);
    if ( v16 != (int *)v14 )
    {
      do
      {
        if ( *(_WORD *)v16 != 92 && *(_WORD *)v16 != 47 )
          break;
        v16 = (int *)((char *)v16 + 2);
      }
      while ( v16 != (int *)v14 );
      if ( v16 != (int *)v14 )
      {
        do
        {
          v17 = (int *)(v15 - 2);
          v18 = *((_WORD *)v15 - 1);
          if ( v18 == 92 )
            break;
          if ( v18 == 47 )
            break;
          v15 -= 2;
        }
        while ( v16 != v17 );
      }
    }
    v19 = sub_1E5DD09F6A0(v15, v14, 58);
    if ( v15 == (char *)v19 || (v20 = (_WORD *)(v19 - 2), v15 == (char *)(v19 - 2)) )
    {
LABEL_40:
      v20 = (_WORD *)v19;
      goto LABEL_41;
    }
    if ( *v20 == 46 )
    {
      if ( v15 == (char *)(v19 - 4) && *(_WORD *)(v19 - 4) == 46 )
        goto LABEL_40;
    }
    else
    {
      v20 = (_WORD *)(v19 - 4);
      if ( v15 == (char *)(v19 - 4) )
        goto LABEL_40;
      while ( *v20 != 46 )
      {
        if ( v15 == (char *)--v20 )
          goto LABEL_40;
      }
    }
LABEL_41:
    v88 = 0;
    v89 = 0u;
    sub_1E5DCC86CD0((char **)&v88, v20, (v19 - (__int64)v20) >> 1);
    v5 = v12 | 0x72;
    v21 = &v82;
    if ( v83.m128i_i64[1] > 7uLL )
      v21 = (__int128 *)v82;
    v115 = v21;
    v116 = v83.m128i_i64[0];
    if ( !(unsigned int)sub_1E5DCC8E4F0(&v88, (__int64)&v115) )
    {
      v22 = 0;
      goto LABEL_46;
    }
LABEL_45:
    v22 = 1;
LABEL_46:
    if ( (v5 & 2) != 0 )
    {
      v5 &= ~2u;
      sub_1E5DCC877E0((__int64)&v88);
    }
    if ( (v5 & 1) != 0 )
    {
      v5 &= ~1u;
      sub_1E5DCC877E0((__int64)&v82);
    }
    if ( !v22 )
    {
      v23 = v11 + 32;
      if ( *(_QWORD *)(v11 + 56) > 7u )
        v23 = *(_QWORD *)(v11 + 32);
      v117[0] = &unk_1E5DD2638F0;
      v121[1] = 0;
      v121[2] = 0;
      v122 = 0;
      v123 = 0;
      v124 = 0;
      v125 = 0;
      v126 = 0;
      v127 = 0;
      v5 |= 4u;
      v121[0] = &std::basic_istream_char_struct_std::char_traits_char__::vtable;
      v120 = 152;
      v117[1] = 0;
      InitStream((__int64)v121, (__int64)v118, 0);
      *(_QWORD *)((char *)v117 + *(int *)(v117[0] + 4LL)) = &std::basic_ifstream_char_struct_std::char_traits_char__::vtable;
      *(_DWORD *)((char *)&v116 + *(int *)(v117[0] + 4LL) + 4) = *(_DWORD *)(v117[0] + 4LL) - 176;
      sub_1E5DCC880F0((__int64)v118);
      if ( !sub_1E5DCC88D60((__int64)v118, v23, 1u) )
      {
        v24 = *(int *)(v117[0] + 4LL);
        v25 = 4;
        if ( *(_QWORD *)((char *)&v118[14] + v24) )
          v25 = 0;
        v26 = (*(_DWORD *)((char *)v118 + v24) | v25) & 0x15 | 2;
        *(_DWORD *)((char *)v118 + v24) = v26;
        v27 = *(_DWORD *)((char *)&v118[1] + v24) & v26;
        if ( v27 )
        {
          if ( (v27 & 4) != 0 )
          {
            v76 = "ios_base::badbit set";
          }
          else
          {
            v76 = "ios_base::failbit set";
            if ( (v27 & 2) == 0 )
              v76 = "ios_base::eofbit set";
          }
          v77 = (__m128i *)sub_1E5DCC2E9D0((__int64)&v84, 1);
          sub_1E5DCC2F1B0(v135, v76, v77);
          sub_1E5DD0BE040(v135, &_TI5_AVfailure_ios_base_std__);
LABEL_169:
          invalid_parameter_noinfo_noreturn();
        }
      }
      *(_QWORD *)((char *)v117 + *(int *)(v117[0] + 4LL)) = &std::basic_ifstream_char_struct_std::char_traits_char__::vtable;
      *(_DWORD *)((char *)&v116 + *(int *)(v117[0] + 4LL) + 4) = *(_DWORD *)(v117[0] + 4LL) - 176;
      if ( v119 )
      {
        *(_QWORD *)&v112 = 0;
        WORD4(v112) = 1;
        v28 = *(_QWORD *)((char *)&v118[14] + *(int *)(v117[0] + 4LL));
        *(_QWORD *)&v111 = v28;
        BYTE8(v111) = v28 == 0;
        BYTE9(v111) = 0;
        v91 = 0;
        v92 = 0;
        v93 = 0;
        v29 = v111;
        v78 = v111;
        v30 = v112;
        if ( v28 )
        {
          v31 = **(unsigned __int8 ***)(v28 + 56);
          if ( v31 && **(int **)(v28 + 80) > 0 )
            v32 = *v31;
          else
            v32 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v28 + 48LL))(v28);
          if ( v32 == -1 )
          {
            v33 = 0;
            *(_QWORD *)&v78 = 0;
          }
          else
          {
            BYTE9(v78) = v32;
            v33 = v78;
          }
          BYTE8(v78) = 1;
          v29 = v78;
        }
        else
        {
          v33 = v111;
        }
        if ( v33 )
        {
          if ( (_QWORD)v30 )
            goto LABEL_81;
LABEL_70:
          v78 = v30;
          v84 = v29;
          sub_1E5DCC86DC0((size_t *)&v91, (__int64 *)&v84, (__int64 *)&v78);
        }
        else
        {
          if ( (_QWORD)v30 )
            goto LABEL_70;
LABEL_81:
          v92 = 0;
          v93 = 15;
          LOBYTE(v91) = 0;
        }
        v34 = (_QWORD *)sub_1E5DCF23D90(&v128);
        if ( v34[3] > 0xFu )
          v34 = (_QWORD *)*v34;
        v95 = 0;
        v96 = 0u;
        v35 = -1;
        do
          ++v35;
        while ( *((_BYTE *)v34 + v35) );
        std::string::string(&v95, v34, v35);
        v84 = 0;
        v85 = 0;
        v86 = 0;
        v36 = v92;
        v37 = &v91;
        if ( v93 > 0xF )
          v37 = (__int128 *)v91;
        if ( v92 > 0x7FFFFFFFFFFFFFFFLL )
          std::_Xlength_error();
        if ( v92 > 0xF )
        {
          v38 = v92 | 0xF;
          if ( (v92 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( v38 < 0x16 )
              v38 = 22;
          }
          else
          {
            v38 = 0x7FFFFFFFFFFFFFFFLL;
          }
          *(_QWORD *)&v84 = operator_new(v38 + 1);
          v85 = v36;
          v86 = v38;
          memmove((void *)v84, v37, v36 + 1);
        }
        else
        {
          v85 = v92;
          v86 = 15;
          v84 = *v37;
        }
        sub_1E5DCC59370(v97, v145, &v84, &v95);
        if ( v129.m128i_i64[1] > 0xFuLL )
        {
          v39 = v128;
          if ( (unsigned __int64)(v129.m128i_i64[1] + 1) >= 0x1000 )
          {
            v39 = *((_BYTE **)v128 - 1);
            if ( (unsigned __int64)(v128 - v39 - 8) > 0x1F )
              goto LABEL_169;
          }
          operator_delete(v39);
        }
        v129 = si128;
        LOBYTE(v128) = 0;
        if ( v98 )
        {
          v40 = v94;
          v41 = (const WCHAR *)sub_1E5DCC7ACA0(v94 + 32, (__int64)v138);
          v42 = (_QWORD *)sub_1E5DCC7AA90(v41, (__int64)&v132);
          v88 = 0;
          v89 = v10;
          v88.m128i_i16[0] = 91;
          v43 = (void **)sub_1E5DCC5F9F0((__int64)&v130, (void **)&v88, a1);
          v44 = sub_1E5DCC2A7F0(v43, "] autorun failed: ", 0x12u);
          v104 = *(_OWORD *)v44;
          v105 = *((_OWORD *)v44 + 1);
          *(_BYTE *)v44 = 0;
          v44[2] = nullptr;
          v44[3] = (void *)15;
          sub_1E5DCC62CC0((char *)&v80, v144, &v104, v42);
          v45 = v5 | 0x30000;
          v46 = &v80;
          if ( v81.m128i_i64[1] > 0xFuLL )
            v46 = (__int128 *)v80;
          sub_1E5DCE826E0(v46, 2);
          if ( v81.m128i_i64[1] > 0xFuLL )
          {
            v47 = (void *)v80;
            if ( (unsigned __int64)(v81.m128i_i64[1] + 1) >= 0x1000 )
            {
              v47 = *(void **)(v80 - 8);
              if ( (unsigned __int64)(v80 - (_QWORD)v47 - 8) > 0x1F )
                invalid_parameter_noinfo_noreturn();
            }
            operator_delete(v47);
          }
          if ( *((_QWORD *)&v105 + 1) > 0xFu )
          {
            v48 = (void *)v104;
            if ( (unsigned __int64)(*((_QWORD *)&v105 + 1) + 1LL) >= 0x1000 )
            {
              v48 = *(void **)(v104 - 8);
              if ( (unsigned __int64)(v104 - (_QWORD)v48 - 8) > 0x1F )
                invalid_parameter_noinfo_noreturn();
            }
            operator_delete(v48);
          }
          if ( v131.m128i_i64[1] > 0xFuLL )
          {
            v49 = v130;
            if ( (unsigned __int64)(v131.m128i_i64[1] + 1) >= 0x1000 )
            {
              v49 = *((_BYTE **)v130 - 1);
              if ( (unsigned __int64)(v130 - v49 - 8) > 0x1F )
                invalid_parameter_noinfo_noreturn();
            }
            operator_delete(v49);
          }
          v131 = si128;
          LOBYTE(v130) = 0;
          if ( v89.m128i_i64[1] > 0xFuLL )
          {
            v50 = (void *)v88.m128i_i64[0];
            if ( (unsigned __int64)(v89.m128i_i64[1] + 1) >= 0x1000 )
            {
              v50 = *(void **)(v88.m128i_i64[0] - 8);
              if ( (unsigned __int64)(v88.m128i_i64[0] - (_QWORD)v50 - 8) > 0x1F )
                invalid_parameter_noinfo_noreturn();
            }
            operator_delete(v50);
          }
          v89 = si128;
          v88.m128i_i8[0] = 0;
          if ( v133.m128i_i64[1] > 0xFuLL )
          {
            v51 = v132;
            if ( (unsigned __int64)(v133.m128i_i64[1] + 1) >= 0x1000 )
            {
              v51 = *((_BYTE **)v132 - 1);
              if ( (unsigned __int64)(v132 - v51 - 8) > 0x1F )
                invalid_parameter_noinfo_noreturn();
            }
            operator_delete(v51);
          }
          v133 = si128;
          LOBYTE(v132) = 0;
          sub_1E5DCC877E0((__int64)v138);
          v52 = (const WCHAR *)sub_1E5DCC7ACA0(v40 + 32, (__int64)v140);
          v53 = (_QWORD *)sub_1E5DCC7AA90(v52, (__int64)v139);
          v100 = 0;
          v101 = v10;
          LOWORD(v100) = 91;
          v54 = a1;
          if ( (unsigned __int64)a1[3] > 0xF )
            v54 = *a1;
          v55 = sub_1E5DCC2A7F0((void **)&v100, v54, (size_t)a1[2]);
          v102 = 0;
          v103 = 0;
          v102 = *(_OWORD *)v55;
          v103 = *((__m128i *)v55 + 1);
          v55[3] = (void *)15;
          *(_BYTE *)v55 = 0;
          v55[2] = nullptr;
          v56 = sub_1E5DCC2A7F0((void **)&v102, "] autorun failed: ", 0x12u);
          v95 = *(_OWORD *)v56;
          v96 = *((_OWORD *)v56 + 1);
          v56[3] = (void *)15;
          *(_BYTE *)v56 = 0;
          v56[2] = nullptr;
          sub_1E5DCC62CC0((char *)v136, v144, &v95, v53);
          v57 = sub_1E5DCC2A7F0(v136, "\n", 1u);
          v78 = 0;
          v79 = 0;
          v78 = *(_OWORD *)v57;
          v79 = *((__m128i *)v57 + 1);
          *(_BYTE *)v57 = 0;
          v57[2] = nullptr;
          v57[3] = (void *)15;
          v58 = v45 | 0x1E00;
          v59 = v97;
          if ( v99 > 0xF )
            v59 = (_QWORD *)v97[0];
          v60 = sub_1E5DCC2A7F0((void **)&v78, v59, v98);
          v80 = *(_OWORD *)v60;
          v61 = (__int128 *)v80;
          v81 = *((__m128i *)v60 + 1);
          v62 = v81;
          *(_BYTE *)v60 = 0;
          v60[2] = nullptr;
          v60[3] = (void *)15;
          v5 = v58 | 0x2000;
          v63 = &v80;
          if ( _mm_srli_si128(v62, 8).m128i_u64[0] > 0xF )
            v63 = v61;
          sub_1E5DCE7CD20((__int64)v63, 2u);
          if ( v81.m128i_i64[1] > 0xFuLL )
            sub_1E5DCC11830((__int64)&v80, (void *)v80, v81.m128i_i64[1]);
          if ( v79.m128i_i64[1] > 0xFuLL )
            sub_1E5DCC11830((__int64)&v78, (void *)v78, v79.m128i_i64[1]);
          v79 = si128;
          LOBYTE(v78) = 0;
          std::string::_Tidy_deallocate((__int64)v136);
          if ( *((_QWORD *)&v96 + 1) > 0xFu )
            sub_1E5DCC11830((__int64)&v95, (void *)v95, *((__int64 *)&v96 + 1));
          if ( v103.m128i_i64[1] > 0xFuLL )
            sub_1E5DCC11830((__int64)&v102, (void *)v102, v103.m128i_i64[1]);
          v103 = si128;
          LOBYTE(v102) = 0;
          if ( v101.m128i_i64[1] > 0xFuLL )
            sub_1E5DCC11830((__int64)&v100, (void *)v100, v101.m128i_i64[1]);
          v101 = si128;
          LOBYTE(v100) = 0;
          std::string::_Tidy_deallocate((__int64)v139);
          v64 = v140;
        }
        else
        {
          v65 = (const WCHAR *)sub_1E5DCC7ACA0(v94 + 32, (__int64)v135);
          v66 = (_QWORD *)sub_1E5DCC7AA90(v65, (__int64)v142);
          v82 = 0;
          v83 = v10;
          LOWORD(v82) = 91;
          v67 = (void **)sub_1E5DCC5F9F0((__int64)v141, (void **)&v82, a1);
          v68 = sub_1E5DCC2A7F0(v67, "] autorun: ", 0xBu);
          v80 = *(_OWORD *)v68;
          v81 = *((__m128i *)v68 + 1);
          *(_BYTE *)v68 = 0;
          v68[2] = nullptr;
          v68[3] = (void *)15;
          sub_1E5DCC62CC0((char *)&v104, v144, &v80, v66);
          v5 |= 0xC000u;
          v69 = &v104;
          if ( *((_QWORD *)&v105 + 1) > 0xFu )
            v69 = (__int128 *)v104;
          sub_1E5DCE826E0(v69, 0);
          std::string::_Tidy_deallocate((__int64)&v104);
          if ( v81.m128i_i64[1] > 0xFuLL )
            sub_1E5DCC11830((__int64)&v80, (void *)v80, v81.m128i_i64[1]);
          std::string::_Tidy_deallocate((__int64)v141);
          if ( v83.m128i_i64[1] > 0xFuLL )
            sub_1E5DCC11830((__int64)&v82, (void *)v82, v83.m128i_i64[1]);
          v83 = si128;
          LOBYTE(v82) = 0;
          std::string::_Tidy_deallocate((__int64)v142);
          v64 = v135;
        }
        sub_1E5DCC877E0((__int64)v64);
        if ( v99 > 0xF )
        {
          v70 = (void *)v97[0];
          if ( v99 + 1 >= 0x1000 )
          {
            v70 = *(void **)(v97[0] - 8LL);
            if ( (unsigned __int64)(v97[0] - (_QWORD)v70 - 8LL) > 0x1F )
              invalid_parameter_noinfo_noreturn();
          }
          operator_delete(v70);
        }
        v98 = 0;
        v99 = 15;
        LOBYTE(v97[0]) = 0;
        if ( v93 > 0xF )
        {
          v71 = (void *)v91;
          if ( v93 + 1 >= 0x1000 )
          {
            v71 = *(void **)(v91 - 8);
            if ( (unsigned __int64)(v91 - (_QWORD)v71 - 8) > 0x1F )
              invalid_parameter_noinfo_noreturn();
          }
          operator_delete(v71);
        }
      }
      *(_QWORD *)((char *)v117 + *(int *)(v117[0] + 4LL)) = &std::basic_ifstream_char_struct_std::char_traits_char__::vtable;
      *(_DWORD *)((char *)&v116 + *(int *)(v117[0] + 4LL) + 4) = *(_DWORD *)(v117[0] + 4LL) - 176;
      sub_1E5DCC86680((__int64)v118);
      *(_QWORD *)((char *)v117 + *(int *)(v117[0] + 4LL)) = &std::basic_istream_char_struct_std::char_traits_char__::vtable;
      *(_DWORD *)((char *)&v116 + *(int *)(v117[0] + 4LL) + 4) = *(_DWORD *)(v117[0] + 4LL) - 24;
      v121[0] = &std::ios_base::vtable;
      sub_1E5DD0A07C4(v121);
    }
    v72 = sub_1E5DCC7C410((__int64 *)&v90);
    if ( v72 )
      sub_1E5DCC7C0C0(v73, v72);
  }
  v74 = *((volatile signed __int32 **)&v90 + 1);
  if ( *((_QWORD *)&v90 + 1) )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)&v90 + 1) + 8LL), 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v74)(v74);
      if ( _InterlockedExchangeAdd(v74 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v74 + 8LL))(v74);
    }
  }
  v75 = v106;
  if ( v106 )
  {
    if ( _InterlockedExchangeAdd(v106 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v75)(v75);
      if ( _InterlockedExchangeAdd(v75 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v75 + 8LL))(v75);
    }
  }
  sub_1E5DCC877E0((__int64)v113);
  std::string::_Tidy_deallocate((__int64)a1);
  std::string::_Tidy_deallocate((__int64)v107);
}

