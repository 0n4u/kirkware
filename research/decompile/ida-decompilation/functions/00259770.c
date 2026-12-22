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
  _BYTE *v21; // rsi
  __int64 v22; // rcx
  _BYTE *v23; // rcx
  char v24; // bl
  LPVOID *v25; // rax
  unsigned __int64 v26; // r14
  unsigned __int64 v27; // r15
  char *v28; // r12
  __int64 v29; // rcx
  unsigned __int64 v30; // r8
  unsigned __int64 v31; // rdi
  LPVOID *v32; // rax
  unsigned __int64 v33; // r14
  unsigned __int64 v34; // rcx
  char *v35; // rsi
  char *v36; // rax
  unsigned __int64 v37; // rax
  signed int v38; // edi
  __int64 v39; // r14
  __int64 v40; // rsi
  _QWORD *v41; // rbx
  _QWORD *v42; // r13
  __int64 v43; // r15
  __int64 v44; // r8
  __int128 *v45; // r9
  unsigned __int64 v46; // rsi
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
  unsigned __int64 v61; // rdi
  __int64 v62; // rcx
  void *v63; // rcx
  int v64; // r8d
  unsigned __int64 v65; // r14
  __int128 *v66; // rax
  unsigned __int8 v67; // di
  unsigned __int64 v68; // rax
  __int128 *v69; // rax
  char *v70; // rax
  unsigned __int64 v71; // rdi
  void *v72; // rcx
  char *v73; // rax
  void *v74; // rcx
  LPVOID *v75; // rax
  __int64 v77; // [rsp+20h] [rbp-C1h]
  __int64 v78; // [rsp+28h] [rbp-B9h]
  __int128 v79; // [rsp+30h] [rbp-B1h] BYREF
  unsigned __int64 v80; // [rsp+40h] [rbp-A1h]
  unsigned __int64 v81; // [rsp+48h] [rbp-99h]
  __int128 v82; // [rsp+50h] [rbp-91h] BYREF
  __m128i si128; // [rsp+60h] [rbp-81h]
  _BYTE *v84; // [rsp+70h] [rbp-71h]
  unsigned __int64 v85; // [rsp+78h] [rbp-69h]
  __int64 v86; // [rsp+80h] [rbp-61h]
  __int64 v87; // [rsp+88h] [rbp-59h]
  LPVOID lpMem[2]; // [rsp+90h] [rbp-51h] BYREF
  unsigned __int64 v89; // [rsp+A0h] [rbp-41h]
  __int64 v90; // [rsp+A8h] [rbp-39h]
  LPVOID v91[2]; // [rsp+B0h] [rbp-31h] BYREF
  unsigned __int64 v92; // [rsp+C0h] [rbp-21h]
  __int64 v93; // [rsp+C8h] [rbp-19h]
  unsigned __int8 *v94; // [rsp+D0h] [rbp-11h]
  __int64 v95; // [rsp+D8h] [rbp-9h] BYREF
  __int64 v96; // [rsp+E0h] [rbp-1h]
  unsigned __int8 v97; // [rsp+140h] [rbp+5Fh]
  LPVOID *v98; // [rsp+140h] [rbp+5Fh]
  int v99; // [rsp+140h] [rbp+5Fh]
  __int128 *v100; // [rsp+140h] [rbp+5Fh]
  __int128 *v101; // [rsp+140h] [rbp+5Fh]
  unsigned __int64 v102; // [rsp+140h] [rbp+5Fh]
  char *v105; // [rsp+150h] [rbp+6Fh]
  char *v106; // [rsp+150h] [rbp+6Fh]
  int v108; // [rsp+160h] [rbp+7Fh]

  sub_1E5DCE576D0(a1, (unsigned int *)&v95, (unsigned int *)&qword_1E5DD769EB0);
  v7 = v95;
  *a5 = v95;
  v8 = a3[1];
  v9 = *a3;
  if ( *a3 != v8 )
  {
    do
    {
      sub_1E5DCC10CE0(v9);
      v9 += 32;
    }
    while ( v9 != v8 );
    a3[1] = *a3;
  }
  if ( v7 >= 0 )
  {
    v10 = qword_1E5DD769E88;
    if ( v7 < (int)(-1431655765 * (((__int64)xmmword_1E5DD769E90 - qword_1E5DD769E88) >> 3)) )
    {
      v108 = sub_1E5DCE58740(v6, (int *)&v95);
      *(_OWORD *)v91 = 0;
      v92 = 0;
      v93 = 15;
      LOBYTE(v91[0]) = 0;
      v96 = v7;
      v11 = 24LL * v7;
      sub_1E5DCC1E9F0(
        (unsigned __int64 *)v91,
        0xAAAAAAAAAAAAAAABuLL * ((__int64)(*(_QWORD *)(v11 + v10 + 8) - *(_QWORD *)(v11 + v10)) >> 2));
      v12 = *(unsigned __int8 **)(v11 + qword_1E5DD769E88);
      v94 = *(unsigned __int8 **)(v11 + qword_1E5DD769E88 + 8);
      v13 = 0x7FFFFFFFFFFFFFFFLL;
      v14 = v93;
      v15 = v92;
      v16 = (LPVOID *)v91[0];
      v84 = v91[0];
      if ( v12 != v94 )
      {
        while ( 1 )
        {
          v17 = *v12;
          v97 = *v12;
          if ( v15 >= v14 )
          {
            v85 = v15;
            v87 = v15;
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
                v86 = v14;
              }
              else
              {
                v14 = 0x7FFFFFFFFFFFFFFFLL;
                v86 = 0x7FFFFFFFFFFFFFFFLL;
              }
            }
            else
            {
              v14 = 0x7FFFFFFFFFFFFFFFLL;
              v86 = 0x7FFFFFFFFFFFFFFFLL;
            }
            v21 = (_BYTE *)sub_1E5DCC108E0(v14 + 1);
            v92 = v15;
            v93 = v14;
            if ( v19 <= 0xF )
            {
              sub_1E5DD16B4D0(v21, v91, v85);
              *(_WORD *)&v21[v87] = v97;
            }
            else
            {
              sub_1E5DD16B4D0(v21, v84, v85);
              v22 = v87;
              v21[v87] = v97;
              v21[v22 + 1] = 0;
              v23 = v84;
              if ( v19 + 1 >= 0x1000 )
              {
                v23 = *((_BYTE **)v84 - 1);
                if ( (unsigned __int64)(v84 - v23 - 8) > 0x1F )
                  goto LABEL_160;
              }
              sub_1E5DD09C290(v23);
            }
            v91[0] = v21;
            v84 = v21;
            v16 = (LPVOID *)v21;
          }
          else
          {
            v92 = v15 + 1;
            v18 = v91;
            if ( v14 > 0xF )
              v18 = v16;
            *((_BYTE *)v18 + v15) = v17;
            *((_BYTE *)v18 + v15 + 1) = 0;
            v14 = v93;
            v86 = v93;
            v15 = v92;
            v16 = (LPVOID *)v91[0];
            v84 = v91[0];
          }
          v12 += 12;
          if ( v12 == v94 )
            goto LABEL_28;
        }
      }
      v86 = v93;
