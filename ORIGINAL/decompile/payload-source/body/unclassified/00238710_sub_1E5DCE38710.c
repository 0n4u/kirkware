// RVA 0x238710  size 2454 B  kind function
// class -
// symbol sub_1E5DCE38710  category unclassified
// body is Hex-Rays output, unmodified: 00238710.c
// RVA 0x238710  EA 0x1E5DCE38710  size 2454
// name sub_1E5DCE38710
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE38710(_QWORD *a1, __int64 a2)
{
  __int64 v3; // rax
  _QWORD *v4; // rcx
  char *v5; // rax
  int v6; // ecx
  __int64 v7; // rbx
  __m128i v8; // xmm8
  __int64 *v9; // rbx
  _QWORD *v10; // rdx
  size_t v11; // r8
  __int64 v12; // rcx
  __int64 v13; // rdi
  void *v14; // rcx
  _QWORD *v15; // rax
  __int64 **v16; // rcx
  __int64 *i; // rax
  __int64 *j; // rcx
  __int64 v19; // rbx
  void *v20; // r8
  _DWORD *v21; // rdi
  _DWORD *v22; // rbx
  unsigned __int64 v23; // rsi
  _BYTE *v24; // rcx
  __int64 v25; // rdi
  void *v26; // rbx
  __int64 v27; // rax
  __int64 v28; // r15
  void *v29; // rcx
  __int64 v30; // rdi
  void *v31; // r8
  __int64 v32; // rcx
  __int64 v33; // rbx
  void *v34; // r8
  size_t v35; // r12
  char v36; // si
  __int64 v37; // r14
  __int64 k; // rbx
  _QWORD *v39; // rcx
  unsigned __int64 v40; // rdi
  size_t v41; // r8
  int v42; // eax
  _QWORD *v43; // rdx
  unsigned __int64 v44; // rbx
  int v45; // eax
  __m128i v46; // xmm6
  __int64 *v47; // rax
  __int64 v48; // rax
  __int64 v49; // rcx
  __int64 *v50; // rax
  __int64 v51; // rax
  __int64 v52; // rcx
  char v53; // bl
  void *v54; // rcx
  void *v55; // rcx
  unsigned __int8 v56; // bl
  int v57; // ecx
  int v58; // ecx
  LPVOID v60[2]; // [rsp+38h] [rbp-D0h] BYREF
  __m128i si128; // [rsp+48h] [rbp-C0h]
  LPVOID lpMem_8[2]; // [rsp+58h] [rbp-B0h] BYREF
  __m128i v63; // [rsp+68h] [rbp-A0h]
  LPVOID v64[2]; // [rsp+78h] [rbp-90h] BYREF
  __m128i v65; // [rsp+88h] [rbp-80h]
  __int128 v66; // [rsp+98h] [rbp-70h] BYREF
  __m128i v67; // [rsp+A8h] [rbp-60h]
  char v68[8]; // [rsp+B8h] [rbp-50h] BYREF
  _QWORD *v69; // [rsp+C0h] [rbp-48h] BYREF
  _QWORD *v70; // [rsp+C8h] [rbp-40h]
  _BYTE *v71; // [rsp+D8h] [rbp-30h] BYREF
  _BYTE *v72; // [rsp+E0h] [rbp-28h]
  __int64 v73; // [rsp+E8h] [rbp-20h]
  __int64 v74; // [rsp+F0h] [rbp-18h] BYREF
  float v75; // [rsp+F8h] [rbp-10h]
  __int64 v76; // [rsp+FCh] [rbp-Ch] BYREF
  __int64 v77; // [rsp+104h] [rbp-4h] BYREF
  LPVOID v78[4]; // [rsp+118h] [rbp+10h] BYREF
  int v79; // [rsp+138h] [rbp+30h]
  char v80[13]; // [rsp+140h] [rbp+38h] BYREF
  char v81; // [rsp+14Dh] [rbp+45h]
  __int16 v82; // [rsp+14Eh] [rbp+46h]
  __m128i v83; // [rsp+150h] [rbp+48h]
  _OWORD v84[5]; // [rsp+160h] [rbp+58h] BYREF

  sub_1E5DCE397B0(v68);
  v3 = a1[2];
  if ( a1[3] <= 0xFu )
  {
    v5 = (char *)a1 + v3;
    v4 = a1;
  }
  else
  {
    v4 = (_QWORD *)*a1;
    v5 = (char *)(*a1 + v3);
  }
  lpMem_8[0] = v4;
  lpMem_8[1] = v5;
  sub_1E5DCE29040(lpMem_8, (__int64)v78);
  v6 = v79;
  if ( v79 == 1 )
  {
    *(_OWORD *)v60 = 0;
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838E0);
    LODWORD(v60[0]) = *(_DWORD *)"nodes";
    WORD2(v60[0]) = (unsigned __int8)aNodes[4];
    v7 = sub_1E5DCE28820((__int64 *)v78, v60);
    if ( si128.m128i_i64[1] > 0xFuLL )
      sub_1E5DCC11830((__int64)v60, v60[0], si128.m128i_i64[1]);
    v8 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    si128 = v8;
    LOBYTE(v60[0]) = 0;
    if ( *(_DWORD *)(v7 + 32) == 1 )
    {
      v9 = **(__int64 ***)v7;
      while ( !*((_BYTE *)v9 + 25) )
      {
        v10 = v9 + 4;
        if ( (unsigned __int64)v9[7] > 0xF )
          v10 = (_QWORD *)*v10;
        v66 = 0;
        v67 = 0;
        v11 = -1;
        do
          ++v11;
        while ( *((_BYTE *)v10 + v11) );
        std::string::string(&v66, v10, v11);
        v13 = *(_QWORD *)sub_1E5DCE395F0(v12, lpMem_8, &v66);
        if ( v67.m128i_i64[1] > 0xFuLL )
        {
          v14 = (void *)v66;
          if ( (unsigned __int64)(v67.m128i_i64[1] + 1) >= 0x1000 )
          {
            v14 = *(void **)(v66 - 8);
            if ( (unsigned __int64)(v66 - (_QWORD)v14 - 8) > 0x1F )
              invalid_parameter_noinfo_noreturn();
          }
          operator_delete(v14);
        }
        v15 = v69;
        if ( v69 == v70 )
          goto LABEL_22;
        while ( *v15 != v13 )
        {
          v15 += 5;
          if ( v15 == v70 )
            goto LABEL_22;
        }
        if ( !v15 )
LABEL_22:
          v15 = (_QWORD *)sub_1E5DCE37620((__int64)v68, v13);
        sub_1E5DCE36F00((_DWORD *)v9 + 16, (__int64)v15);
        v16 = (__int64 **)v9[2];
        if ( *((_BYTE *)v16 + 25) )
        {
          for ( i = (__int64 *)v9[1]; !*((_BYTE *)i + 25); i = (__int64 *)i[1] )
          {
            if ( v9 != (__int64 *)i[2] )
              break;
            v9 = i;
          }
          v9 = i;
        }
        else
        {
          v9 = (__int64 *)v9[2];
          for ( j = *v16; !*((_BYTE *)j + 25); j = (__int64 *)*j )
            v9 = j;
        }
      }
    }
    lpMem_8[1] = (LPVOID)110;
    v63 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283920);
    lpMem_8[0] = (LPVOID)0x6F697463656C6573LL;
    v19 = sub_1E5DCE28820((__int64 *)v78, lpMem_8);
    if ( v63.m128i_i64[1] > 0xFuLL )
    {
      v20 = lpMem_8[0];
      if ( (unsigned __int64)(v63.m128i_i64[1] + 1) >= 0x1000 )
      {
        v20 = *((void **)lpMem_8[0] - 1);
        if ( (unsigned __int64)((char *)lpMem_8[0] - (char *)v20 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v20);
    }
    v63 = v8;
    LOBYTE(lpMem_8[0]) = 0;
    if ( *(_DWORD *)(v19 + 32) == 2 )
    {
      sub_1E5DCE2C1D0((unsigned __int64 *)v60, (__int64 *)v19);
      v21 = v60[1];
      v22 = v60[0];
      v23 = 0xCCCCCCCCCCCCCCCDuLL * (((char *)v60[1] - (char *)v60[0]) >> 3);
      v24 = v71;
      if ( v23 > (v73 - (__int64)v71) >> 4 )
      {
        if ( v23 > 0xFFFFFFFFFFFFFFFLL )
          sub_1E5DCC21F50();
        v25 = (v72 - v71) >> 4;
        v26 = (void *)operator_new(0xCCCCCCCCCCCCCCD0uLL * (((char *)v60[1] - (char *)v60[0]) >> 3));
        memmove(v26, v71, v72 - v71);
        sub_1E5DCD0DBF0((__int64)&v71, (__int64)v26, v25, v23);
        v24 = v71;
        v21 = v60[1];
        v22 = v60[0];
      }
      if ( (v72 - v24) >> 4 )
        v72 = v24;
      for ( ; v22 != v21; v22 += 10 )
      {
        if ( v22[8] == 3 )
        {
          v27 = sub_1E5DCE395F0(v24, lpMem_8, v22);
          sub_1E5DCE405D0(&v71, v27);
        }
      }
      sub_1E5DCE2C420(v60);
    }
    *(_OWORD *)lpMem_8 = 0;
    v63 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838D0);
    strcpy((char *)lpMem_8, "view");
    v28 = sub_1E5DCE28820((__int64 *)v78, lpMem_8);
    if ( v63.m128i_i64[1] > 0xFuLL )
    {
      v29 = lpMem_8[0];
      if ( (unsigned __int64)(v63.m128i_i64[1] + 1) >= 0x1000 )
      {
        v29 = *((void **)lpMem_8[0] - 1);
        if ( (unsigned __int64)((char *)lpMem_8[0] - (char *)v29 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v29);
    }
    v63 = v8;
    LOBYTE(lpMem_8[0]) = 0;
    if ( *(_DWORD *)(v28 + 32) != 1 )
      goto LABEL_108;
    *(_OWORD *)v60 = 0;
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838F0);
    strcpy((char *)v60, "scroll");
    v30 = sub_1E5DCE28820((__int64 *)v28, v60);
    if ( si128.m128i_i64[1] > 0xFuLL )
    {
      v31 = v60[0];
      if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
      {
        v31 = *((void **)v60[0] - 1);
        if ( (unsigned __int64)((char *)v60[0] - (char *)v31 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v31);
    }
    si128 = v8;
    LOBYTE(v60[0]) = 0;
    *(_OWORD *)v64 = 0;
    v65 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838D0);
    strcpy((char *)v64, "zoom");
    v33 = sub_1E5DCE28820((__int64 *)v28, v64);
    if ( v65.m128i_i64[1] > 0xFuLL )
    {
      v34 = v64[0];
      if ( (unsigned __int64)(v65.m128i_i64[1] + 1) >= 0x1000 )
      {
        v34 = *((void **)v64[0] - 1);
        if ( (unsigned __int64)((char *)v64[0] - (char *)v34 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v34);
    }
    v65 = v8;
    LOBYTE(v64[0]) = 0;
    if ( !(unsigned __int8)sub_1E5DCE390B0(v32, v30, &v74) )
      v74 = 0;
    if ( *(_DWORD *)(v33 + 32) == 5 )
      v75 = *(double *)v33;
    else
      v75 = 1.0;
    BYTE5(v64[1]) = 0;
    HIWORD(v64[1]) = 0;
    v35 = 12;
    v65.m128i_i64[0] = 12;
    v65.m128i_i64[1] = 15;
    strcpy((char *)v64, "visible_rect");
    v36 = 33;
    if ( *(_DWORD *)(v28 + 32) != 1 )
      goto LABEL_90;
    v37 = *(_QWORD *)v28;
    for ( k = *(_QWORD *)(*(_QWORD *)v28 + 8LL); !*(_BYTE *)(k + 25); k = *(_QWORD *)k )
    {
      v39 = (_QWORD *)(k + 32);
      v40 = *(_QWORD *)(k + 48);
      if ( *(_QWORD *)(k + 56) > 0xFu )
        v39 = (_QWORD *)*v39;
      v41 = *(_QWORD *)(k + 48);
      if ( v40 > 0xC )
        v41 = 12;
      v42 = memcmp(v39, v64, v41);
      if ( v42 )
      {
        if ( v42 < 0 )
        {
LABEL_83:
          k += 16;
          continue;
        }
      }
      else if ( v40 < 0xC )
      {
        goto LABEL_83;
      }
      v37 = k;
    }
    if ( !*(_BYTE *)(v37 + 25) )
    {
      v43 = (_QWORD *)(v37 + 32);
      v44 = *(_QWORD *)(v37 + 48);
      if ( *(_QWORD *)(v37 + 56) > 0xFu )
        v43 = (_QWORD *)*v43;
      if ( v44 < 0xC )
        v35 = *(_QWORD *)(v37 + 48);
      v45 = memcmp(v64, v43, v35);
      if ( v45 )
      {
        if ( v45 >= 0 )
        {
LABEL_86:
          if ( v37 != *(_QWORD *)v28 )
          {
            v46 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283950);
            v83 = v46;
            strcpy(v80, "visible_rect");
            v81 = 0;
            v82 = 0;
            v47 = (__int64 *)sub_1E5DCE28820((__int64 *)v28, v80);
            *(_OWORD *)v60 = 0;
            si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838C0);
            LOWORD(v60[0]) = *(_WORD *)"min";
            WORD1(v60[0]) = (unsigned __int8)aMin[2];
            v36 = 39;
            v48 = sub_1E5DCE28820(v47, v60);
            if ( (unsigned __int8)sub_1E5DCE390B0(v49, v48, &v76) )
            {
              v67 = v46;
              strcpy((char *)&v66, "visible_rect");
              BYTE13(v66) = 0;
              HIWORD(v66) = 0;
              v50 = (__int64 *)sub_1E5DCE28820((__int64 *)v28, &v66);
              v84[0] = 0;
              v84[1] = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838C0);
              LOWORD(v84[0]) = *(_WORD *)"max";
              WORD1(v84[0]) = (unsigned __int8)aMax[2];
              v36 = 63;
              v51 = sub_1E5DCE28820(v50, v84);
              if ( (unsigned __int8)sub_1E5DCE390B0(v52, v51, &v77) )
              {
                v53 = 0;
LABEL_91:
                if ( (v36 & 0x10) != 0 )
                {
                  v36 &= ~0x10u;
                  std::string::_Tidy_deallocate((__int64)v84);
                }
                if ( (v36 & 8) != 0 )
                {
                  v36 &= ~8u;
                  std::string::_Tidy_deallocate((__int64)&v66);
                }
                if ( (v36 & 4) != 0 )
                {
                  v36 &= ~4u;
                  if ( si128.m128i_i64[1] > 0xFuLL )
                  {
                    v54 = v60[0];
                    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
                    {
                      v54 = *((void **)v60[0] - 1);
                      if ( (unsigned __int64)((char *)v60[0] - (char *)v54 - 8) > 0x1F )
                        invalid_parameter_noinfo_noreturn();
                    }
                    operator_delete(v54);
                  }
                  si128 = v8;
                  LOBYTE(v60[0]) = 0;
                }
                if ( (v36 & 2) != 0 && v83.m128i_i64[1] > 0xFuLL )
                {
                  v55 = *(void **)v80;
                  if ( (unsigned __int64)(v83.m128i_i64[1] + 1) >= 0x1000 )
                  {
                    v55 = *(void **)(*(_QWORD *)v80 - 8LL);
                    if ( (unsigned __int64)(*(_QWORD *)v80 - (_QWORD)v55 - 8LL) > 0x1F )
                      invalid_parameter_noinfo_noreturn();
                  }
                  operator_delete(v55);
                }
                if ( v53 )
                {
                  v76 = 0;
                  v77 = 0;
                }
LABEL_108:
                sub_1E5DCE39920(a2, v68);
                v56 = 1;
                v6 = v79;
                goto LABEL_110;
              }
            }
          }
LABEL_90:
          v53 = 1;
          goto LABEL_91;
        }
      }
      else if ( v44 <= 0xC )
      {
        goto LABEL_86;
      }
    }
    v37 = *(_QWORD *)v28;
    goto LABEL_86;
  }
  v56 = 0;
LABEL_110:
  v57 = v6 - 1;
  if ( v57 )
  {
    v58 = v57 - 1;
    if ( v58 )
    {
      if ( v58 == 1 )
        std::string::_Tidy_deallocate((__int64)v78);
    }
    else
    {
      sub_1E5DCE2C420(v78);
    }
  }
  else
  {
    sub_1E5DCE2C760((__int64)v78, (__int64)v78, *((__int64 **)v78[0] + 1));
    operator_delete(v78[0]);
  }
  sub_1E5DCC20360((__int64)&v71);
  sub_1E5DCE411B0(&v69);
  return v56;
}

