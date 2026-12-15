// RVA 0x16b990  size 3740 B  kind function
// class -
// symbol sub_1E5DCD6B990  category unclassified
// body is Hex-Rays output, unmodified: 0016b990.c
// RVA 0x16B990  EA 0x1E5DCD6B990  size 3740
// name sub_1E5DCD6B990
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD6B990(__int64 a1)
{
  size_t v2; // rbx
  unsigned __int64 v3; // r12
  size_t v4; // rdi
  unsigned __int64 v5; // r13
  size_t v6; // rsi
  unsigned __int64 v7; // r15
  LPVOID *v8; // rax
  __m128i v9; // xmm1
  LPVOID *v10; // rax
  __m128i v11; // xmm1
  __int128 *v12; // rax
  __m128i v13; // xmm1
  LPVOID *v14; // rdx
  LPVOID *v15; // rdx
  __int128 *v16; // rdx
  _QWORD *v17; // rdx
  __int64 v18; // rsi
  __int64 v19; // rdi
  __int64 v20; // rbx
  _QWORD *v21; // rax
  _QWORD *v22; // rax
  _QWORD *v23; // rax
  _QWORD *v24; // rax
  unsigned __int64 v25; // r15
  unsigned __int64 v26; // r13
  unsigned __int64 v27; // r12
  __int64 v28; // r14
  size_t v29; // rdi
  __int128 *v30; // rax
  size_t v31; // rbx
  LPVOID *v32; // rdi
  unsigned __int64 v33; // rbx
  LPVOID *v34; // rdi
  unsigned __int64 v35; // rbx
  __int128 *v36; // rdi
  unsigned __int64 v37; // rbx
  unsigned int v38; // ebx
  __int64 i; // rsi
  __int64 v40; // rdi
  size_t v41; // r14
  __int128 *v42; // rax
  unsigned int v43; // ebx
  size_t v44; // rbx
  LPVOID *v45; // r14
  unsigned __int64 v46; // rbx
  LPVOID *v47; // r14
  unsigned __int64 v48; // rbx
  __int128 *v49; // r14
  unsigned __int64 v50; // rbx
  unsigned int v51; // ebx
  _QWORD *v52; // rax
  __int64 v53; // r14
  _QWORD *v54; // rax
  _QWORD *v55; // rax
  void *v56; // rcx
  void *v57; // rcx
  char *v58; // rsi
  char *v59; // rdi
  char *v60; // rax
  char *v61; // rax
  __int128 v63; // [rsp+30h] [rbp-D0h] BYREF
  size_t v64; // [rsp+40h] [rbp-C0h]
  __int64 v65; // [rsp+48h] [rbp-B8h]
  __int128 *v66; // [rsp+50h] [rbp-B0h]
  size_t v67; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v68; // [rsp+60h] [rbp-A0h]
  __int64 v69; // [rsp+68h] [rbp-98h]
  __int64 v70; // [rsp+70h] [rbp-90h]
  _QWORD v71[2]; // [rsp+78h] [rbp-88h] BYREF
  size_t v72; // [rsp+88h] [rbp-78h]
  unsigned __int64 v73; // [rsp+90h] [rbp-70h]
  LPVOID v74[2]; // [rsp+98h] [rbp-68h] BYREF
  __int128 v75; // [rsp+A8h] [rbp-58h]
  LPVOID lpMem[2]; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v77; // [rsp+C8h] [rbp-38h]
  __int128 v78; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v79; // [rsp+E8h] [rbp-18h]
  unsigned __int64 v80; // [rsp+F8h] [rbp-8h]
  __int64 v81; // [rsp+100h] [rbp+0h] BYREF
  __int64 v82; // [rsp+108h] [rbp+8h]
  size_t v83; // [rsp+118h] [rbp+18h] BYREF
  __int64 v84; // [rsp+120h] [rbp+20h]
  __int64 v85; // [rsp+128h] [rbp+28h]
  __int64 v86; // [rsp+130h] [rbp+30h]
  size_t v87; // [rsp+138h] [rbp+38h] BYREF
  __int64 v88; // [rsp+140h] [rbp+40h]
  __int64 v89; // [rsp+148h] [rbp+48h]
  __int64 v90; // [rsp+150h] [rbp+50h]
  size_t v91; // [rsp+158h] [rbp+58h] BYREF
  __int64 v92; // [rsp+160h] [rbp+60h]
  __int64 v93; // [rsp+168h] [rbp+68h]
  __int64 v94; // [rsp+170h] [rbp+70h]
  _BYTE v95[32]; // [rsp+180h] [rbp+80h] BYREF
  _BYTE v96[32]; // [rsp+1A0h] [rbp+A0h] BYREF
  _BYTE v97[32]; // [rsp+1C0h] [rbp+C0h] BYREF
  _BYTE v98[32]; // [rsp+1E0h] [rbp+E0h] BYREF
  char v99[32]; // [rsp+200h] [rbp+100h] BYREF
  _BYTE v100[96]; // [rsp+220h] [rbp+120h] BYREF
  unsigned __int64 v102; // [rsp+298h] [rbp+198h]
  unsigned __int64 v103; // [rsp+2A0h] [rbp+1A0h]
  __int64 v104; // [rsp+2A8h] [rbp+1A8h]
  __int64 v105; // [rsp+2A8h] [rbp+1A8h]

  *(_OWORD *)v74 = 0;
  v2 = 0;
  *(_QWORD *)&v75 = 0;
  v3 = 15;
  v103 = 15;
  *((_QWORD *)&v75 + 1) = 15;
  LOBYTE(v74[0]) = 0;
  *(_OWORD *)lpMem = 0;
  v4 = 0;
  *(_QWORD *)&v77 = 0;
  v5 = 15;
  v102 = 15;
  *((_QWORD *)&v77 + 1) = 15;
  LOBYTE(lpMem[0]) = 0;
  v78 = 0;
  v6 = 0;
  *(_QWORD *)&v79 = 0;
  v7 = 15;
  *((_QWORD *)&v79 + 1) = 15;
  LOBYTE(v78) = 0;
  if ( !(unsigned int)qword_1E5DD3EA118(a1, 1) )
    goto LABEL_127;
  v8 = (LPVOID *)sub_1E5DCC557E0(&v67, a1, 1u);
  if ( v74 != v8 )
  {
    *(_OWORD *)v74 = *(_OWORD *)v8;
    v75 = *((_OWORD *)v8 + 1);
    v9 = (__m128i)v75;
    v8[2] = nullptr;
    v8[3] = (LPVOID)15;
    *(_BYTE *)v8 = 0;
    v3 = _mm_srli_si128(v9, 8).m128i_u64[0];
    v103 = v3;
    v2 = v9.m128i_i64[0];
  }
  std::string::_Tidy_deallocate((__int64)&v67);
  if ( !(unsigned int)qword_1E5DD3EA118(a1, 2) )
    goto LABEL_127;
  v10 = (LPVOID *)sub_1E5DCC557E0(&v67, a1, 2u);
  if ( lpMem != v10 )
  {
    *(_OWORD *)lpMem = *(_OWORD *)v10;
    v77 = *((_OWORD *)v10 + 1);
    v11 = (__m128i)v77;
    v10[2] = nullptr;
    v10[3] = (LPVOID)15;
    *(_BYTE *)v10 = 0;
    v5 = _mm_srli_si128(v11, 8).m128i_u64[0];
    v102 = v5;
    v4 = v11.m128i_i64[0];
  }
  std::string::_Tidy_deallocate((__int64)&v67);
  if ( (unsigned int)qword_1E5DD3EA118(a1, 3) )
  {
    v12 = (__int128 *)sub_1E5DCC557E0(&v67, a1, 3u);
    if ( &v78 != v12 )
    {
      v78 = *v12;
      v79 = v12[1];
      v13 = (__m128i)v79;
      *((_QWORD *)v12 + 2) = 0;
      *((_QWORD *)v12 + 3) = 15;
      *(_BYTE *)v12 = 0;
      v7 = _mm_srli_si128(v13, 8).m128i_u64[0];
      v6 = v13.m128i_i64[0];
    }
    std::string::_Tidy_deallocate((__int64)&v67);
    sub_1E5DCC52A80((__int64)v71, a1, 1u);
    sub_1E5DCD6B8F0((__int64)v95);
    sub_1E5DCC2A700((__int64)v95, "file.Open", 9u);
    v14 = v74;
    if ( v3 > 0xF )
      v14 = (LPVOID *)v74[0];
    sub_1E5DCC2A700((__int64)v96, v14, v2);
    v15 = lpMem;
    if ( v5 > 0xF )
      v15 = (LPVOID *)lpMem[0];
    sub_1E5DCC2A700((__int64)v97, v15, v4);
    v16 = &v78;
    if ( v7 > 0xF )
      v16 = (__int128 *)v78;
    sub_1E5DCC2A700((__int64)v98, v16, v6);
    v17 = v71;
    if ( v73 > 0xF )
      v17 = (_QWORD *)v71[0];
    sub_1E5DCC2A700((__int64)v100, v17, v72);
    sub_1E5DCF2C770(v95);
    sub_1E5DCC57020(&v81);
    v18 = v81;
    v19 = v82;
    v104 = v82;
    if ( v81 != v82 )
    {
      do
      {
        v20 = *(_QWORD *)(v18 + 32);
        v85 = 9;
        v86 = 15;
        v83 = *(_QWORD *)"file.Open";
        v84 = (unsigned __int8)aFileOpen[8];
        BYTE1(v84) = 0;
        if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD769608, v20, &v83) )
        {
          v21 = (_QWORD *)sub_1E5DCC0F400((__int64)&v67, (__int64)v71);
          sub_1E5DCC55850(v20, v21);
          v22 = (_QWORD *)sub_1E5DCC0F400((__int64)&v67, (__int64)v74);
          sub_1E5DCC55850(v20, v22);
          v23 = (_QWORD *)sub_1E5DCC0F400((__int64)&v67, (__int64)lpMem);
          sub_1E5DCC55850(v20, v23);
          v24 = (_QWORD *)sub_1E5DCC0F400((__int64)&v67, (__int64)&v78);
          sub_1E5DCC55850(v20, v24);
          v89 = 9;
          v90 = 15;
          v87 = *(_QWORD *)"file.Open";
          v88 = (unsigned __int8)aFileOpen[8];
          BYTE1(v88) = 0;
          sub_1E5DCD4CE20((_QWORD *)qword_1E5DD769608, v20, &v87, 4u);
        }
        v18 += 40;
      }
      while ( v18 != v19 );
      v19 = v82;
      v104 = v82;
      v18 = v81;
    }
    v103 = *((_QWORD *)&v75 + 1);
    v25 = v75;
    v102 = *((_QWORD *)&v77 + 1);
    v26 = v77;
    v80 = *((_QWORD *)&v79 + 1);
    v27 = v79;
    if ( v18 != v19 )
    {
      do
      {
        v28 = *(_QWORD *)(v18 + 32);
        v93 = 9;
        v94 = 15;
        v91 = *(_QWORD *)"file.Open";
        v92 = (unsigned __int8)aFileOpen[8];
        BYTE1(v92) = 0;
        if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD769600, v28, &v91) )
        {
          v63 = 0;
          v64 = 0;
          v65 = 0;
          v29 = v72;
          v30 = (__int128 *)v71;
          if ( v73 > 0xF )
            v30 = (__int128 *)v71[0];
          v66 = v30;
          if ( v72 > 0x7FFFFFFFFFFFFFFFLL )
            std::_Xlength_error();
          if ( v72 > 0xF )
          {
            v31 = v72 | 0xF;
            if ( (v72 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( v31 < 0x16 )
                v31 = 22;
            }
            else
            {
              v31 = 0x7FFFFFFFFFFFFFFFLL;
            }
            *(_QWORD *)&v63 = operator_new(v31 + 1);
            v64 = v29;
            v65 = v31;
            memmove((void *)v63, v66, v29 + 1);
          }
          else
          {
            v64 = v72;
            v65 = 15;
            v63 = *v30;
          }
          sub_1E5DCC55850(v28, &v63);
          v63 = 0;
          v64 = 0;
          v65 = 0;
          v32 = v74;
          if ( v103 > 0xF )
            v32 = (LPVOID *)v74[0];
          if ( v25 > 0x7FFFFFFFFFFFFFFFLL )
            std::_Xlength_error();
          if ( v25 > 0xF )
          {
            v33 = v25 | 0xF;
            if ( (v25 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( v33 < 0x16 )
                v33 = 22;
            }
            else
            {
              v33 = 0x7FFFFFFFFFFFFFFFLL;
            }
            *(_QWORD *)&v63 = operator_new(v33 + 1);
            v64 = v25;
            v65 = v33;
            memmove((void *)v63, v32, v25 + 1);
          }
          else
          {
            v64 = v25;
            v65 = 15;
            v63 = *(_OWORD *)v32;
          }
          sub_1E5DCC55850(v28, &v63);
          v63 = 0;
          v64 = 0;
          v65 = 0;
          v34 = lpMem;
          if ( v102 > 0xF )
            v34 = (LPVOID *)lpMem[0];
          if ( v26 > 0x7FFFFFFFFFFFFFFFLL )
            std::_Xlength_error();
          if ( v26 > 0xF )
          {
            v35 = v26 | 0xF;
            if ( (v26 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( v35 < 0x16 )
                v35 = 22;
            }
            else
            {
              v35 = 0x7FFFFFFFFFFFFFFFLL;
            }
            *(_QWORD *)&v63 = operator_new(v35 + 1);
            v64 = v26;
            v65 = v35;
            memmove((void *)v63, v34, v26 + 1);
          }
          else
          {
            v64 = v26;
            v65 = 15;
            v63 = *(_OWORD *)v34;
          }
          sub_1E5DCC55850(v28, &v63);
          v63 = 0;
          v64 = 0;
          v65 = 0;
          v36 = &v78;
          if ( v80 > 0xF )
            v36 = (__int128 *)v78;
          if ( v27 > 0x7FFFFFFFFFFFFFFFLL )
            std::_Xlength_error();
          if ( v27 > 0xF )
          {
            v37 = v27 | 0xF;
            if ( (v27 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( v37 < 0x16 )
                v37 = 22;
            }
            else
            {
              v37 = 0x7FFFFFFFFFFFFFFFLL;
            }
            *(_QWORD *)&v63 = operator_new(v37 + 1);
            v64 = v27;
            v65 = v37;
            memmove((void *)v63, v36, v27 + 1);
          }
          else
          {
            v64 = v27;
            v65 = 15;
            v63 = *v36;
          }
          sub_1E5DCC55850(v28, &v63);
          v69 = 9;
          v70 = 15;
          v67 = *(_QWORD *)"file.Open";
          v68 = (unsigned __int8)aFileOpen[8];
          BYTE1(v68) = 0;
          v38 = sub_1E5DCD4D410((_QWORD *)qword_1E5DD769600, v28, (__int64)&v67, 4u, 1);
          if ( sub_1E5DCC55C00(v28, 0xFFFFFFFF) && (unsigned int)qword_1E5DD3EA160(v28, 0xFFFFFFFFLL) == 1 )
          {
            sub_1E5DCC55E80(v28, v38);
            v43 = 0;
            goto LABEL_122;
          }
          sub_1E5DCC55E80(v28, v38);
          v19 = v104;
        }
        v18 += 40;
      }
      while ( v18 != v19 );
      v105 = v82;
      for ( i = v81; i != v105; i += 40 )
      {
        v40 = *(_QWORD *)(i + 32);
        v69 = 9;
        v70 = 15;
        v67 = *(_QWORD *)"file.Open";
        v68 = (unsigned __int8)aFileOpen[8];
        BYTE1(v68) = 0;
        if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD7696C8, v40, &v67) )
        {
          v63 = 0;
          v64 = 0;
          v65 = 0;
          v41 = v72;
          v42 = (__int128 *)v71;
          if ( v73 > 0xF )
            v42 = (__int128 *)v71[0];
          v66 = v42;
          if ( v72 > 0x7FFFFFFFFFFFFFFFLL )
            std::_Xlength_error();
          if ( v72 > 0xF )
          {
            v44 = v72 | 0xF;
            if ( (v72 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( v44 < 0x16 )
                v44 = 22;
            }
            else
            {
              v44 = 0x7FFFFFFFFFFFFFFFLL;
            }
            *(_QWORD *)&v63 = operator_new(v44 + 1);
            v64 = v41;
            v65 = v44;
            memmove((void *)v63, v66, v41 + 1);
          }
          else
          {
            v64 = v72;
            v65 = 15;
            v63 = *v42;
          }
          sub_1E5DCC55850(v40, &v63);
          v63 = 0;
          v64 = 0;
          v65 = 0;
          v45 = v74;
          if ( v103 > 0xF )
            v45 = (LPVOID *)v74[0];
          if ( v25 > 0x7FFFFFFFFFFFFFFFLL )
            std::_Xlength_error();
          if ( v25 > 0xF )
          {
            v46 = v25 | 0xF;
            if ( (v25 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( v46 < 0x16 )
                v46 = 22;
            }
            else
            {
              v46 = 0x7FFFFFFFFFFFFFFFLL;
            }
            *(_QWORD *)&v63 = operator_new(v46 + 1);
            v64 = v25;
            v65 = v46;
            memmove((void *)v63, v45, v25 + 1);
          }
          else
          {
            v64 = v25;
            v65 = 15;
            v63 = *(_OWORD *)v45;
          }
          sub_1E5DCC55850(v40, &v63);
          v63 = 0;
          v64 = 0;
          v65 = 0;
          v47 = lpMem;
          if ( v102 > 0xF )
            v47 = (LPVOID *)lpMem[0];
          if ( v26 > 0x7FFFFFFFFFFFFFFFLL )
            std::_Xlength_error();
          if ( v26 > 0xF )
          {
            v48 = v26 | 0xF;
            if ( (v26 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( v48 < 0x16 )
                v48 = 22;
            }
            else
            {
              v48 = 0x7FFFFFFFFFFFFFFFLL;
            }
            *(_QWORD *)&v63 = operator_new(v48 + 1);
            v64 = v26;
            v65 = v48;
            memmove((void *)v63, v47, v26 + 1);
          }
          else
          {
            v64 = v26;
            v65 = 15;
            v63 = *(_OWORD *)v47;
          }
          sub_1E5DCC55850(v40, &v63);
          v63 = 0;
          v64 = 0;
          v65 = 0;
          v49 = &v78;
          if ( v80 > 0xF )
            v49 = (__int128 *)v78;
          if ( v27 > 0x7FFFFFFFFFFFFFFFLL )
            std::_Xlength_error();
          if ( v27 > 0xF )
          {
            v50 = v27 | 0xF;
            if ( (v27 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( v50 < 0x16 )
                v50 = 22;
            }
            else
            {
              v50 = 0x7FFFFFFFFFFFFFFFLL;
            }
            *(_QWORD *)&v63 = operator_new(v50 + 1);
            v64 = v27;
            v65 = v50;
            memmove((void *)v63, v49, v27 + 1);
          }
          else
          {
            v64 = v27;
            v65 = 15;
            v63 = *v49;
          }
          sub_1E5DCC55850(v40, &v63);
          v69 = 9;
          v70 = 15;
          v67 = *(_QWORD *)"file.Open";
          v68 = (unsigned __int8)aFileOpen[8];
          BYTE1(v68) = 0;
          v51 = sub_1E5DCD4D410((_QWORD *)qword_1E5DD7696C8, v40, (__int64)&v67, 4u, 3);
          if ( (unsigned int)qword_1E5DD3EA118(v40, 0xFFFFFFFFLL) )
          {
            v52 = sub_1E5DCC557E0(&v67, v40, 0xFFFFFFFF);
            v53 = a1;
            sub_1E5DCC55850(a1, v52);
            qword_1E5DD3EA488(a1, 3);
          }
          else
          {
            v53 = a1;
          }
          if ( (unsigned int)qword_1E5DD3EA118(v40, 4294967294LL) )
          {
            v54 = sub_1E5DCC557E0(&v67, v40, 0xFFFFFFFE);
            sub_1E5DCC55850(v53, v54);
            qword_1E5DD3EA488(v53, 2);
          }
          if ( (unsigned int)qword_1E5DD3EA118(v40, 4294967293LL) )
          {
            v55 = sub_1E5DCC557E0(&v67, v40, 0xFFFFFFFD);
            sub_1E5DCC55850(v53, v55);
            qword_1E5DD3EA488(v53, 1);
          }
          sub_1E5DCC55E80(v40, v51);
        }
      }
    }
    v43 = qword_1E5DD3EA758(a1);
LABEL_122:
    sub_1E5DCC0EAC0(&v81);
    std::string::_Tidy_deallocate((__int64)v100);
    std::string::_Tidy_deallocate((__int64)v99);
    std::string::_Tidy_deallocate((__int64)v98);
    std::string::_Tidy_deallocate((__int64)v97);
    std::string::_Tidy_deallocate((__int64)v96);
    std::string::_Tidy_deallocate((__int64)v95);
    if ( v73 > 0xF )
    {
      v56 = (void *)v71[0];
      if ( v73 + 1 >= 0x1000 )
      {
        v56 = *(void **)(v71[0] - 8LL);
        if ( (unsigned __int64)(v71[0] - (_QWORD)v56 - 8LL) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v56);
    }
    v72 = 0;
    v73 = 15;
    LOBYTE(v71[0]) = 0;
    v7 = v80;
  }
  else
  {
LABEL_127:
    v43 = qword_1E5DD3EA758(a1);
  }
  v57 = (void *)v78;
  v58 = (char *)lpMem[0];
  v59 = (char *)v74[0];
  if ( v7 > 0xF )
  {
    if ( v7 + 1 >= 0x1000 )
    {
      v57 = *(void **)(v78 - 8);
      if ( (unsigned __int64)(v78 - (_QWORD)v57 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v57);
  }
  if ( v102 > 0xF )
  {
    v60 = v58;
    if ( v102 + 1 >= 0x1000 )
    {
      v58 = *((char **)v58 - 1);
      if ( (unsigned __int64)(v60 - v58 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v58);
  }
  if ( v103 > 0xF )
  {
    v61 = v59;
    if ( v103 + 1 >= 0x1000 )
    {
      v59 = *((char **)v59 - 1);
      if ( (unsigned __int64)(v61 - v59 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v59);
  }
  return v43;
}

