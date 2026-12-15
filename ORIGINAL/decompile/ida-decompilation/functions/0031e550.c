// RVA 0x31E550  EA 0x1E5DCF1E550  size 4963
// name sub_1E5DCF1E550
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF1E550(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int8 v4; // si
  __int64 v5; // r14
  __int64 v7; // rax
  _QWORD *v8; // rbx
  _QWORD *v9; // rdi
  __int64 v10; // rax
  bool v11; // bl
  char v12; // di
  __int64 v13; // rcx
  bool v14; // di
  void *v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r9
  int v19; // ecx
  int v20; // eax
  __m128i v21; // xmm6
  __int64 v22; // rdx
  __int64 v23; // rsi
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 v26; // xmm6_8
  _QWORD *v27; // rax
  __int64 v28; // rdi
  unsigned __int64 v29; // r8
  __int64 *v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rbx
  __int64 v33; // rax
  __int64 v34; // rdx
  unsigned __int64 v35; // r8
  unsigned __int64 v36; // rcx
  int v37; // eax
  _QWORD *v38; // rax
  __int64 *v39; // rax
  __int64 *v40; // rcx
  __int64 *v41; // rdx
  __int64 *v42; // rcx
  __int64 v43; // rcx
  _QWORD *v44; // rax
  __int64 v45; // rcx
  int v46; // ecx
  int v47; // eax
  __m128i v48; // xmm6
  __int64 v49; // rdx
  __int64 v50; // rsi
  __int64 v51; // r8
  __int64 v52; // r9
  __int64 v53; // xmm6_8
  _QWORD *v54; // rax
  __int64 v55; // rdi
  __int64 v56; // rax
  __int64 *v57; // rcx
  __int64 v58; // rax
  __int64 v59; // rbx
  __int64 v60; // rax
  __int64 v61; // rdx
  unsigned __int64 v62; // r8
  unsigned __int64 v63; // rcx
  int v64; // eax
  _QWORD *v65; // rax
  __int64 *v66; // rax
  __int64 *v67; // rcx
  __int64 *v68; // rdx
  __int64 *v69; // rcx
  __int64 v70; // rcx
  __int64 v71; // rcx
  char *v72; // rbx
  char *v73; // rsi
  __int64 v74; // rdi
  __int64 v75; // rdx
  unsigned __int64 v76; // r8
  void *v77; // rcx
  bool v78; // bl
  void *v79; // rcx
  _QWORD *v80; // rax
  _QWORD *v81; // rax
  bool v82; // bl
  void *v83; // rcx
  __int64 v84; // rax
  __int64 v85; // rbx
  void (__fastcall *v86)(__int64, _BYTE *, __int128 *, __int128 *, int *, __int64 *); // rdi
  bool v87; // al
  _BYTE *v88; // rdx
  int v90[4]; // [rsp+30h] [rbp-2B8h] BYREF
  LPVOID lpMem[4]; // [rsp+40h] [rbp-2A8h] BYREF
  __int128 v92; // [rsp+60h] [rbp-288h] BYREF
  __int64 v93; // [rsp+70h] [rbp-278h]
  unsigned __int64 v94; // [rsp+78h] [rbp-270h]
  __int128 v95; // [rsp+80h] [rbp-268h] BYREF
  __int64 v96; // [rsp+90h] [rbp-258h]
  unsigned __int64 v97; // [rsp+98h] [rbp-250h]
  __int128 v98; // [rsp+A0h] [rbp-248h] BYREF
  __int64 v99; // [rsp+B0h] [rbp-238h]
  unsigned __int64 v100; // [rsp+B8h] [rbp-230h]
  __int64 v101[2]; // [rsp+C0h] [rbp-228h] BYREF
  unsigned __int64 v102; // [rsp+D0h] [rbp-218h]
  unsigned __int64 v103; // [rsp+D8h] [rbp-210h]
  __int64 v104[2]; // [rsp+E0h] [rbp-208h] BYREF
  unsigned __int64 v105; // [rsp+F0h] [rbp-1F8h]
  unsigned __int64 v106; // [rsp+F8h] [rbp-1F0h]
  __int128 v107; // [rsp+100h] [rbp-1E8h] BYREF
  __int64 v108; // [rsp+110h] [rbp-1D8h]
  __int64 v109; // [rsp+118h] [rbp-1D0h]
  __int128 v110; // [rsp+140h] [rbp-1A8h] BYREF
  __int64 v111; // [rsp+150h] [rbp-198h]
  __int64 v112; // [rsp+158h] [rbp-190h]
  __int64 v113[3]; // [rsp+180h] [rbp-168h] BYREF
  unsigned __int64 v114; // [rsp+198h] [rbp-150h]
  __int64 v115; // [rsp+1A0h] [rbp-148h]
  _BYTE v116[28]; // [rsp+1C0h] [rbp-128h] BYREF
  int v117; // [rsp+1DCh] [rbp-10Ch]
  char v118; // [rsp+1E4h] [rbp-104h]
  int v119; // [rsp+1F8h] [rbp-F0h]
  _OWORD v120[2]; // [rsp+200h] [rbp-E8h] BYREF
  char v121; // [rsp+228h] [rbp-C0h]
  int v122; // [rsp+22Ch] [rbp-BCh]
  char v123; // [rsp+230h] [rbp-B8h]
  __int16 v124; // [rsp+244h] [rbp-A4h]
  char v125; // [rsp+246h] [rbp-A2h]
  char v127; // [rsp+300h] [rbp+18h]
  unsigned __int8 v128; // [rsp+308h] [rbp+20h]

  v128 = a4;
  v127 = a3;
  v4 = a4;
  v5 = (unsigned __int8)a3;
  v90[0] = 0;
  if ( !byte_1E5DD76CA01 )
  {
    v95 = 0;
    v96 = 4;
    v97 = 15;
    strcpy((char *)&v95, "menu");
    if ( sub_1E5DCC56F80(&v95, a2, a3, a4) )
    {
      v92 = 0;
      v93 = 0;
      v94 = 0;
      *(_QWORD *)&v92 = sub_1E5DCC108E0(0x20u);
      v93 = 29;
      v94 = 31;
      strcpy((char *)v92, "C:/secretservice/luas/autorun");
      v98 = 0;
      v99 = 4;
      v100 = 15;
      strcpy((char *)&v98, "menu");
      sub_1E5DCF1CD70(&v98, &v92);
      *(_QWORD *)v90 = &v92;
      v92 = 0;
      v93 = 0;
      v94 = 0;
      *(_QWORD *)&v92 = sub_1E5DCC108E0(0x30u);
      v93 = 34;
      v94 = 47;
      strcpy((char *)v92, "C:/secretservice/luas/autorun/menu");
      v98 = 0;
      v99 = 4;
      v100 = 15;
      strcpy((char *)&v98, "menu");
      sub_1E5DCF1CD70(&v98, &v92);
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
      sub_1E5DCC0F400((__int64)v113, (__int64)v8);
      v115 = v8[4];
      v96 = 14;
      v97 = 15;
      strcpy((char *)&v95, "paint_traverse");
      HIBYTE(v95) = 0;
      sub_1E5DCD4CE20((_QWORD *)qword_1E5DD76B160, v115, &v95, 0);
      sub_1E5DCC10CE0((__int64)v113);
      v8 += 5;
    }
    sub_1E5DCC0EAC0(lpMem);
  }
  v10 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)qword_1E5DD3EA858 + 288LL))(qword_1E5DD3EA858, a2);
  if ( !(unsigned int)sub_1E5DD16BEE0(v10, "FocusOverlayPanel") )
  {
    v11 = (byte_1E5DD76BC18 || byte_1E5DD76BC19) && byte_1E5DD76C870;
    v12 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 208LL))(qword_1E5DD3EA8A8);
    v99 = 11;
    v100 = 15;
    *(_QWORD *)&v98 = 0x6D61675F756E656DLL;
    *((_QWORD *)&v98 + 1) = 6911333;
    v90[0] = 1;
    v14 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)lpMem, &v98) + 48LL) && v12;
    if ( v100 > 0xF )
    {
      v15 = (void *)v98;
      if ( v100 + 1 >= 0x1000 )
      {
        v15 = *(void **)(v98 - 8);
        if ( (unsigned __int64)(v98 - (_QWORD)v15 - 8) > 0x1F )
        {
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_161:
          sub_1E5DD0C2024(0, 0, 0, 0, v5);
          goto LABEL_162;
        }
      }
      sub_1E5DD09C290(v15);
    }
    v99 = 0;
    v100 = 15;
    LOBYTE(v98) = 0;
    if ( v14 )
    {
      if ( !v11 )
      {
        if ( byte_1E5DD76CA30 )
        {
          v93 = 11;
          v94 = 15;
          *(_QWORD *)&v92 = 0x685F6975656D6167LL;
          *((_QWORD *)&v92 + 1) = 6644841;
          sub_1E5DCC290B0(v13, &v92);
          byte_1E5DD76CA30 = 0;
        }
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
        v19 = 1;
        while ( _InterlockedExchange(&dword_1E5DD40A940, 1) )
        {
          while ( dword_1E5DD40A940 )
          {
            v20 = v19;
            if ( !v19 )
              goto LABEL_38;
            do
            {
              _mm_pause();
              --v20;
            }
            while ( v20 );
            if ( v19 >= 64 )
              v19 = 64;
            else
LABEL_38:
              v19 *= 2;
          }
        }
        v21 = (__m128i)xmmword_1E5DD40A948;
        dword_1E5DD40A940 = 0;
        v92 = 0;
        v93 = 6;
        v94 = 15;
        strcpy((char *)&v92, "client");
        v23 = sub_1E5DCC56F80(&v92, v16, v17, v18);
        if ( (unsigned __int8)_mm_cvtsi128_si32(v21) )
        {
          v26 = _mm_srli_si128(v21, 8).m128i_u64[0];
          if ( v26 )
          {
            if ( v23 && !dword_1E5DD3EA92C )
            {
              *(_QWORD *)v90 = v113;
              v27 = (_QWORD *)sub_1E5DCF23D90(&v110);
              if ( v27[3] > 0xFu )
                v27 = (_QWORD *)*v27;
              v28 = sub_1E5DCC0CA20((__int64)v113, (__int64)v27);
              v107 = 0;
              v108 = 0;
              v109 = 0;
              v29 = -1;
              do
                ++v29;
              while ( *(_BYTE *)(v26 + v29) );
              sub_1E5DCC0CA90((__int64 *)&v107, v26, v29);
              sub_1E5DCC59370(v101, v23, &v107, v28);
              sub_1E5DCC10CE0((__int64)&v110);
              if ( v102 )
              {
                v90[0] = -1;
                v30 = v101;
                if ( v103 > 0xF )
                  v30 = (__int64 *)v101[0];
                v31 = sub_1E5DD0BDD7C(v30, 58);
                if ( v31 )
                {
                  v32 = v31 + 1;
                  v90[0] = sub_1E5DD0D3494(v31 + 1);
                  v33 = sub_1E5DD0BDD7C(v32, 58);
                  if ( v33 )
                  {
                    v34 = v33 + 2;
                    v35 = -1;
                    do
                      ++v35;
                    while ( *(_BYTE *)(v34 + v35) );
                    sub_1E5DCC2A700((__int64)v101, v34, v35);
                  }
                }
                v36 = 0xAAAAAAAAAAAAAAABuLL * (((__int64)xmmword_1E5DD769E90 - qword_1E5DD769E88) >> 3);
                if ( v90[0] < (int)v36 )
                  LODWORD(v36) = v90[0];
                v37 = 1;
                if ( (int)v36 > 1 )
                  v37 = v36;
                v90[0] = v37;
                lpMem[0] = nullptr;
                lpMem[1] = nullptr;
                v38 = (_QWORD *)sub_1E5DD09BEE4(72);
                *v38 = v38;
                v38[1] = v38;
                v38[2] = v38;
                *((_WORD *)v38 + 12) = 257;
                lpMem[0] = v38;
                v39 = (__int64 *)sub_1E5DCF3D7A0(lpMem, v90);
                v40 = v101;
                if ( v39 != v101 )
                {
                  v41 = v101;
                  if ( v103 > 0xF )
                    v41 = (__int64 *)v101[0];
                  sub_1E5DCC2A700((__int64)v39, (__int64)v41, v102);
                }
                sub_1E5DCE84350((__int64)v40, lpMem);
                v42 = v101;
                if ( v103 > 0xF )
                  v42 = (__int64 *)v101[0];
                sub_1E5DCE7CD20((__int64)v42, 2u);
                sub_1E5DCC633E0((__int64)lpMem, (__int64)lpMem, *((_QWORD *)lpMem[0] + 1));
                sub_1E5DD09C290(lpMem[0]);
              }
              else
              {
                lpMem[0] = nullptr;
                lpMem[1] = nullptr;
                v44 = (_QWORD *)sub_1E5DD09BEE4(72);
                *v44 = v44;
                v44[1] = v44;
                v44[2] = v44;
                *((_WORD *)v44 + 12) = 257;
                lpMem[0] = v44;
                sub_1E5DCE84350(v45, lpMem);
                sub_1E5DCC633E0((__int64)lpMem, (__int64)lpMem, *((_QWORD *)lpMem[0] + 1));
                sub_1E5DD09C290(lpMem[0]);
                sub_1E5DCE826E0((__int64)"script executed!", 0);
              }
              LOBYTE(lpMem[0]) = 0;
              lpMem[1] = nullptr;
              sub_1E5DCEE3F00(v43, (__int64)lpMem);
              sub_1E5DCC10CE0((__int64)v101);
            }
          }
        }
        v46 = 1;
        while ( _InterlockedExchange(&dword_1E5DD40A940, 1) )
        {
          while ( dword_1E5DD40A940 )
          {
            v47 = v46;
            if ( !v46 )
              goto LABEL_76;
            do
            {
              _mm_pause();
              --v47;
            }
            while ( v47 );
            if ( v46 >= 64 )
              v46 = 64;
            else
LABEL_76:
              v46 *= 2;
          }
        }
        v48 = (__m128i)xmmword_1E5DD40A948;
        dword_1E5DD40A940 = 0;
        v92 = 0;
        v93 = 4;
        v94 = 15;
        strcpy((char *)&v92, "menu");
        v50 = sub_1E5DCC56F80(&v92, v22, v24, v25);
        if ( (unsigned __int8)_mm_cvtsi128_si32(v48)
          && (v53 = _mm_srli_si128(v48, 8).m128i_u64[0]) != 0
          && v50
          && dword_1E5DD3EA92C == 2 )
        {
          lpMem[0] = v113;
          v54 = (_QWORD *)sub_1E5DCF23D90(&v107);
          if ( v54[3] > 0xFu )
            v54 = (_QWORD *)*v54;
          v55 = sub_1E5DCC0CA20((__int64)v113, (__int64)v54);
          v56 = sub_1E5DCC0CA20((__int64)&v110, v53);
          sub_1E5DCC59370(v104, v50, v56, v55);
          sub_1E5DCC10CE0((__int64)&v107);
          if ( v105 )
          {
            v90[0] = -1;
            v57 = v104;
            if ( v106 > 0xF )
              v57 = (__int64 *)v104[0];
            v58 = sub_1E5DD0BDD7C(v57, 58);
            if ( v58 )
            {
              v59 = v58 + 1;
              v90[0] = sub_1E5DD0D3494(v58 + 1);
              v60 = sub_1E5DD0BDD7C(v59, 58);
              if ( v60 )
              {
                v61 = v60 + 2;
                v62 = -1;
                do
                  ++v62;
                while ( *(_BYTE *)(v61 + v62) );
                sub_1E5DCC2A700((__int64)v104, v61, v62);
              }
            }
            v63 = 0xAAAAAAAAAAAAAAABuLL * (((__int64)xmmword_1E5DD769E90 - qword_1E5DD769E88) >> 3);
            if ( v90[0] < (int)v63 )
              LODWORD(v63) = v90[0];
            v64 = 1;
            if ( (int)v63 > 1 )
              v64 = v63;
            v90[0] = v64;
            v5 = 0;
            lpMem[0] = nullptr;
            lpMem[1] = nullptr;
            v65 = (_QWORD *)sub_1E5DD09BEE4(72);
            *v65 = v65;
            v65[1] = v65;
            v65[2] = v65;
            *((_WORD *)v65 + 12) = 257;
            lpMem[0] = v65;
            v66 = (__int64 *)sub_1E5DCF3D7A0(lpMem, v90);
            v67 = v104;
            if ( v66 != v104 )
            {
              v68 = v104;
              if ( v106 > 0xF )
                v68 = (__int64 *)v104[0];
              sub_1E5DCC2A700((__int64)v66, (__int64)v68, v105);
            }
            sub_1E5DCE84350((__int64)v67, lpMem);
            v69 = v104;
            if ( v106 > 0xF )
              v69 = (__int64 *)v104[0];
            sub_1E5DCE7CD20((__int64)v69, 2u);
            sub_1E5DCC633E0((__int64)lpMem, (__int64)lpMem, *((_QWORD *)lpMem[0] + 1));
            sub_1E5DD09C290(lpMem[0]);
          }
          else
          {
            sub_1E5DCC607E0((__int64 *)lpMem);
            sub_1E5DCE84350(v71, lpMem);
            sub_1E5DCC633E0((__int64)lpMem, (__int64)lpMem, *((_QWORD *)lpMem[0] + 1));
            sub_1E5DD09C290(lpMem[0]);
            sub_1E5DCE826E0((__int64)"script executed!", 0);
            v5 = 0;
          }
          LOBYTE(lpMem[0]) = 0;
          lpMem[1] = nullptr;
          sub_1E5DCEE3F00(v70, (__int64)lpMem);
          sub_1E5DCC10CE0((__int64)v104);
        }
        else
        {
          v5 = 0;
        }
        v72 = (char *)xmmword_1E5DD76B610;
        v98 = *(_OWORD *)&xmmword_1E5DD76B610;
        xmmword_1E5DD76B610 = nullptr;
        v73 = (char *)*(&xmmword_1E5DD76B610 + 1);
        *(&xmmword_1E5DD76B610 + 1) = nullptr;
        v99 = qword_1E5DD76B620;
        qword_1E5DD76B620 = 0;
        while ( v72 != v73 )
        {
          if ( v72[32] )
          {
            v107 = 0;
            v108 = 4;
            v109 = 15;
            strcpy((char *)&v107, "menu");
            v74 = sub_1E5DCC56F80(&v107, v49, v51, v52);
          }
          else
          {
            v92 = 0;
            v93 = 6;
            v94 = 15;
            strcpy((char *)&v92, "client");
            v74 = sub_1E5DCC56F80(&v92, v49, v51, v52);
          }
          if ( v74 && *((_QWORD *)v72 + 2) )
          {
            lpMem[0] = &v95;
            v95 = 0;
            v96 = 0;
            v97 = 0;
            *(_QWORD *)&v95 = sub_1E5DCC108E0(0x20u);
            v96 = 18;
            v97 = 31;
            strcpy((char *)v95, "pathfinder_routine");
            v75 = (__int64)v72;
            if ( *((_QWORD *)v72 + 3) > 0xFu )
              v75 = *(_QWORD *)v72;
            v110 = 0;
            v111 = 0;
            v112 = 0;
            v76 = -1;
            do
              ++v76;
            while ( *(_BYTE *)(v75 + v76) );
            sub_1E5DCC0CA90((__int64 *)&v110, v75, v76);
            sub_1E5DCC59370(v113, v74, &v110, &v95);
            v49 = v114;
            if ( v114 > 0xF )
            {
              v77 = (void *)v113[0];
              if ( v114 + 1 >= 0x1000 )
              {
                v77 = *(void **)(v113[0] - 8);
                if ( (unsigned __int64)(v113[0] - (_QWORD)v77 - 8) > 0x1F )
                  goto LABEL_161;
              }
              sub_1E5DD09C290(v77);
            }
          }
          v72 += 40;
        }
        sub_1E5DCC0EAC0(&v98);
        v92 = 0;
        v93 = 0;
        v94 = 0;
        *(_QWORD *)&v92 = sub_1E5DCC108E0(0x20u);
        v93 = 20;
        v94 = 31;
        strcpy((char *)v92, "misc_event_listeners");
        v90[0] = 2;
        v78 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)lpMem, &v92) + 48LL)
           && !byte_1E5DD76CA00;
        if ( v94 <= 0xF )
          goto LABEL_131;
        v79 = (void *)v92;
        if ( v94 + 1 < 0x1000 || (v79 = *(void **)(v92 - 8), (unsigned __int64)(v92 - (_QWORD)v79 - 8) <= 0x1F) )
        {
          sub_1E5DD09C290(v79);
LABEL_131:
          if ( v78 )
          {
            v80 = (_QWORD *)sub_1E5DD09BEE4(8);
            *v80 = &DamageEvent::`vftable';
            qword_1E5DD76CA10 = (__int64)v80;
            v81 = (_QWORD *)sub_1E5DD09BEE4(8);
            *v81 = &PlayerActiveEvent::`vftable';
            qword_1E5DD76CA08 = (__int64)v81;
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
            v95 = 0;
            v96 = 0;
            v97 = 0;
            *(_QWORD *)&v95 = sub_1E5DCC108E0(0x20u);
            v96 = 20;
            v97 = 31;
            strcpy((char *)v95, "misc_event_listeners");
            v90[0] = 4;
            v82 = !*(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)lpMem, &v95) + 48LL)
               && byte_1E5DD76CA00;
            if ( v97 > 0xF )
            {
              v83 = (void *)v95;
              if ( v97 + 1 >= 0x1000 )
              {
                v83 = *(void **)(v95 - 8);
                if ( (unsigned __int64)(v95 - (_QWORD)v83 - 8) > 0x1F )
                {
                  sub_1E5DD0C2024(0, 0, 0, 0, 0);
                  JUMPOUT(0x1E5DCF1F8B1LL);
                }
              }
              sub_1E5DD09C290(v83);
            }
            v96 = 0;
            v97 = 15;
            LOBYTE(v95) = 0;
            if ( v82 )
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
          v4 = v128;
          LOBYTE(v5) = v127;
          goto LABEL_148;
        }