LABEL_28:
      if ( v108 > v15 )
      {
        v24 = 0;
LABEL_148:
        if ( v14 <= 0xF )
          return v24;
        v75 = v16;
        if ( v14 + 1 < 0x1000 || (v16 = (LPVOID *)*(v16 - 1), (unsigned __int64)((char *)v75 - (char *)v16 - 8) <= 0x1F) )
        {
          sub_1E5DD09C290(v16);
          return v24;
        }
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_155:
        sub_1E5DCC05CE0();
      }
      v79 = 0;
      v80 = 0;
      v81 = 0;
      v25 = v91;
      if ( v14 > 0xF )
        v25 = v16;
      v98 = v25;
      if ( (unsigned __int64)v108 > 0x7FFFFFFFFFFFFFFFLL )
        goto LABEL_155;
      if ( (unsigned __int64)v108 > 0xF )
      {
        v26 = v108 | 0xFLL;
        if ( v26 <= 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( v26 < 0x16 )
            v26 = 22;
        }
        else
        {
          v26 = 0x7FFFFFFFFFFFFFFFLL;
        }
        *(_QWORD *)&v79 = sub_1E5DCC108E0(v26 + 1);
        v80 = v108;
        v81 = v26;
        sub_1E5DD16B4D0(v79, v98, v108);
        *(_BYTE *)(v79 + v108) = 0;
      }
      else
      {
        v80 = v108;
        v81 = 15;
        sub_1E5DD16B4D0(&v79, v25, v108);
        *((_BYTE *)&v79 + v108) = 0;
      }
      *(_OWORD *)lpMem = 0;
      v89 = 0;
      v90 = 15;
      LOBYTE(lpMem[0]) = 0;
      sub_1E5DCC1E9F0((unsigned __int64 *)lpMem, v108 + 32 * v96 + 1);
      v99 = 0;
      v27 = v90;
      v28 = (char *)lpMem[0];
      v29 = 0;
      v94 = nullptr;
      v30 = 0;
      v85 = 0;
      do
      {
        if ( v29 > 0 )
        {
          v31 = v89;
          if ( v89 >= v27 )
          {
            if ( v89 == 0x7FFFFFFFFFFFFFFFLL )
              goto LABEL_157;
            v33 = v27;
            v27 = (v89 + 1) | 0xF;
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
            v35 = (char *)sub_1E5DCC108E0(v27 + 1);
            v89 = v31 + 1;
            v90 = v27;
            if ( v33 <= 0xF )
            {
              sub_1E5DD16B4D0(v35, lpMem, v31);
              *(_WORD *)&v35[v31] = 10;
            }
            else
            {
              sub_1E5DD16B4D0(v35, v28, v31);
              *(_WORD *)&v35[v31] = 10;
              v36 = v28;
              if ( v33 + 1 >= 0x1000 )
              {
                v28 = *((char **)v28 - 1);
                if ( (unsigned __int64)(v36 - v28 - 8) > 0x1F )
                  goto LABEL_158;
              }
              sub_1E5DD09C290(v28);
            }
            v30 = v85;
            lpMem[0] = v35;
            v28 = v35;
          }
          else
          {
            ++v89;
            v32 = lpMem;
            if ( v27 > 0xF )
              v32 = (LPVOID *)v28;
            *(_WORD *)((char *)v32 + v31) = 10;
            v27 = v90;
            v28 = (char *)lpMem[0];
          }
        }
        v87 = v30 + qword_1E5DD769E88 + 8;
        if ( v99 == v7 )
        {
          LODWORD(v37) = v108;
        }
        else
        {
          v37 = 0xAAAAAAAAAAAAAAABuLL
              * ((__int64)(*(_QWORD *)(v30 + qword_1E5DD769E88 + 8) - *(_QWORD *)(v30 + qword_1E5DD769E88)) >> 2);
          v87 = v30 + qword_1E5DD769E88 + 8;
        }
        v38 = 0;
        v39 = 0;
        if ( (int)v37 > 0 )
        {
          v40 = 0;
          v41 = (_QWORD *)v87;
          v42 = (_QWORD *)(v30 + qword_1E5DD769E88);
          v43 = (int)v37;
          do
          {
            if ( v38 >= (int)(-1431655765 * ((__int64)(*v41 - *v42) >> 2)) )
              break;
            sub_1E5DCC29E30((unsigned __int64 *)lpMem, *(_BYTE *)(*v42 + v40));
            ++v38;
            ++v39;
            v40 += 12;
          }
          while ( v39 < v43 );
          v27 = v90;
          v28 = (char *)lpMem[0];
          v7 = v95;
          v13 = 0x7FFFFFFFFFFFFFFFLL;
          v30 = v85;
        }
        ++v99;
        v29 = (__int64)++v94;
        v30 += 24LL;
        v85 = v30;
      }
      while ( v99 <= v7 );
      if ( sub_1E5DCE55EA0(lpMem, v89) || !v80 )
        goto LABEL_138;
      v45 = &v79;
      if ( v81 > 0xF )
        v45 = (__int128 *)v79;
      v100 = v45;
      v46 = -1;
      v47 = (char *)v45 + v80;
      LOBYTE(v44) = 46;
      v48 = sub_1E5DD09F680(v45, (char *)v45 + v80, v44);
      if ( (char *)v48 == v47 )
        v52 = -1;
      else
        v52 = v48 - (_QWORD)v100;
      v53 = &v79;
      if ( v81 > 0xF )
        v53 = (__int128 *)v79;
      v101 = v53;
      v54 = v80;
      if ( v80 )
      {
        v55 = (char *)v53 + v80;
        LOBYTE(v51) = 58;
        v56 = sub_1E5DD09F680(v53, (char *)v53 + v80, v51);
        if ( (char *)v56 != v55 )
        {
          v57 = v56 - (_QWORD)v101;
          v102 = v57;
          if ( v57 != -1 )
          {
            if ( v52 == -1 || v57 > v52 )
            {
              v82 = 0;
              si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838F0);
              strcpy((char *)&v82, "Entity");
              sub_1E5DCC38380(a3, (__int64 *)&v82, 1u);
              sub_1E5DD09C2C4(&v82, 32, 1, sub_1E5DCC06530, v77, v78);
              LODWORD(v52) = v102;
              v50 = v102 + 1;
              v82 = 0;
              if ( v80 >= v102 + 1 )
              {
                if ( v80 - v50 != -1 )
                  v46 = v80 - v50;
                v58 = &v79;
                if ( v81 > 0xF )
                  v58 = (__int128 *)v79;
                v59 = (char *)v58 + v50;
                v105 = v59;
                if ( v46 <= 0x7FFFFFFFFFFFFFFFLL )
                {
                  if ( v46 <= 0xF )
                  {
LABEL_89:
                    si128.m128i_i64[0] = v46;
                    si128.m128i_i64[1] = 15;
                    sub_1E5DD16B4D0(&v82, v59, v46);
                    *((_BYTE *)&v82 + v46) = 0;
LABEL_108:
                    sub_1E5DCC1EB30(a2, (__int64)&v82);
                    if ( si128.m128i_i64[1] <= 0xFuLL )
                    {
LABEL_112:
                      v64 = v52 + 1;
LABEL_137:
                      *a4 = __PAIR64__(sub_1E5DCE58860(v62, v7, v64), v7);
                      v24 = 1;
LABEL_139:
                      if ( v27 <= 0xF )
                      {
LABEL_143:
                        if ( v81 <= 0xF )
                        {
LABEL_147:
                          v80 = 0;
                          v81 = 15;
                          LOBYTE(v79) = 0;
                          v14 = v86;
                          v16 = (LPVOID *)v84;
                          goto LABEL_148;
                        }
                        v74 = (void *)v79;
                        if ( v81 + 1 < 0x1000
                          || (v74 = *(void **)(v79 - 8), (unsigned __int64)(v79 - (_QWORD)v74 - 8) <= 0x1F) )
                        {
                          sub_1E5DD09C290(v74);
                          goto LABEL_147;
                        }
LABEL_160:
                        sub_1E5DD0C2024(0, 0, 0, 0, 0);
                        JUMPOUT(0x1E5DCE5A283LL);
                      }
                      v73 = v28;
                      if ( v27 + 1 < 0x1000 || (v28 = *((char **)v28 - 1), (unsigned __int64)(v73 - v28 - 8) <= 0x1F) )
                      {
                        sub_1E5DD09C290(v28);
                        goto LABEL_143;
                      }
LABEL_159:
                      sub_1E5DD0C2024(0, 0, 0, 0, 0);
                      goto LABEL_160;
                    }
                    v63 = (void *)v82;
                    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) < 0x1000
                      || (v63 = *(void **)(v82 - 8), (unsigned __int64)(v82 - (_QWORD)v63 - 8) <= 0x1F) )
                    {
                      sub_1E5DD09C290(v63);
                      goto LABEL_112;
                    }
LABEL_158:
                    sub_1E5DD0C2024(0, 0, 0, 0, 0);
                    goto LABEL_159;
                  }
                  if ( (v46 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
                  {
                    v13 = v46 | 0xF;
                    if ( (v46 | 0xF) < 0x16 )
                      v13 = 22;
                  }
LABEL_107:
                  v61 = sub_1E5DCC108E0(v13 + 1);
                  si128.m128i_i64[1] = v13;
                  si128.m128i_i64[0] = v46;
                  *(_QWORD *)&v82 = v61;
                  sub_1E5DD16B4D0(v61, v105, v46);
                  *(_BYTE *)(v61 + v46) = 0;
                  goto LABEL_108;
                }
                goto LABEL_157;
              }
              goto LABEL_156;
            }
            goto LABEL_96;
          }
        }
        v54 = v80;
      }
      if ( v52 == -1 )
      {
        v65 = v54;
        if ( v54 )
        {
          do
          {
            v66 = &v79;
            if ( v81 > 0xF )
              v66 = (__int128 *)v79;
            v67 = *((_BYTE *)v66 + v65 - 1);
            if ( !(unsigned int)sub_1E5DD0CB010(v67) && v67 != 95 )
              break;
            --v65;
          }
          while ( v65 );
          v54 = v80;
        }
        v82 = 0;
        if ( v54 >= v65 )
        {
          v68 = v54 - v65;
          if ( v68 != -1 )
            v46 = v68;
          v69 = &v79;
          if ( v81 > 0xF )
            v69 = (__int128 *)v79;
          v70 = (char *)v69 + v65;
          v106 = v70;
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
              v71 = sub_1E5DCC108E0(v13 + 1);
              *(_QWORD *)&v82 = v71;
              si128.m128i_i64[0] = v46;
              si128.m128i_i64[1] = v13;
              sub_1E5DD16B4D0(v71, v106, v46);
              *(_BYTE *)(v71 + v46) = 0;
            }
            else
            {
              si128.m128i_i64[0] = v46;
              si128.m128i_i64[1] = 15;
              sub_1E5DD16B4D0(&v82, v70, v46);
              *((_BYTE *)&v82 + v46) = 0;
            }
            sub_1E5DCC1EB30(a2, (__int64)&v82);
            if ( si128.m128i_i64[1] > 0xFuLL )
            {
              v72 = (void *)v82;
              if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
              {
                v72 = *(void **)(v82 - 8);
                if ( (unsigned __int64)(v82 - (_QWORD)v72 - 8) > 0x1F )
                  goto LABEL_158;
              }
              sub_1E5DD09C290(v72);
            }
            v64 = v65;
            goto LABEL_137;
          }
          goto LABEL_157;
        }
        goto LABEL_156;
      }
LABEL_96:
      sub_1E5DCE561F0(&v79, v52, a3);
      if ( *a3 != a3[1] )
      {
        v50 = v52 + 1;
        v82 = 0;
        if ( v80 >= v52 + 1 )
        {
          if ( v80 - v50 != -1 )
            v46 = v80 - v50;
          v60 = &v79;
          if ( v81 > 0xF )
            v60 = (__int128 *)v79;
          v59 = (char *)v60 + v50;
          v105 = v59;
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
          sub_1E5DCC05CE0();
        }
LABEL_156:
        sub_1E5DCC20E30(v50, v49, v51);
      }
LABEL_138:
      v24 = 0;
      goto LABEL_139;
    }
  }
  return 0;
}

