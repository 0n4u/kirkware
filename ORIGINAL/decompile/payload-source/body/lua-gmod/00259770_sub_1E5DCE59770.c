// RVA 0x259770  size 2836 B  kind function
// class -
// symbol sub_1E5DCE59770  category lua-gmod
// body is Hex-Rays output, unmodified: 00259770.c
// RVA 0x259770  EA 0x1E5DCE59770  size 2836
// name sub_1E5DCE59770
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE59770(__int64 a1, __int64 a2, __int64 *a3, _QWORD *a4, _QWORD *a5)
{
  __int64 v6; // rcx
  int v7; // ebx
  __int64 v8; // rsi
  __int64 v9; // rdi
  __int64 v10; // rsi
  __int64 v11; // rdi
  unsigned __int8 *v12; // r15
  __int64 v13; // r13
  unsigned __int64 v14; // r12
  unsigned __int64 v15; // rdi
  LPVOID *v16; // r8
  unsigned __int8 v17; // cl
  LPVOID *v18; // rax
  unsigned __int64 v19; // r14
  unsigned __int64 v20; // rcx
  char *v21; // rsi
  __int64 v22; // rcx
  _BYTE *v23; // rcx
  char v24; // bl
  LPVOID *v25; // rax
  unsigned __int64 v26; // r14
  unsigned __int64 v27; // r15
  void *v28; // r12
  __int64 v29; // rcx
  size_t v30; // r8
  size_t v31; // rdi
  LPVOID *v32; // rax
  unsigned __int64 v33; // r14
  unsigned __int64 v34; // rcx
  char *v35; // rsi
  _BYTE *v36; // rax
  unsigned __int64 v37; // rax
  signed int v38; // edi
  __int64 v39; // r14
  __int64 v40; // rsi
  _QWORD *v41; // rbx
  _QWORD *v42; // r13
  __int64 v43; // r15
  __int64 v44; // r8
  __int128 *v45; // r9
  size_t v46; // rsi
  char *v47; // rdi
  __int64 v48; // rax
  __int64 v49; // rdx
  unsigned __int64 v50; // rcx
  __int64 v51; // r8
  unsigned __int64 v52; // r14
  __int128 *v53; // r9
  unsigned __int64 v54; // rax
  char *v55; // rdi
  __int64 v56; // rax
  unsigned __int64 v57; // rax
  __int128 *v58; // rax
  char *v59; // rax
  __int128 *v60; // rax
  void *v61; // rdi
  __int64 v62; // rcx
  void *v63; // rcx
  int v64; // r8d
  unsigned __int64 v65; // r14
  __int128 *v66; // rax
  unsigned __int8 v67; // di
  size_t v68; // rax
  __int128 *v69; // rax
  char *v70; // rax
  void *v71; // rdi
  void *v72; // rcx
  _BYTE *v73; // rax
  void *v74; // rcx
  LPVOID *v75; // rax
  __int128 v77; // [rsp+30h] [rbp-B1h] BYREF
  unsigned __int64 v78; // [rsp+40h] [rbp-A1h]
  unsigned __int64 v79; // [rsp+48h] [rbp-99h]
  __int128 v80; // [rsp+50h] [rbp-91h] BYREF
  __m128i si128; // [rsp+60h] [rbp-81h]
  void *v82; // [rsp+70h] [rbp-71h]
  size_t v83; // [rsp+78h] [rbp-69h]
  __int64 v84; // [rsp+80h] [rbp-61h]
  __int64 v85; // [rsp+88h] [rbp-59h]
  LPVOID lpMem[2]; // [rsp+90h] [rbp-51h] BYREF
  size_t v87; // [rsp+A0h] [rbp-41h]
  __int64 v88; // [rsp+A8h] [rbp-39h]
  LPVOID v89[2]; // [rsp+B0h] [rbp-31h] BYREF
  unsigned __int64 v90; // [rsp+C0h] [rbp-21h]
  __int64 v91; // [rsp+C8h] [rbp-19h]
  unsigned __int8 *v92; // [rsp+D0h] [rbp-11h]
  __int64 v93; // [rsp+D8h] [rbp-9h] BYREF
  __int64 v94; // [rsp+E0h] [rbp-1h]
  unsigned __int8 v95; // [rsp+140h] [rbp+5Fh]
  LPVOID *v96; // [rsp+140h] [rbp+5Fh]
  int v97; // [rsp+140h] [rbp+5Fh]
  __int128 *v98; // [rsp+140h] [rbp+5Fh]
  __int128 *v99; // [rsp+140h] [rbp+5Fh]
  unsigned __int64 v100; // [rsp+140h] [rbp+5Fh]
  const void *v103; // [rsp+150h] [rbp+6Fh]
  const void *v104; // [rsp+150h] [rbp+6Fh]
  int v106; // [rsp+160h] [rbp+7Fh]

  sub_1E5DCE576D0(a1, (unsigned int *)&v93, (unsigned int *)&qword_1E5DD769EB0);
  v7 = v93;
  *a5 = v93;
  v8 = a3[1];
  v9 = *a3;
  if ( *a3 != v8 )
  {
    do
    {
      std::string::_Tidy_deallocate(v9);
      v9 += 32;
    }
    while ( v9 != v8 );
    a3[1] = *a3;
  }
  if ( v7 < 0 )
    return 0;
  v10 = qword_1E5DD769E88;
  if ( v7 >= (int)(-1431655765 * (((__int64)xmmword_1E5DD769E90 - qword_1E5DD769E88) >> 3)) )
    return 0;
  v106 = sub_1E5DCE58740(v6, (int *)&v93);
  *(_OWORD *)v89 = 0;
  v90 = 0;
  v91 = 15;
  LOBYTE(v89[0]) = 0;
  v94 = v7;
  v11 = 24LL * v7;
  sub_1E5DCC1E9F0(v89, 0xAAAAAAAAAAAAAAABuLL * ((__int64)(*(_QWORD *)(v11 + v10 + 8) - *(_QWORD *)(v11 + v10)) >> 2));
  v12 = *(unsigned __int8 **)(v11 + qword_1E5DD769E88);
  v92 = *(unsigned __int8 **)(v11 + qword_1E5DD769E88 + 8);
  v13 = 0x7FFFFFFFFFFFFFFFLL;
  v14 = v91;
  v15 = v90;
  v16 = (LPVOID *)v89[0];
  v82 = v89[0];
  if ( v12 != v92 )
  {
    while ( 1 )
    {
      v17 = *v12;
      v95 = *v12;
      if ( v15 >= v14 )
      {
        v83 = v15;
        v85 = v15;
        if ( v15 == 0x7FFFFFFFFFFFFFFFLL )
          goto LABEL_155;
        ++v15;
        v19 = v14;
        v14 = v15 | 0xF;
        if ( (v15 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
        {
          v20 = v19 >> 1;
          if ( v19 <= 0x7FFFFFFFFFFFFFFFLL - (v19 >> 1) )
          {
            if ( v14 < v19 + v20 )
              v14 = v19 + v20;
            v84 = v14;
          }
          else
          {
            v14 = 0x7FFFFFFFFFFFFFFFLL;
            v84 = 0x7FFFFFFFFFFFFFFFLL;
          }
        }
        else
        {
          v14 = 0x7FFFFFFFFFFFFFFFLL;
          v84 = 0x7FFFFFFFFFFFFFFFLL;
        }
        v21 = (char *)operator_new(v14 + 1);
        v90 = v15;
        v91 = v14;
        if ( v19 <= 0xF )
        {
          memmove(v21, v89, v83);
          *(_WORD *)&v21[v85] = v95;
        }
        else
        {
          memmove(v21, v82, v83);
          v22 = v85;
          v21[v85] = v95;
          v21[v22 + 1] = 0;
          v23 = v82;
          if ( v19 + 1 >= 0x1000 )
          {
            v23 = *((_BYTE **)v82 - 1);
            if ( (unsigned __int64)((_BYTE *)v82 - v23 - 8) > 0x1F )
              goto LABEL_160;
          }
          operator_delete(v23);
        }
        v89[0] = v21;
        v82 = v21;
        v16 = (LPVOID *)v21;
      }
      else
      {
        v90 = v15 + 1;
        v18 = v89;
        if ( v14 > 0xF )
          v18 = v16;
        *((_BYTE *)v18 + v15) = v17;
        *((_BYTE *)v18 + v15 + 1) = 0;
        v14 = v91;
        v84 = v91;
        v15 = v90;
        v16 = (LPVOID *)v89[0];
        v82 = v89[0];
      }
      v12 += 12;
      if ( v12 == v92 )
        goto LABEL_28;
    }
  }
  v84 = v91;
LABEL_28:
  if ( v106 <= v15 )
  {
    v77 = 0;
    v78 = 0;
    v79 = 0;
    v25 = v89;
    if ( v14 > 0xF )
      v25 = v16;
    v96 = v25;
    if ( (unsigned __int64)v106 > 0x7FFFFFFFFFFFFFFFLL )
LABEL_155:
      std::_Xlength_error();
    if ( (unsigned __int64)v106 > 0xF )
    {
      v26 = v106 | 0xFLL;
      if ( v26 <= 0x7FFFFFFFFFFFFFFFLL )
      {
        if ( v26 < 0x16 )
          v26 = 22;
      }
      else
      {
        v26 = 0x7FFFFFFFFFFFFFFFLL;
      }
      *(_QWORD *)&v77 = operator_new(v26 + 1);
      v78 = v106;
      v79 = v26;
      memmove((void *)v77, v96, v106);
      *(_BYTE *)(v77 + v106) = 0;
    }
    else
    {
      v78 = v106;
      v79 = 15;
      memmove(&v77, v25, v106);
      *((_BYTE *)&v77 + v106) = 0;
    }
    *(_OWORD *)lpMem = 0;
    v87 = 0;
    v88 = 15;
    LOBYTE(lpMem[0]) = 0;
    sub_1E5DCC1E9F0(lpMem, v106 + 32 * v94 + 1);
    v97 = 0;
    v27 = v88;
    v28 = lpMem[0];
    v29 = 0;
    v92 = nullptr;
    v30 = 0;
    v83 = 0;
    do
    {
      if ( v29 > 0 )
      {
        v31 = v87;
        if ( v87 >= v27 )
        {
          if ( v87 == 0x7FFFFFFFFFFFFFFFLL )
            goto LABEL_157;
          v33 = v27;
          v27 = (v87 + 1) | 0xF;
          if ( v27 <= 0x7FFFFFFFFFFFFFFFLL )
          {
            v34 = v33 >> 1;
            if ( v33 <= 0x7FFFFFFFFFFFFFFFLL - (v33 >> 1) )
            {
              if ( v27 < v34 + v33 )
                v27 = v34 + v33;
            }
            else
            {
              v27 = 0x7FFFFFFFFFFFFFFFLL;
            }
          }
          else
          {
            v27 = 0x7FFFFFFFFFFFFFFFLL;
          }
          v35 = (char *)operator_new(v27 + 1);
          v87 = v31 + 1;
          v88 = v27;
          if ( v33 <= 0xF )
          {
            memmove(v35, lpMem, v31);
            *(_WORD *)&v35[v31] = 10;
          }
          else
          {
            memmove(v35, v28, v31);
            *(_WORD *)&v35[v31] = 10;
            v36 = v28;
            if ( v33 + 1 >= 0x1000 )
            {
              v28 = *((void **)v28 - 1);
              if ( (unsigned __int64)(v36 - (_BYTE *)v28 - 8) > 0x1F )
                goto LABEL_158;
            }
            operator_delete(v28);
          }
          v30 = v83;
          lpMem[0] = v35;
          v28 = v35;
        }
        else
        {
          ++v87;
          v32 = lpMem;
          if ( v27 > 0xF )
            v32 = (LPVOID *)v28;
          *(_WORD *)((char *)v32 + v31) = 10;
          v27 = v88;
          v28 = lpMem[0];
        }
      }
      v85 = v30 + qword_1E5DD769E88 + 8;
      if ( v97 == v7 )
      {
        LODWORD(v37) = v106;
      }
      else
      {
        v37 = 0xAAAAAAAAAAAAAAABuLL
            * ((__int64)(*(_QWORD *)(v30 + qword_1E5DD769E88 + 8) - *(_QWORD *)(v30 + qword_1E5DD769E88)) >> 2);
        v85 = v30 + qword_1E5DD769E88 + 8;
      }
      v38 = 0;
      v39 = 0;
      if ( (int)v37 > 0 )
      {
        v40 = 0;
        v41 = (_QWORD *)v85;
        v42 = (_QWORD *)(v30 + qword_1E5DD769E88);
        v43 = (int)v37;
        do
        {
          if ( v38 >= (int)(-1431655765 * ((__int64)(*v41 - *v42) >> 2)) )
            break;
          sub_1E5DCC29E30(lpMem, *(_BYTE *)(*v42 + v40));
          ++v38;
          ++v39;
          v40 += 12;
        }
        while ( v39 < v43 );
        v27 = v88;
        v28 = lpMem[0];
        v7 = v93;
        v13 = 0x7FFFFFFFFFFFFFFFLL;
        v30 = v83;
      }
      ++v97;
      v29 = (__int64)++v92;
      v30 += 24LL;
      v83 = v30;
    }
    while ( v97 <= v7 );
    if ( sub_1E5DCE55EA0(lpMem, v87) || !v78 )
      goto LABEL_138;
    v45 = &v77;
    if ( v79 > 0xF )
      v45 = (__int128 *)v77;
    v98 = v45;
    v46 = -1;
    v47 = (char *)v45 + v78;
    LOBYTE(v44) = 46;
    v48 = sub_1E5DD09F680(v45, (char *)v45 + v78, v44);
    if ( (char *)v48 == v47 )
      v52 = -1;
    else
      v52 = v48 - (_QWORD)v98;
    v53 = &v77;
    if ( v79 > 0xF )
      v53 = (__int128 *)v77;
    v99 = v53;
    v54 = v78;
    if ( v78 )
    {
      v55 = (char *)v53 + v78;
      LOBYTE(v51) = 58;
      v56 = sub_1E5DD09F680(v53, (char *)v53 + v78, v51);
      if ( (char *)v56 != v55 )
      {
        v57 = v56 - (_QWORD)v99;
        v100 = v57;
        if ( v57 != -1 )
        {
          if ( v52 == -1 || v57 > v52 )
          {
            v80 = 0;
            si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838F0);
            strcpy((char *)&v80, "Entity");
            sub_1E5DCC38380(a3, (const void **)&v80, 1u);
            sub_1E5DD09C2C4(&v80, 32, 1, std::string::_string);
            LODWORD(v52) = v100;
            v50 = v100 + 1;
            v80 = 0;
            if ( v78 >= v100 + 1 )
            {
              if ( v78 - v50 != -1 )
                v46 = v78 - v50;
              v58 = &v77;
              if ( v79 > 0xF )
                v58 = (__int128 *)v77;
              v59 = (char *)v58 + v50;
              v103 = v59;
              if ( v46 <= 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( v46 <= 0xF )
                {
LABEL_89:
                  si128.m128i_i64[0] = v46;
                  si128.m128i_i64[1] = 15;
                  memmove(&v80, v59, v46);
                  *((_BYTE *)&v80 + v46) = 0;
LABEL_108:
                  sub_1E5DCC1EB30(a2, (__int64)&v80);
                  if ( si128.m128i_i64[1] <= 0xFuLL )
                  {
LABEL_112:
                    v64 = v52 + 1;
LABEL_137:
                    *a4 = __PAIR64__(sub_1E5DCE58860(v62, v7, v64), v7);
                    v24 = 1;
LABEL_139:
                    if ( v27 > 0xF )
                    {
                      v73 = v28;
                      if ( v27 + 1 >= 0x1000 )
                      {
                        v28 = *((void **)v28 - 1);
                        if ( (unsigned __int64)(v73 - (_BYTE *)v28 - 8) > 0x1F )
                          invalid_parameter_noinfo_noreturn();
                      }
                      operator_delete(v28);
                    }
                    if ( v79 > 0xF )
                    {
                      v74 = (void *)v77;
                      if ( v79 + 1 >= 0x1000 )
                      {
                        v74 = *(void **)(v77 - 8);
                        if ( (unsigned __int64)(v77 - (_QWORD)v74 - 8) > 0x1F )
LABEL_160:
                          invalid_parameter_noinfo_noreturn();
                      }
                      operator_delete(v74);
                    }
                    v78 = 0;
                    v79 = 15;
                    LOBYTE(v77) = 0;
                    v14 = v84;
                    v16 = (LPVOID *)v82;
                    goto LABEL_148;
                  }
                  v63 = (void *)v80;
                  if ( (unsigned __int64)(si128.m128i_i64[1] + 1) < 0x1000
                    || (v63 = *(void **)(v80 - 8), (unsigned __int64)(v80 - (_QWORD)v63 - 8) <= 0x1F) )
                  {
                    operator_delete(v63);
                    goto LABEL_112;
                  }
LABEL_158:
                  invalid_parameter_noinfo_noreturn();
                }
                if ( (v46 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
                {
                  v13 = v46 | 0xF;
                  if ( (v46 | 0xF) < 0x16 )
                    v13 = 22;
                }
LABEL_107:
                v61 = (void *)operator_new(v13 + 1);
                si128.m128i_i64[1] = v13;
                si128.m128i_i64[0] = v46;
                *(_QWORD *)&v80 = v61;
                memmove(v61, v103, v46);
                *((_BYTE *)v61 + v46) = 0;
                goto LABEL_108;
              }
              goto LABEL_157;
            }
            goto LABEL_156;
          }
          goto LABEL_96;
        }
      }
      v54 = v78;
    }
    if ( v52 == -1 )
    {
      v65 = v54;
      if ( v54 )
      {
        do
        {
          v66 = &v77;
          if ( v79 > 0xF )
            v66 = (__int128 *)v77;
          v67 = *((_BYTE *)v66 + v65 - 1);
          if ( !(unsigned int)sub_1E5DD0CB010(v67) && v67 != 95 )
            break;
          --v65;
        }
        while ( v65 );
        v54 = v78;
      }
      v80 = 0;
      if ( v54 >= v65 )
      {
        v68 = v54 - v65;
        if ( v68 != -1 )
          v46 = v68;
        v69 = &v77;
        if ( v79 > 0xF )
          v69 = (__int128 *)v77;
        v70 = (char *)v69 + v65;
        v104 = v70;
        if ( v46 <= 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( v46 > 0xF )
          {
            if ( (v46 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
            {
              v13 = v46 | 0xF;
              if ( (v46 | 0xF) < 0x16 )
                v13 = 22;
            }
            v71 = (void *)operator_new(v13 + 1);
            *(_QWORD *)&v80 = v71;
            si128.m128i_i64[0] = v46;
            si128.m128i_i64[1] = v13;
            memmove(v71, v104, v46);
            *((_BYTE *)v71 + v46) = 0;
          }
          else
          {
            si128.m128i_i64[0] = v46;
            si128.m128i_i64[1] = 15;
            memmove(&v80, v70, v46);
            *((_BYTE *)&v80 + v46) = 0;
          }
          sub_1E5DCC1EB30(a2, (__int64)&v80);
          if ( si128.m128i_i64[1] > 0xFuLL )
          {
            v72 = (void *)v80;
            if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
            {
              v72 = *(void **)(v80 - 8);
              if ( (unsigned __int64)(v80 - (_QWORD)v72 - 8) > 0x1F )
                goto LABEL_158;
            }
            operator_delete(v72);
          }
          v64 = v65;
          goto LABEL_137;
        }
        goto LABEL_157;
      }
      goto LABEL_156;
    }
LABEL_96:
    sub_1E5DCE561F0(&v77, v52, a3);
    if ( *a3 != a3[1] )
    {
      v50 = v52 + 1;
      v80 = 0;
      if ( v78 >= v52 + 1 )
      {
        if ( v78 - v50 != -1 )
          v46 = v78 - v50;
        v60 = &v77;
        if ( v79 > 0xF )
          v60 = (__int128 *)v77;
        v59 = (char *)v60 + v50;
        v103 = v59;
        if ( v46 <= 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( v46 <= 0xF )
            goto LABEL_89;
          if ( (v46 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
          {
            v13 = v46 | 0xF;
            if ( (v46 | 0xF) < 0x16 )
              v13 = 22;
          }
          goto LABEL_107;
        }
LABEL_157:
        std::_Xlength_error();
      }
LABEL_156:
      sub_1E5DCC20E30(v50, v49, v51);
    }
LABEL_138:
    v24 = 0;
    goto LABEL_139;
  }
  v24 = 0;
LABEL_148:
  if ( v14 > 0xF )
  {
    v75 = v16;
    if ( v14 + 1 >= 0x1000 )
    {
      v16 = (LPVOID *)*(v16 - 1);
      if ( (unsigned __int64)((char *)v75 - (char *)v16 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v16);
  }
  return v24;
}

