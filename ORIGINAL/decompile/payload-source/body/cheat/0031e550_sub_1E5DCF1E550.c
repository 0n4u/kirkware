// RVA 0x31e550  size 4963 B  kind function
// class -
// symbol sub_1E5DCF1E550  category cheat
// body is Hex-Rays output, unmodified: 0031e550.c
// RVA 0x31E550  EA 0x1E5DCF1E550  size 4963
// name sub_1E5DCF1E550
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF1E550(__int64 a1, __int64 a2, unsigned __int8 a3, unsigned __int8 a4)
{
  unsigned __int8 v4; // si
  unsigned __int8 v5; // r14
  __int64 v7; // rax
  _QWORD *v8; // rbx
  _QWORD *v9; // rdi
  __int64 v10; // rax
  bool v11; // bl
  char v12; // di
  __int64 v13; // rcx
  bool v14; // di
  void *v15; // rcx
  int v16; // ecx
  int v17; // eax
  __m128i v18; // xmm6
  __int64 v19; // rsi
  _BYTE *v20; // xmm6_8
  _QWORD *v21; // rax
  __int64 v22; // rdi
  size_t v23; // r8
  _QWORD *v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rbx
  __int64 v27; // rax
  _BYTE *v28; // rdx
  size_t v29; // r8
  unsigned __int64 v30; // rcx
  int v31; // eax
  _QWORD *v32; // rax
  _QWORD *v33; // rax
  _QWORD *v34; // rcx
  _QWORD *v35; // rdx
  _QWORD *v36; // rcx
  __int64 v37; // rcx
  _QWORD *v38; // rax
  __int64 v39; // rcx
  int v40; // ecx
  int v41; // eax
  __m128i v42; // xmm6
  __int64 v43; // rsi
  __int64 v44; // xmm6_8
  _QWORD *v45; // rax
  __int64 v46; // rdi
  __int64 v47; // rax
  _QWORD *v48; // rcx
  __int64 v49; // rax
  __int64 v50; // rbx
  __int64 v51; // rax
  _BYTE *v52; // rdx
  size_t v53; // r8
  unsigned __int64 v54; // rcx
  int v55; // eax
  _QWORD *v56; // rax
  _QWORD *v57; // rax
  _QWORD *v58; // rcx
  _QWORD *v59; // rdx
  _QWORD *v60; // rcx
  __int64 v61; // rcx
  __int64 v62; // rcx
  char *v63; // rbx
  char *v64; // rsi
  __int64 v65; // rdi
  _BYTE *v66; // rdx
  size_t v67; // r8
  void *v68; // rcx
  bool v69; // bl
  void *v70; // rcx
  _QWORD *v71; // rax
  _QWORD *v72; // rax
  bool v73; // bl
  void *v74; // rcx
  __int64 v75; // rax
  __int64 v76; // rbx
  void (__fastcall *v77)(__int64, _BYTE *, __int128 *, __int128 *, int *, _QWORD *); // rdi
  bool v78; // al
  _BYTE *v79; // rdx
  int v81[4]; // [rsp+30h] [rbp-2B8h] BYREF
  LPVOID lpMem[4]; // [rsp+40h] [rbp-2A8h] BYREF
  __int128 v83; // [rsp+60h] [rbp-288h] BYREF
  __int64 v84; // [rsp+70h] [rbp-278h]
  unsigned __int64 v85; // [rsp+78h] [rbp-270h]
  __int128 v86; // [rsp+80h] [rbp-268h] BYREF
  __int64 v87; // [rsp+90h] [rbp-258h]
  unsigned __int64 v88; // [rsp+98h] [rbp-250h]
  __int128 v89; // [rsp+A0h] [rbp-248h] BYREF
  __int64 v90; // [rsp+B0h] [rbp-238h]
  unsigned __int64 v91; // [rsp+B8h] [rbp-230h]
  _QWORD v92[2]; // [rsp+C0h] [rbp-228h] BYREF
  size_t v93; // [rsp+D0h] [rbp-218h]
  unsigned __int64 v94; // [rsp+D8h] [rbp-210h]
  _QWORD v95[2]; // [rsp+E0h] [rbp-208h] BYREF
  size_t v96; // [rsp+F0h] [rbp-1F8h]
  unsigned __int64 v97; // [rsp+F8h] [rbp-1F0h]
  __int128 v98; // [rsp+100h] [rbp-1E8h] BYREF
  __int64 v99; // [rsp+110h] [rbp-1D8h]
  __int64 v100; // [rsp+118h] [rbp-1D0h]
  __int128 v101; // [rsp+140h] [rbp-1A8h] BYREF
  __int64 v102; // [rsp+150h] [rbp-198h]
  __int64 v103; // [rsp+158h] [rbp-190h]
  _QWORD v104[3]; // [rsp+180h] [rbp-168h] BYREF
  unsigned __int64 v105; // [rsp+198h] [rbp-150h]
  __int64 v106; // [rsp+1A0h] [rbp-148h]
  _BYTE v107[28]; // [rsp+1C0h] [rbp-128h] BYREF
  int v108; // [rsp+1DCh] [rbp-10Ch]
  char v109; // [rsp+1E4h] [rbp-104h]
  int v110; // [rsp+1F8h] [rbp-F0h]
  _OWORD v111[2]; // [rsp+200h] [rbp-E8h] BYREF
  char v112; // [rsp+228h] [rbp-C0h]
  int v113; // [rsp+22Ch] [rbp-BCh]
  char v114; // [rsp+230h] [rbp-B8h]
  __int16 v115; // [rsp+244h] [rbp-A4h]
  char v116; // [rsp+246h] [rbp-A2h]

  v4 = a4;
  v5 = a3;
  v81[0] = 0;
  if ( !byte_1E5DD76CA01 )
  {
    v86 = 0;
    v87 = 4;
    v88 = 15;
    strcpy((char *)&v86, "menu");
    if ( LookupStringKeyedValue(&v86) )
    {
      v83 = 0;
      v84 = 0;
      v85 = 0;
      *(_QWORD *)&v83 = operator_new(0x20u);
      v84 = 29;
      v85 = 31;
      strcpy((char *)v83, "C:/secretservice/luas/autorun");
      v89 = 0;
      v90 = 4;
      v91 = 15;
      strcpy((char *)&v89, "menu");
      sub_1E5DCF1CD70((const void **)&v89, &v83);
      *(_QWORD *)v81 = &v83;
      v83 = 0;
      v84 = 0;
      v85 = 0;
      *(_QWORD *)&v83 = operator_new(0x30u);
      v84 = 34;
      v85 = 47;
      strcpy((char *)v83, "C:/secretservice/luas/autorun/menu");
      v89 = 0;
      v90 = 4;
      v91 = 15;
      strcpy((char *)&v89, "menu");
      sub_1E5DCF1CD70((const void **)&v89, &v83);
      byte_1E5DD76CA01 = 1;
    }
  }
  v7 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)qword_1E5DD3EA858 + 288LL))(qword_1E5DD3EA858, a2);
  if ( !(unsigned int)sub_1E5DD16BEE0(v7, "OverlayPopupPanel") )
  {
    sub_1E5DCC57020(lpMem);
    v8 = lpMem[0];
    v9 = lpMem[1];
    while ( v8 != v9 )
    {
      sub_1E5DCC0F400((__int64)v104, (__int64)v8);
      v106 = v8[4];
      v87 = 14;
      v88 = 15;
      strcpy((char *)&v86, "paint_traverse");
      HIBYTE(v86) = 0;
      sub_1E5DCD4CE20((_QWORD *)qword_1E5DD76B160, v106, (size_t *)&v86, 0);
      std::string::_Tidy_deallocate((__int64)v104);
      v8 += 5;
    }
    sub_1E5DCC0EAC0(lpMem);
  }
  v10 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)qword_1E5DD3EA858 + 288LL))(qword_1E5DD3EA858, a2);
  if ( !(unsigned int)sub_1E5DD16BEE0(v10, "FocusOverlayPanel") )
  {
    v11 = (byte_1E5DD76BC18 || byte_1E5DD76BC19) && byte_1E5DD76C870;
    v12 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 208LL))(qword_1E5DD3EA8A8);
    v90 = 11;
    v91 = 15;
    *(_QWORD *)&v89 = 0x6D61675F756E656DLL;
    *((_QWORD *)&v89 + 1) = 6911333;
    v81[0] = 1;
    v14 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)lpMem, &v89) + 48LL) && v12;
    if ( v91 > 0xF )
    {
      v15 = (void *)v89;
      if ( v91 + 1 >= 0x1000 )
      {
        v15 = *(void **)(v89 - 8);
        if ( (unsigned __int64)(v89 - (_QWORD)v15 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v15);
    }
    v90 = 0;
    v91 = 15;
    LOBYTE(v89) = 0;
    if ( v14 )
    {
      if ( !v11 )
      {
        if ( byte_1E5DD76CA30 )
        {
          v84 = 11;
          v85 = 15;
          *(_QWORD *)&v83 = 0x685F6975656D6167LL;
          *((_QWORD *)&v83 + 1) = 6644841;
          sub_1E5DCC290B0(v13, &v83);
          byte_1E5DD76CA30 = 0;
        }
        goto LABEL_32;
      }
      if ( !byte_1E5DD76CA30 )
        byte_1E5DD76CA30 = 1;
      v87 = 15;
      v88 = 15;
      strcpy((char *)&v86, "gameui_activate");
      *(_QWORD *)v81 = &v86;
      (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)qword_1E5DD3EA8A8 + 56LL))(qword_1E5DD3EA8A8, &v86);
      std::string::_Tidy_deallocate((__int64)&v86);
    }
    else if ( !v11 )
    {
LABEL_32:
      (*(void (__fastcall **)(__int64, __int64, bool))(*(_QWORD *)qword_1E5DD3EA858 + 248LL))(
        qword_1E5DD3EA858,
        a2,
        v11);
      (*(void (__fastcall **)(__int64, __int64, bool))(*(_QWORD *)qword_1E5DD3EA858 + 256LL))(
        qword_1E5DD3EA858,
        a2,
        v11);
      (*(void (__fastcall **)(__int64, bool))(*(_QWORD *)qword_1E5DD3EA850 + 88LL))(qword_1E5DD3EA850, !v11);
      v16 = 1;
      while ( _InterlockedExchange(&dword_1E5DD40A940, 1) )
      {
        while ( dword_1E5DD40A940 )
        {
          v17 = v16;
          if ( !v16 )
            goto LABEL_38;
          do
          {
            _mm_pause();
            --v17;
          }
          while ( v17 );
          if ( v16 >= 64 )
            v16 = 64;
          else
LABEL_38:
            v16 *= 2;
        }
      }
      v18 = (__m128i)xmmword_1E5DD40A948;
      dword_1E5DD40A940 = 0;
      v83 = 0;
      v84 = 6;
      v85 = 15;
      strcpy((char *)&v83, "client");
      v19 = LookupStringKeyedValue(&v83);
      if ( (unsigned __int8)_mm_cvtsi128_si32(v18) )
      {
        v20 = (_BYTE *)_mm_srli_si128(v18, 8).m128i_u64[0];
        if ( v20 )
        {
          if ( v19 && !dword_1E5DD3EA92C )
          {
            *(_QWORD *)v81 = v104;
            v21 = (_QWORD *)sub_1E5DCF23D90(&v101);
            if ( v21[3] > 0xFu )
              v21 = (_QWORD *)*v21;
            v22 = sub_1E5DCC0CA20((__int64)v104, (__int64)v21);
            v98 = 0;
            v99 = 0;
            v100 = 0;
            v23 = -1;
            do
              ++v23;
            while ( v20[v23] );
            std::string::string(&v98, v20, v23);
            sub_1E5DCC59370(v92, v19, &v98, v22);
            std::string::_Tidy_deallocate((__int64)&v101);
            if ( v93 )
            {
              v81[0] = -1;
              v24 = v92;
              if ( v94 > 0xF )
                v24 = (_QWORD *)v92[0];
              v25 = sub_1E5DD0BDD7C(v24, 58);
              if ( v25 )
              {
                v26 = v25 + 1;
                v81[0] = sub_1E5DD0D3494(v25 + 1);
                v27 = sub_1E5DD0BDD7C(v26, 58);
                if ( v27 )
                {
                  v28 = (_BYTE *)(v27 + 2);
                  v29 = -1;
                  do
                    ++v29;
                  while ( v28[v29] );
                  sub_1E5DCC2A700((__int64)v92, v28, v29);
                }
              }
              v30 = 0xAAAAAAAAAAAAAAABuLL * (((__int64)xmmword_1E5DD769E90 - qword_1E5DD769E88) >> 3);
              if ( v81[0] < (int)v30 )
                LODWORD(v30) = v81[0];
              v31 = 1;
              if ( (int)v30 > 1 )
                v31 = v30;
              v81[0] = v31;
              lpMem[0] = nullptr;
              lpMem[1] = nullptr;
              v32 = (_QWORD *)sub_1E5DD09BEE4(72);
              *v32 = v32;
              v32[1] = v32;
              v32[2] = v32;
              *((_WORD *)v32 + 12) = 257;
              lpMem[0] = v32;
              v33 = (_QWORD *)sub_1E5DCF3D7A0(lpMem, v81);
              v34 = v92;
              if ( v33 != v92 )
              {
                v35 = v92;
                if ( v94 > 0xF )
                  v35 = (_QWORD *)v92[0];
                sub_1E5DCC2A700((__int64)v33, v35, v93);
              }
              sub_1E5DCE84350((__int64)v34, lpMem);
              v36 = v92;
              if ( v94 > 0xF )
                v36 = (_QWORD *)v92[0];
              sub_1E5DCE7CD20((__int64)v36, 2u);
              sub_1E5DCC633E0((__int64)lpMem, (__int64)lpMem, *((_QWORD *)lpMem[0] + 1));
              operator_delete(lpMem[0]);
            }
            else
            {
              lpMem[0] = nullptr;
              lpMem[1] = nullptr;
              v38 = (_QWORD *)sub_1E5DD09BEE4(72);
              *v38 = v38;
              v38[1] = v38;
              v38[2] = v38;
              *((_WORD *)v38 + 12) = 257;
              lpMem[0] = v38;
              sub_1E5DCE84350(v39, lpMem);
              sub_1E5DCC633E0((__int64)lpMem, (__int64)lpMem, *((_QWORD *)lpMem[0] + 1));
              operator_delete(lpMem[0]);
              sub_1E5DCE826E0("script executed!", 0);
            }
            LOBYTE(lpMem[0]) = 0;
            lpMem[1] = nullptr;
            sub_1E5DCEE3F00(v37, (__int64)lpMem);
            std::string::_Tidy_deallocate((__int64)v92);
          }
        }
      }
      v40 = 1;
      while ( _InterlockedExchange(&dword_1E5DD40A940, 1) )
      {
        while ( dword_1E5DD40A940 )
        {
          v41 = v40;
          if ( !v40 )
            goto LABEL_76;
          do
          {
            _mm_pause();
            --v41;
          }
          while ( v41 );
          if ( v40 >= 64 )
            v40 = 64;
          else
LABEL_76:
            v40 *= 2;
        }
      }
      v42 = (__m128i)xmmword_1E5DD40A948;
      dword_1E5DD40A940 = 0;
      v83 = 0;
      v84 = 4;
      v85 = 15;
      strcpy((char *)&v83, "menu");
      v43 = LookupStringKeyedValue(&v83);
      if ( (unsigned __int8)_mm_cvtsi128_si32(v42) )
      {
        v44 = _mm_srli_si128(v42, 8).m128i_u64[0];
        if ( v44 )
        {
          if ( v43 && dword_1E5DD3EA92C == 2 )
          {
            lpMem[0] = v104;
            v45 = (_QWORD *)sub_1E5DCF23D90(&v98);
            if ( v45[3] > 0xFu )
              v45 = (_QWORD *)*v45;
            v46 = sub_1E5DCC0CA20((__int64)v104, (__int64)v45);
            v47 = sub_1E5DCC0CA20((__int64)&v101, v44);
            sub_1E5DCC59370(v95, v43, v47, v46);
            std::string::_Tidy_deallocate((__int64)&v98);
            if ( v96 )
            {
              v81[0] = -1;
              v48 = v95;
              if ( v97 > 0xF )
                v48 = (_QWORD *)v95[0];
              v49 = sub_1E5DD0BDD7C(v48, 58);
              if ( v49 )
              {
                v50 = v49 + 1;
                v81[0] = sub_1E5DD0D3494(v49 + 1);
                v51 = sub_1E5DD0BDD7C(v50, 58);
                if ( v51 )
                {
                  v52 = (_BYTE *)(v51 + 2);
                  v53 = -1;
                  do
                    ++v53;
                  while ( v52[v53] );
                  sub_1E5DCC2A700((__int64)v95, v52, v53);
                }
              }
              v54 = 0xAAAAAAAAAAAAAAABuLL * (((__int64)xmmword_1E5DD769E90 - qword_1E5DD769E88) >> 3);
              if ( v81[0] < (int)v54 )
                LODWORD(v54) = v81[0];
              v55 = 1;
              if ( (int)v54 > 1 )
                v55 = v54;
              v81[0] = v55;
              lpMem[0] = nullptr;
              lpMem[1] = nullptr;
              v56 = (_QWORD *)sub_1E5DD09BEE4(72);
              *v56 = v56;
              v56[1] = v56;
              v56[2] = v56;
              *((_WORD *)v56 + 12) = 257;
              lpMem[0] = v56;
              v57 = (_QWORD *)sub_1E5DCF3D7A0(lpMem, v81);
              v58 = v95;
              if ( v57 != v95 )
              {
                v59 = v95;
                if ( v97 > 0xF )
                  v59 = (_QWORD *)v95[0];
                sub_1E5DCC2A700((__int64)v57, v59, v96);
              }
              sub_1E5DCE84350((__int64)v58, lpMem);
              v60 = v95;
              if ( v97 > 0xF )
                v60 = (_QWORD *)v95[0];
              sub_1E5DCE7CD20((__int64)v60, 2u);
              sub_1E5DCC633E0((__int64)lpMem, (__int64)lpMem, *((_QWORD *)lpMem[0] + 1));
              operator_delete(lpMem[0]);
            }
            else
            {
              sub_1E5DCC607E0((__int64 *)lpMem);
              sub_1E5DCE84350(v62, lpMem);
              sub_1E5DCC633E0((__int64)lpMem, (__int64)lpMem, *((_QWORD *)lpMem[0] + 1));
              operator_delete(lpMem[0]);
              sub_1E5DCE826E0("script executed!", 0);
            }
            LOBYTE(lpMem[0]) = 0;
            lpMem[1] = nullptr;
            sub_1E5DCEE3F00(v61, (__int64)lpMem);
            std::string::_Tidy_deallocate((__int64)v95);
          }
        }
      }
      v63 = (char *)xmmword_1E5DD76B610;
      v89 = *(_OWORD *)&xmmword_1E5DD76B610;
      xmmword_1E5DD76B610 = nullptr;
      v64 = (char *)*(&xmmword_1E5DD76B610 + 1);
      *(&xmmword_1E5DD76B610 + 1) = nullptr;
      v90 = qword_1E5DD76B620;
      qword_1E5DD76B620 = 0;
      while ( v63 != v64 )
      {
        if ( v63[32] )
        {
          v98 = 0;
          v99 = 4;
          v100 = 15;
          strcpy((char *)&v98, "menu");
          v65 = LookupStringKeyedValue(&v98);
        }
        else
        {
          v83 = 0;
          v84 = 6;
          v85 = 15;
          strcpy((char *)&v83, "client");
          v65 = LookupStringKeyedValue(&v83);
        }
        if ( v65 && *((_QWORD *)v63 + 2) )
        {
          lpMem[0] = &v86;
          v86 = 0;
          v87 = 0;
          v88 = 0;
          *(_QWORD *)&v86 = operator_new(0x20u);
          v87 = 18;
          v88 = 31;
          strcpy((char *)v86, "pathfinder_routine");
          v66 = v63;
          if ( *((_QWORD *)v63 + 3) > 0xFu )
            v66 = *(_BYTE **)v63;
          v101 = 0;
          v102 = 0;
          v103 = 0;
          v67 = -1;
          do
            ++v67;
          while ( v66[v67] );
          std::string::string(&v101, v66, v67);
          sub_1E5DCC59370(v104, v65, &v101, &v86);
          if ( v105 > 0xF )
          {
            v68 = (void *)v104[0];
            if ( v105 + 1 >= 0x1000 )
            {
              v68 = *(void **)(v104[0] - 8LL);
              if ( (unsigned __int64)(v104[0] - (_QWORD)v68 - 8LL) > 0x1F )
                invalid_parameter_noinfo_noreturn();
            }
            operator_delete(v68);
          }
        }
        v63 += 40;
      }
      sub_1E5DCC0EAC0(&v89);
      v83 = 0;
      v84 = 0;
      v85 = 0;
      *(_QWORD *)&v83 = operator_new(0x20u);
      v84 = 20;
      v85 = 31;
      strcpy((char *)v83, "misc_event_listeners");
      v81[0] = 2;
      v69 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)lpMem, &v83) + 48LL)
         && !byte_1E5DD76CA00;
      if ( v85 > 0xF )
      {
        v70 = (void *)v83;
        if ( v85 + 1 >= 0x1000 )
        {
          v70 = *(void **)(v83 - 8);
          if ( (unsigned __int64)(v83 - (_QWORD)v70 - 8) > 0x1F )
            invalid_parameter_noinfo_noreturn();
        }
        operator_delete(v70);
      }
      if ( v69 )
      {
        v71 = (_QWORD *)sub_1E5DD09BEE4(8);
        *v71 = DamageEvent::vtable;
        qword_1E5DD76CA10 = (__int64)v71;
        v72 = (_QWORD *)sub_1E5DD09BEE4(8);
        *v72 = PlayerActiveEvent::vtable;
        qword_1E5DD76CA08 = (__int64)v72;
        (*(void (__fastcall **)(__int64, __int64, const char *, _QWORD))(*(_QWORD *)qword_1E5DD3EA840 + 24LL))(
          qword_1E5DD3EA840,
          qword_1E5DD76CA10,
          "player_hurt",
          0);
        (*(void (__fastcall **)(__int64, __int64, const char *, _QWORD))(*(_QWORD *)qword_1E5DD3EA840 + 24LL))(
          qword_1E5DD3EA840,
          qword_1E5DD76CA08,
          "player_activate",
          0);
        byte_1E5DD76CA00 = 1;
      }
      else
      {
        v86 = 0;
        v87 = 0;
        v88 = 0;
        *(_QWORD *)&v86 = operator_new(0x20u);
        v87 = 20;
        v88 = 31;
        strcpy((char *)v86, "misc_event_listeners");
        v81[0] = 4;
        v73 = !*(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)lpMem, &v86) + 48LL)
           && byte_1E5DD76CA00;
        if ( v88 > 0xF )
        {
          v74 = (void *)v86;
          if ( v88 + 1 >= 0x1000 )
          {
            v74 = *(void **)(v86 - 8);
            if ( (unsigned __int64)(v86 - (_QWORD)v74 - 8) > 0x1F )
              invalid_parameter_noinfo_noreturn();
          }
          operator_delete(v74);
        }
        v87 = 0;
        v88 = 15;
        LOBYTE(v86) = 0;
        if ( v73 )
        {
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)qword_1E5DD3EA840 + 40LL))(
            qword_1E5DD3EA840,
            qword_1E5DD76CA10);
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)qword_1E5DD3EA840 + 40LL))(
            qword_1E5DD3EA840,
            qword_1E5DD76CA08);
          if ( qword_1E5DD76CA10 )
            (**(void (__fastcall ***)(__int64, __int64))qword_1E5DD76CA10)(qword_1E5DD76CA10, 1);
          if ( qword_1E5DD76CA08 )
            (**(void (__fastcall ***)(__int64, __int64))qword_1E5DD76CA08)(qword_1E5DD76CA08, 1);
          byte_1E5DD76CA00 = 0;
        }
      }
      v4 = a4;
      v5 = a3;
      goto LABEL_147;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA850 + 312LL))(qword_1E5DD3EA850);
    goto LABEL_32;
  }
