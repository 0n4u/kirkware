// RVA 0x238710  EA 0x1E5DCE38710  size 2454
// name sub_1E5DCE38710
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE38710(_QWORD *a1, __int64 a2)
{
  __int64 v3; // rsi
  __int64 v4; // rax
  _QWORD *v5; // rcx
  char *v6; // rax
  __int64 v7; // r8
  __int64 v8; // r9
  int v9; // ecx
  __int64 v10; // rbx
  __int64 v11; // r9
  __int64 v12; // r8
  __m128i v13; // xmm8
  __int64 *v14; // rbx
  _QWORD *v15; // rdx
  unsigned __int64 v16; // r8
  __int64 v17; // rcx
  __int64 v18; // rdi
  __int64 v19; // r8
  __int64 v20; // r9
  void *v21; // rcx
  _QWORD *v22; // rax
  __int64 **v23; // rcx
  __int64 *i; // rax
  __int64 *j; // rcx
  __int64 v26; // rbx
  __int64 v27; // r8
  __int64 v28; // r9
  void *v29; // r8
  _DWORD *v30; // rdi
  _DWORD *v31; // rbx
  unsigned __int64 v32; // rsi
  __int64 v33; // rcx
  __int64 v34; // rdi
  unsigned __int64 v35; // rbx
  __int64 v36; // rax
  __int64 v37; // r8
  __int64 v38; // r9
  __int64 v39; // r15
  void *v40; // rcx
  __int64 v41; // rdi
  __int64 v42; // r8
  __int64 v43; // r9
  void *v44; // r8
  __int64 v45; // rcx
  __int64 v46; // rbx
  void *v47; // r8
  __int64 v48; // r8
  __int64 v49; // r9
  __int64 v50; // r12
  __int64 v51; // r14
  __int64 k; // rbx
  _QWORD *v53; // rcx
  unsigned __int64 v54; // rdi
  __int64 v55; // r8
  int v56; // eax
  _QWORD *v57; // rdx
  unsigned __int64 v58; // rbx
  int v59; // eax
  __m128i v60; // xmm6
  __int64 *v61; // rax
  __int64 v62; // r8
  __int64 v63; // r9
  __int64 v64; // rax
  __int64 v65; // rcx
  __int64 v66; // r8
  __int64 v67; // r9
  __int64 *v68; // rax
  __int64 v69; // r8
  __int64 v70; // r9
  __int64 v71; // rax
  __int64 v72; // rcx
  char v73; // bl
  void *v74; // rcx
  void *v75; // rcx
  unsigned __int8 v76; // bl
  int v77; // ecx
  int v78; // ecx
  LPVOID v80[2]; // [rsp+38h] [rbp-D0h] BYREF
  __m128i si128; // [rsp+48h] [rbp-C0h]
  LPVOID lpMem_8[2]; // [rsp+58h] [rbp-B0h] BYREF
  __m128i v83; // [rsp+68h] [rbp-A0h]
  LPVOID v84[2]; // [rsp+78h] [rbp-90h] BYREF
  __m128i v85; // [rsp+88h] [rbp-80h]
  __int128 v86; // [rsp+98h] [rbp-70h] BYREF
  __m128i v87; // [rsp+A8h] [rbp-60h]
  char v88[8]; // [rsp+B8h] [rbp-50h] BYREF
  _QWORD *v89; // [rsp+C0h] [rbp-48h] BYREF
  _QWORD *v90; // [rsp+C8h] [rbp-40h]
  __int64 v91; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v92; // [rsp+E0h] [rbp-28h]
  __int64 v93; // [rsp+E8h] [rbp-20h]
  __int64 v94; // [rsp+F0h] [rbp-18h] BYREF
  float v95; // [rsp+F8h] [rbp-10h]
  __int64 v96; // [rsp+FCh] [rbp-Ch] BYREF
  __int64 v97; // [rsp+104h] [rbp-4h] BYREF
  LPVOID v98[4]; // [rsp+118h] [rbp+10h] BYREF
  int v99; // [rsp+138h] [rbp+30h]
  char v100[13]; // [rsp+140h] [rbp+38h] BYREF
  char v101; // [rsp+14Dh] [rbp+45h]
  __int16 v102; // [rsp+14Eh] [rbp+46h]
  __m128i v103; // [rsp+150h] [rbp+48h]
  _OWORD v104[5]; // [rsp+160h] [rbp+58h] BYREF

  v3 = 0;
  sub_1E5DCE397B0(v88);
  v4 = a1[2];
  if ( a1[3] <= 0xFu )
  {
    v6 = (char *)a1 + v4;
    v5 = a1;
  }
  else
  {
    v5 = (_QWORD *)*a1;
    v6 = (char *)(*a1 + v4);
  }
  lpMem_8[0] = v5;
  lpMem_8[1] = v6;
  sub_1E5DCE29040(lpMem_8, (__int64)v98);
  v9 = v99;
  if ( v99 == 1 )
  {
    *(_OWORD *)v80 = 0;
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838E0);
    LODWORD(v80[0]) = *(_DWORD *)"nodes";
    WORD2(v80[0]) = (unsigned __int8)aNodes[4];
    v10 = sub_1E5DCE28820((__int64 *)v98, v80, v7, v8);
    v12 = si128.m128i_i64[1];
    if ( si128.m128i_i64[1] > 0xFuLL )
      sub_1E5DCC11830((__int64)v80, v80[0], si128.m128i_i64[1]);
    v13 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    si128 = v13;
    LOBYTE(v80[0]) = 0;
    if ( *(_DWORD *)(v10 + 32) == 1 )
    {
      v14 = **(__int64 ***)v10;
      while ( !*((_BYTE *)v14 + 25) )
      {
        v15 = v14 + 4;
        if ( (unsigned __int64)v14[7] > 0xF )
          v15 = (_QWORD *)*v15;
        v86 = 0;
        v87 = 0;
        v16 = -1;
        do
          ++v16;
        while ( *((_BYTE *)v15 + v16) );
        sub_1E5DCC0CA90((__int64 *)&v86, (__int64)v15, v16);
        v18 = *(_QWORD *)sub_1E5DCE395F0(v17, lpMem_8, &v86);
        if ( v87.m128i_i64[1] > 0xFuLL )
        {
          v21 = (void *)v86;
          if ( (unsigned __int64)(v87.m128i_i64[1] + 1) >= 0x1000 )
          {
            v21 = *(void **)(v86 - 8);
            if ( (unsigned __int64)(v86 - (_QWORD)v21 - 8) > 0x1F )
            {
              sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_120:
              sub_1E5DCC21F50();
            }
          }
          sub_1E5DD09C290(v21);
        }
        v22 = v89;
        if ( v89 == v90 )
          goto LABEL_22;
        while ( *v22 != v18 )
        {
          v22 += 5;
          if ( v22 == v90 )
            goto LABEL_22;
        }
        if ( !v22 )
LABEL_22:
          v22 = (_QWORD *)sub_1E5DCE37620((__int64)v88, v18);
        sub_1E5DCE36F00((_DWORD *)v14 + 16, (__int64)v22, v19, v20);
        v23 = (__int64 **)v14[2];
        if ( *((_BYTE *)v23 + 25) )
        {
          for ( i = (__int64 *)v14[1]; !*((_BYTE *)i + 25); i = (__int64 *)i[1] )
          {
            if ( v14 != (__int64 *)i[2] )
              break;
            v14 = i;
          }
          v14 = i;
        }
        else
        {
          v14 = (__int64 *)v14[2];
          for ( j = *v23; !*((_BYTE *)j + 25); j = (__int64 *)*j )
            v14 = j;
        }
      }
    }
    lpMem_8[1] = (LPVOID)110;
    v83 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283920);
    lpMem_8[0] = (LPVOID)0x6F697463656C6573LL;
    v26 = sub_1E5DCE28820((__int64 *)v98, lpMem_8, v12, v11);
    if ( v83.m128i_i64[1] > 0xFuLL )
    {
      v29 = lpMem_8[0];
      if ( (unsigned __int64)(v83.m128i_i64[1] + 1) >= 0x1000 )
      {
        v29 = *((void **)lpMem_8[0] - 1);
        if ( (unsigned __int64)((char *)lpMem_8[0] - (char *)v29 - 8) > 0x1F )
          goto LABEL_118;
      }
      sub_1E5DD09C290(v29);
    }
    v83 = v13;
    LOBYTE(lpMem_8[0]) = 0;
    if ( *(_DWORD *)(v26 + 32) == 2 )
    {
      sub_1E5DCE2C1D0((unsigned __int64 *)v80, (__int64 *)v26);
      v30 = v80[1];
      v31 = v80[0];
      v32 = 0xCCCCCCCCCCCCCCCDuLL * (((char *)v80[1] - (char *)v80[0]) >> 3);
      v33 = v91;
      if ( v32 > (v93 - v91) >> 4 )
      {
        if ( v32 > 0xFFFFFFFFFFFFFFFLL )
          goto LABEL_120;
        v34 = (v92 - v91) >> 4;
        v35 = sub_1E5DCC108E0(0xCCCCCCCCCCCCCCD0uLL * (((char *)v80[1] - (char *)v80[0]) >> 3));
        sub_1E5DD16B4D0(v35, v91, v92 - v91);
        sub_1E5DCD0DBF0((__int64)&v91, v35, v34, v32);
        v33 = v91;
        v30 = v80[1];
        v31 = v80[0];
      }
      if ( (v92 - v33) >> 4 )
        v92 = v33;
      for ( ; v31 != v30; v31 += 10 )
      {
        if ( v31[8] == 3 )
        {
          v36 = sub_1E5DCE395F0(v33, lpMem_8, v31);
          sub_1E5DCE405D0(&v91, v36);
        }
      }
      sub_1E5DCE2C420(v80);
    }
    *(_OWORD *)lpMem_8 = 0;
    v83 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838D0);
    strcpy((char *)lpMem_8, "view");
    v39 = sub_1E5DCE28820((__int64 *)v98, lpMem_8, v27, v28);
    if ( v83.m128i_i64[1] > 0xFuLL )
    {
      v40 = lpMem_8[0];
      if ( (unsigned __int64)(v83.m128i_i64[1] + 1) >= 0x1000 )
      {
        v40 = *((void **)lpMem_8[0] - 1);
        if ( (unsigned __int64)((char *)lpMem_8[0] - (char *)v40 - 8) > 0x1F )
        {
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
          __debugbreak();
        }
      }
      sub_1E5DD09C290(v40);
    }
    v83 = v13;
    LOBYTE(lpMem_8[0]) = 0;
    if ( *(_DWORD *)(v39 + 32) != 1 )
      goto LABEL_108;
    *(_OWORD *)v80 = 0;
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838F0);
    strcpy((char *)v80, "scroll");
    v41 = sub_1E5DCE28820((__int64 *)v39, v80, v37, v38);
    if ( si128.m128i_i64[1] > 0xFuLL )
    {
      v44 = v80[0];
      if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
      {
        v44 = *((void **)v80[0] - 1);
        if ( (unsigned __int64)((char *)v80[0] - (char *)v44 - 8) > 0x1F )
        {
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
          __debugbreak();
        }
      }
      sub_1E5DD09C290(v44);
    }
    si128 = v13;
    LOBYTE(v80[0]) = 0;
    *(_OWORD *)v84 = 0;
    v85 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838D0);
    strcpy((char *)v84, "zoom");
    v46 = sub_1E5DCE28820((__int64 *)v39, v84, v42, v43);
    if ( v85.m128i_i64[1] > 0xFuLL )
    {
      v47 = v84[0];
      if ( (unsigned __int64)(v85.m128i_i64[1] + 1) >= 0x1000 )
      {
        v47 = *((void **)v84[0] - 1);
        if ( (unsigned __int64)((char *)v84[0] - (char *)v47 - 8) > 0x1F )
        {
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
          goto LABEL_124;
        }
      }
      sub_1E5DD09C290(v47);
    }
    v85 = v13;
    LOBYTE(v84[0]) = 0;
    if ( !(unsigned __int8)sub_1E5DCE390B0(v45, v41, &v94) )
      v94 = 0;
    if ( *(_DWORD *)(v46 + 32) == 5 )
      v95 = *(double *)v46;
    else
      v95 = 1.0;
    BYTE5(v84[1]) = 0;
    HIWORD(v84[1]) = 0;
    v50 = 12;
    v85.m128i_i64[0] = 12;
    v85.m128i_i64[1] = 15;
    strcpy((char *)v84, "visible_rect");
    v3 = 33;
    if ( *(_DWORD *)(v39 + 32) != 1 )
      goto LABEL_90;
    v51 = *(_QWORD *)v39;
    for ( k = *(_QWORD *)(*(_QWORD *)v39 + 8LL); !*(_BYTE *)(k + 25); k = *(_QWORD *)k )
    {
      v53 = (_QWORD *)(k + 32);
      v54 = *(_QWORD *)(k + 48);
      if ( *(_QWORD *)(k + 56) > 0xFu )
        v53 = (_QWORD *)*v53;
      v55 = *(_QWORD *)(k + 48);
      if ( v54 > 0xC )
        v55 = 12;
      v56 = sub_1E5DD16BBF0(v53, v84, v55, v49);
      if ( v56 )
      {
        if ( v56 < 0 )
        {
LABEL_83:
          k += 16;
          continue;
        }
      }
      else if ( v54 < 0xC )
      {
        goto LABEL_83;
      }
      v51 = k;
    }
    if ( !*(_BYTE *)(v51 + 25) )
    {
      v57 = (_QWORD *)(v51 + 32);
      v58 = *(_QWORD *)(v51 + 48);
      if ( *(_QWORD *)(v51 + 56) > 0xFu )
        v57 = (_QWORD *)*v57;
      if ( v58 < 0xC )
        v50 = *(_QWORD *)(v51 + 48);
      v59 = sub_1E5DD16BBF0(v84, v57, v50, v49);
      if ( v59 )
      {
        if ( v59 >= 0 )
        {
LABEL_86:
          if ( v51 != *(_QWORD *)v39 )
          {
            v60 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283950);
            v103 = v60;
            strcpy(v100, "visible_rect");
            v101 = 0;
            v102 = 0;
            v61 = (__int64 *)sub_1E5DCE28820((__int64 *)v39, v100, v48, v49);
            *(_OWORD *)v80 = 0;
            si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838C0);
            LOWORD(v80[0]) = *(_WORD *)"min";
            WORD1(v80[0]) = (unsigned __int8)aMin[2];
            v3 = 39;
            v64 = sub_1E5DCE28820(v61, v80, v62, v63);
            if ( (unsigned __int8)sub_1E5DCE390B0(v65, v64, &v96) )
            {
              v87 = v60;
              strcpy((char *)&v86, "visible_rect");
              BYTE13(v86) = 0;
              HIWORD(v86) = 0;
              v68 = (__int64 *)sub_1E5DCE28820((__int64 *)v39, &v86, v66, v67);
              v104[0] = 0;
              v104[1] = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838C0);
              LOWORD(v104[0]) = *(_WORD *)"max";
              WORD1(v104[0]) = (unsigned __int8)aMax[2];
              v3 = 63;
              v71 = sub_1E5DCE28820(v68, v104, v69, v70);
              if ( (unsigned __int8)sub_1E5DCE390B0(v72, v71, &v97) )
              {
                v73 = 0;
LABEL_91:
                if ( (v3 & 0x10) != 0 )
                {
                  v3 = (unsigned int)v3 & 0xFFFFFFEF;
                  sub_1E5DCC10CE0((__int64)v104);
                }
                if ( (v3 & 8) != 0 )
                {
                  v3 = (unsigned int)v3 & 0xFFFFFFF7;
                  sub_1E5DCC10CE0((__int64)&v86);
                }
                if ( (v3 & 4) == 0 )
                  goto LABEL_101;
                v3 = (unsigned int)v3 & 0xFFFFFFFB;
                if ( si128.m128i_i64[1] <= 0xFuLL )
                {
LABEL_100:
                  si128 = v13;
                  LOBYTE(v80[0]) = 0;
LABEL_101:
                  if ( (v3 & 2) == 0 || v103.m128i_i64[1] <= 0xFuLL )
                  {
LABEL_106:
                    if ( v73 )
                    {
                      v96 = 0;
                      v97 = 0;
                    }
LABEL_108:
                    sub_1E5DCE39920(a2, v88);
                    v76 = 1;
                    v9 = v99;
                    goto LABEL_110;
                  }
                  v75 = *(void **)v100;
                  if ( (unsigned __int64)(v103.m128i_i64[1] + 1) < 0x1000
                    || (v75 = *(void **)(*(_QWORD *)v100 - 8LL),
                        (unsigned __int64)(*(_QWORD *)v100 - (_QWORD)v75 - 8LL) <= 0x1F) )
                  {
                    sub_1E5DD09C290(v75);
                    goto LABEL_106;
                  }
                  sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_118:
                  sub_1E5DD0C2024(0, 0, 0, 0, v3);
                  __debugbreak();
                }
                v74 = v80[0];
                if ( (unsigned __int64)(si128.m128i_i64[1] + 1) < 0x1000
                  || (v74 = *((void **)v80[0] - 1), (unsigned __int64)((char *)v80[0] - (char *)v74 - 8) <= 0x1F) )
                {
                  sub_1E5DD09C290(v74);
                  goto LABEL_100;
                }
LABEL_124:
                sub_1E5DD0C2024(0, 0, 0, 0, 0);
                JUMPOUT(0x1E5DCE390A5LL);
              }
            }
          }
LABEL_90:
          v73 = 1;
          goto LABEL_91;
        }
      }
      else if ( v58 <= 0xC )
      {
        goto LABEL_86;
      }
    }
    v51 = *(_QWORD *)v39;
    goto LABEL_86;
  }
  v76 = 0;
LABEL_110:
  v77 = v9 - 1;
  if ( v77 )
  {
    v78 = v77 - 1;
    if ( v78 )
    {
      if ( v78 == 1 )
        sub_1E5DCC10CE0((__int64)v98);
    }
    else
    {
      sub_1E5DCE2C420(v98);
    }
  }
  else
  {
    sub_1E5DCE2C760((__int64)v98, (__int64)v98, *((__int64 **)v98[0] + 1));
    sub_1E5DD09C290(v98[0]);
  }
  sub_1E5DCC20360((__int64)&v91);
  sub_1E5DCE411B0(&v89);
  return v76;
}