LABEL_162:
        sub_1E5DD0C2024(0, 0, 0, 0, v5);
        __debugbreak();
      }
      if ( !byte_1E5DD76CA30 )
        byte_1E5DD76CA30 = 1;
      v96 = 15;
      v97 = 15;
      strcpy((char *)&v95, "gameui_activate");
      *(_QWORD *)v90 = &v95;
      (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)qword_1E5DD3EA8A8 + 56LL))(qword_1E5DD3EA8A8, &v95);
      sub_1E5DCC10CE0((__int64)&v95);
    }
    else if ( !v11 )
    {
      goto LABEL_32;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA850 + 312LL))(qword_1E5DD3EA850);
    goto LABEL_32;
  }
LABEL_148:
  v84 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)qword_1E5DD3EA858 + 288LL))(qword_1E5DD3EA858, a2);
  if ( !(unsigned int)sub_1E5DD16BEE0(v84, "MatSystemTopPanel")
    && qword_1E5DD3EA800
    && (!sub_1E5DCC1D4B0() || byte_1E5DD76BC70) )
  {
    memset(v120, 0, 24);
    v122 = 0;
    v121 = 0;
    v124 = 1;
    v118 = 0;
    v123 = 0;
    v125 = 0;
    v117 = 0;
    if ( (*(unsigned __int8 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)qword_1E5DD3EA810 + 472LL))(
           qword_1E5DD3EA810,
           v116) )
    {
      dword_1E5DD3D4A18 = v119;
      qword_1E5DD3D4A44 = *(_QWORD *)&v120[0];
      dword_1E5DD3D4A4C = DWORD2(v120[0]);
      qword_1E5DD3D4A50 = *(_QWORD *)((char *)v120 + 12);
      dword_1E5DD3D4A58 = DWORD1(v120[1]);
    }
    v85 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA800 + 104LL))(qword_1E5DD3EA800);
    if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 208LL))(qword_1E5DD3EA8A8) && v85 )
    {
      v86 = *(void (__fastcall **)(__int64, _BYTE *, __int128 *, __int128 *, int *, __int64 *))(*(_QWORD *)qword_1E5DD3EA7F0
                                                                                              + 400LL);
      v87 = sub_1E5DCC1D4B0();
      v88 = v116;
      if ( v87 )
        v88 = (_BYTE *)v85;
      v86(qword_1E5DD3EA7F0, v88, &v107, &v110, &dword_1E5DD3D49D8, v113);
    }
  }
  return qword_1E5DD423878(a1, a2, (unsigned __int8)v5, v4);
}