LABEL_147:
  v75 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)qword_1E5DD3EA858 + 288LL))(qword_1E5DD3EA858, a2);
  if ( !(unsigned int)sub_1E5DD16BEE0(v75, "MatSystemTopPanel")
    && qword_1E5DD3EA800
    && (!sub_1E5DCC1D4B0() || byte_1E5DD76BC70) )
  {
    memset(v111, 0, 24);
    v113 = 0;
    v112 = 0;
    v115 = 1;
    v109 = 0;
    v114 = 0;
    v116 = 0;
    v108 = 0;
    if ( (*(unsigned __int8 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)qword_1E5DD3EA810 + 472LL))(
           qword_1E5DD3EA810,
           v107) )
    {
      dword_1E5DD3D4A18 = v110;
      qword_1E5DD3D4A44 = *(_QWORD *)&v111[0];
      dword_1E5DD3D4A4C = DWORD2(v111[0]);
      qword_1E5DD3D4A50 = *(_QWORD *)((char *)v111 + 12);
      dword_1E5DD3D4A58 = DWORD1(v111[1]);
    }
    v76 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA800 + 104LL))(qword_1E5DD3EA800);
    if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 208LL))(qword_1E5DD3EA8A8) && v76 )
    {
      v77 = *(void (__fastcall **)(__int64, _BYTE *, __int128 *, __int128 *, int *, _QWORD *))(*(_QWORD *)qword_1E5DD3EA7F0
                                                                                             + 400LL);
      v78 = sub_1E5DCC1D4B0();
      v79 = v107;
      if ( v78 )
        v79 = (_BYTE *)v76;
      v77(qword_1E5DD3EA7F0, v79, &v98, &v101, &dword_1E5DD3D49D8, v104);
    }
  }
  return qword_1E5DD423878(a1, a2, v5, v4);
}

