// RVA 0x16f390  size 2939 B  kind function
// class -
// symbol sub_1E5DCD6F390  category unclassified
// body is Hex-Rays output, unmodified: 0016f390.c
// RVA 0x16F390  EA 0x1E5DCD6F390  size 2939
// name sub_1E5DCD6F390
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD6F390(__int64 a1)
{
  unsigned __int64 v2; // rdi
  LPVOID *v3; // rax
  __m128i v4; // xmm1
  __int128 *v5; // rax
  __m128i v6; // xmm1
  __int64 v7; // rsi
  __int64 v8; // rbx
  __int64 v9; // r15
  unsigned __int64 v10; // rdi
  LPVOID *v11; // r14
  unsigned __int64 v12; // rbx
  _QWORD *v13; // rax
  _QWORD *v14; // rax
  unsigned __int64 v15; // r14
  unsigned __int64 v16; // r15
  __int64 v17; // rbx
  __int64 v18; // rsi
  __int64 v19; // r13
  unsigned __int64 v20; // rdi
  LPVOID *v21; // r12
  unsigned __int64 v22; // rbx
  LPVOID *v23; // rdi
  char *v24; // r12
  unsigned __int64 v25; // rbx
  __int128 *v26; // rdi
  unsigned __int64 v27; // rbx
  unsigned int v28; // ebx
  __int64 v29; // rbx
  __int64 i; // rsi
  __int64 v31; // r12
  unsigned __int64 v32; // rdi
  LPVOID *v33; // r13
  unsigned int v34; // ebx
  unsigned __int64 v35; // rbx
  LPVOID *v36; // rdi
  unsigned __int64 v37; // rbx
  __int128 *v38; // rdi
  unsigned __int64 v39; // rbx
  unsigned int v40; // ebx
  _QWORD *v41; // rax
  __int64 v42; // rdi
  _QWORD *v43; // rax
  void *v44; // rax
  void *v45; // rcx
  char *v46; // rax
  __int128 v48; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v49; // [rsp+40h] [rbp-C0h]
  __int64 v50; // [rsp+48h] [rbp-B8h]
  size_t v51[2]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v52; // [rsp+68h] [rbp-98h]
  __int64 v53; // [rsp+70h] [rbp-90h]
  LPVOID lpMem[2]; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int64 v55; // [rsp+88h] [rbp-78h]
  unsigned __int64 v56; // [rsp+90h] [rbp-70h]
  LPVOID v57[2]; // [rsp+98h] [rbp-68h] BYREF
  __int128 v58; // [rsp+A8h] [rbp-58h]
  __int128 v59; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v60; // [rsp+C8h] [rbp-38h]
  __int64 v61; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v62; // [rsp+E0h] [rbp-20h]
  size_t v63[4]; // [rsp+F0h] [rbp-10h] BYREF
  size_t v64[4]; // [rsp+110h] [rbp+10h] BYREF
  size_t v65[12]; // [rsp+130h] [rbp+30h] BYREF
  __int64 v67; // [rsp+1A8h] [rbp+A8h]
  __int64 v68; // [rsp+1A8h] [rbp+A8h]
  __int64 v69; // [rsp+1A8h] [rbp+A8h]
  unsigned __int64 v70; // [rsp+1B0h] [rbp+B0h]
  unsigned __int64 v71; // [rsp+1B8h] [rbp+B8h]

  *(_OWORD *)v57 = 0;
  *(_QWORD *)&v58 = 0;
  v71 = 15;
  *((_QWORD *)&v58 + 1) = 15;
  LOBYTE(v57[0]) = 0;
  v59 = 0;
  *(_QWORD *)&v60 = 0;
  v2 = 15;
  v70 = 15;
  *((_QWORD *)&v60 + 1) = 15;
  LOBYTE(v59) = 0;
  if ( !(unsigned int)qword_1E5DD3EA118(a1, 1) )
    goto LABEL_103;
  v3 = (LPVOID *)sub_1E5DCC557E0(v51, a1, 1u);
  if ( v57 != v3 )
  {
    *(_OWORD *)v57 = *(_OWORD *)v3;
    v58 = *((_OWORD *)v3 + 1);
    v4 = (__m128i)v58;
    v3[2] = nullptr;
    v3[3] = (LPVOID)15;
    *(_BYTE *)v3 = 0;
    v71 = _mm_srli_si128(v4, 8).m128i_u64[0];
  }
  std::string::_Tidy_deallocate((__int64)v51);
  if ( (unsigned int)qword_1E5DD3EA118(a1, 2) )
  {
    v5 = (__int128 *)sub_1E5DCC557E0(v51, a1, 2u);
    if ( &v59 != v5 )
    {
      v59 = *v5;
      v60 = v5[1];
      v6 = (__m128i)v60;
      *((_QWORD *)v5 + 2) = 0;
      *((_QWORD *)v5 + 3) = 15;
      *(_BYTE *)v5 = 0;
      v70 = _mm_srli_si128(v6, 8).m128i_u64[0];
    }
    std::string::_Tidy_deallocate((__int64)v51);
    sub_1E5DCC52A80((__int64)lpMem, a1, 1u);
    sub_1E5DCC57020(&v61);
    v7 = v61;
    v8 = v62;
    v67 = v62;
    if ( v61 != v62 )
    {
      do
      {
        v9 = *(_QWORD *)(v7 + 32);
        HIDWORD(v63[1]) = 0;
        v63[2] = 11;
        v63[3] = 15;
        strcpy((char *)v63, "file.Rename");
        if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD769608, v9, v63) )
        {
          v48 = 0;
          v49 = 0;
          v50 = 0;
          v10 = v55;
          v11 = lpMem;
          if ( v56 > 0xF )
            v11 = (LPVOID *)lpMem[0];
          if ( v55 > 0x7FFFFFFFFFFFFFFFLL )
            std::_Xlength_error();
          if ( v55 > 0xF )
          {
            v12 = v55 | 0xF;
            if ( (v55 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( v12 < 0x16 )
                v12 = 22;
            }
            else
            {
              v12 = 0x7FFFFFFFFFFFFFFFLL;
            }
            *(_QWORD *)&v48 = operator_new(v12 + 1);
            v49 = v10;
            v50 = v12;
            memmove((void *)v48, v11, v10 + 1);
            v8 = v67;
          }
          else
          {
            v49 = v55;
            v50 = 15;
            v48 = *(_OWORD *)v11;
          }
          sub_1E5DCC55850(v9, &v48);
          v13 = (_QWORD *)sub_1E5DCC0F400((__int64)v51, (__int64)v57);
          sub_1E5DCC55850(v9, v13);
          v14 = (_QWORD *)sub_1E5DCC0F400((__int64)v51, (__int64)&v59);
          sub_1E5DCC55850(v9, v14);
          HIDWORD(v64[1]) = 0;
          v64[2] = 11;
          v64[3] = 15;
          strcpy((char *)v64, "file.Rename");
          sub_1E5DCD4CE20((_QWORD *)qword_1E5DD769608, v9, v64, 3u);
        }
        v7 += 40;
      }
      while ( v7 != v8 );
      v71 = *((_QWORD *)&v58 + 1);
      v15 = v58;
      v70 = *((_QWORD *)&v60 + 1);
      v16 = v60;
      v17 = v62;
      v68 = v62;
      v18 = v61;
      if ( v61 != v62 )
      {
        do
        {
          v19 = *(_QWORD *)(v18 + 32);
          HIDWORD(v65[1]) = 0;
          v65[2] = 11;
          v65[3] = 15;
          strcpy((char *)v65, "file.Rename");
          if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD769600, v19, v65) )
          {
            v48 = 0;
            v49 = 0;
            v50 = 0;
            v20 = v55;
            v21 = lpMem;
            if ( v56 > 0xF )
              v21 = (LPVOID *)lpMem[0];
            if ( v55 > 0x7FFFFFFFFFFFFFFFLL )
              std::_Xlength_error();
            if ( v55 > 0xF )
            {
              v22 = v55 | 0xF;
              if ( (v55 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( v22 < 0x16 )
                  v22 = 22;
              }
              else
              {
                v22 = 0x7FFFFFFFFFFFFFFFLL;
              }
              *(_QWORD *)&v48 = operator_new(v22 + 1);
              v49 = v20;
              v50 = v22;
              memmove((void *)v48, v21, v20 + 1);
            }
            else
            {
              v49 = v55;
              v50 = 15;
              v48 = *(_OWORD *)v21;
            }
            sub_1E5DCC55850(v19, &v48);
            v48 = 0;
            v49 = 0;
            v50 = 0;
            v23 = v57;
            v24 = (char *)v57[0];
            if ( v71 > 0xF )
              v23 = (LPVOID *)v57[0];
            if ( v15 > 0x7FFFFFFFFFFFFFFFLL )
              std::_Xlength_error();
            if ( v15 > 0xF )
            {
              v25 = v15 | 0xF;
              if ( (v15 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( v25 < 0x16 )
                  v25 = 22;
              }
              else
              {
                v25 = 0x7FFFFFFFFFFFFFFFLL;
              }
              *(_QWORD *)&v48 = operator_new(v25 + 1);
              v49 = v15;
              v50 = v25;
              memmove((void *)v48, v23, v15 + 1);
            }
            else
            {
              v49 = v15;
              v50 = 15;
              v48 = *(_OWORD *)v23;
            }
            sub_1E5DCC55850(v19, &v48);
            v48 = 0;
            v49 = 0;
            v50 = 0;
            v26 = &v59;
            if ( v70 > 0xF )
              v26 = (__int128 *)v59;
            if ( v16 > 0x7FFFFFFFFFFFFFFFLL )
              std::_Xlength_error();
            if ( v16 > 0xF )
            {
              v27 = v16 | 0xF;
              if ( (v16 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( v27 < 0x16 )
                  v27 = 22;
              }
              else
              {
                v27 = 0x7FFFFFFFFFFFFFFFLL;
              }
              *(_QWORD *)&v48 = operator_new(v27 + 1);
              v49 = v16;
              v50 = v27;
              memmove((void *)v48, v26, v16 + 1);
            }
            else
            {
              v49 = v16;
              v50 = 15;
              v48 = *v26;
            }
            sub_1E5DCC55850(v19, &v48);
            HIDWORD(v51[1]) = 0;
            v52 = 11;
            v53 = 15;
            strcpy((char *)v51, "file.Rename");
            v28 = sub_1E5DCD4D410((_QWORD *)qword_1E5DD769600, v19, (__int64)v51, 3u, 1);
            if ( sub_1E5DCC55C00(v19, 0xFFFFFFFF) && (unsigned int)qword_1E5DD3EA160(v19, 0xFFFFFFFFLL) == 1 )
            {
              sub_1E5DCC55E80(v19, v28);
              v34 = 0;
              goto LABEL_98;
            }
            sub_1E5DCC55E80(v19, v28);
            v17 = v68;
          }
          v18 += 40;
        }
        while ( v18 != v17 );
        v29 = v62;
        v69 = v62;
        for ( i = v61; i != v29; i += 40 )
        {
          v31 = *(_QWORD *)(i + 32);
          HIDWORD(v51[1]) = 0;
          v52 = 11;
          v53 = 15;
          strcpy((char *)v51, "file.Rename");
          if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD7696C8, v31, v51) )
          {
            v48 = 0;
            v49 = 0;
            v50 = 0;
            v32 = v55;
            v33 = lpMem;
            if ( v56 > 0xF )
              v33 = (LPVOID *)lpMem[0];
            if ( v55 > 0x7FFFFFFFFFFFFFFFLL )
              std::_Xlength_error();
            if ( v55 > 0xF )
            {
              v35 = v55 | 0xF;
              if ( (v55 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( v35 < 0x16 )
                  v35 = 22;
              }
              else
              {
                v35 = 0x7FFFFFFFFFFFFFFFLL;
              }
              *(_QWORD *)&v48 = operator_new(v35 + 1);
              v49 = v32;
              v50 = v35;
              memmove((void *)v48, v33, v32 + 1);
            }
            else
            {
              v49 = v55;
              v50 = 15;
              v48 = *(_OWORD *)v33;
            }
            sub_1E5DCC55850(v31, &v48);
            v48 = 0;
            v49 = 0;
            v50 = 0;
            v36 = v57;
            if ( v71 > 0xF )
              v36 = (LPVOID *)v57[0];
            if ( v15 > 0x7FFFFFFFFFFFFFFFLL )
              std::_Xlength_error();
            if ( v15 > 0xF )
            {
              v37 = v15 | 0xF;
              if ( (v15 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( v37 < 0x16 )
                  v37 = 22;
              }
              else
              {
                v37 = 0x7FFFFFFFFFFFFFFFLL;
              }
              *(_QWORD *)&v48 = operator_new(v37 + 1);
              v49 = v15;
              v50 = v37;
              memmove((void *)v48, v36, v15 + 1);
            }
            else
            {
              v49 = v15;
              v50 = 15;
              v48 = *(_OWORD *)v36;
            }
            sub_1E5DCC55850(v31, &v48);
            v48 = 0;
            v49 = 0;
            v50 = 0;
            v38 = &v59;
            if ( v70 > 0xF )
              v38 = (__int128 *)v59;
            if ( v16 > 0x7FFFFFFFFFFFFFFFLL )
              std::_Xlength_error();
            if ( v16 > 0xF )
            {
              v39 = v16 | 0xF;
              if ( (v16 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( v39 < 0x16 )
                  v39 = 22;
              }
              else
              {
                v39 = 0x7FFFFFFFFFFFFFFFLL;
              }
              *(_QWORD *)&v48 = operator_new(v39 + 1);
              v49 = v16;
              v50 = v39;
              memmove((void *)v48, v38, v16 + 1);
            }
            else
            {
              v49 = v16;
              v50 = 15;
              v48 = *v38;
            }
            sub_1E5DCC55850(v31, &v48);
            HIDWORD(v51[1]) = 0;
            v52 = 11;
            v53 = 15;
            strcpy((char *)v51, "file.Rename");
            v40 = sub_1E5DCD4D410((_QWORD *)qword_1E5DD7696C8, v31, (__int64)v51, 3u, 2);
            if ( (unsigned int)qword_1E5DD3EA118(v31, 0xFFFFFFFFLL) )
            {
              v41 = sub_1E5DCC557E0(v51, v31, 0xFFFFFFFF);
              v42 = a1;
              sub_1E5DCC55850(a1, v41);
              qword_1E5DD3EA488(a1, 2);
            }
            else
            {
              v42 = a1;
            }
            if ( (unsigned int)qword_1E5DD3EA118(v31, 4294967294LL) )
            {
              v43 = sub_1E5DCC557E0(v51, v31, 0xFFFFFFFE);
              sub_1E5DCC55850(v42, v43);
              qword_1E5DD3EA488(v42, 1);
            }
            sub_1E5DCC55E80(v31, v40);
            v29 = v69;
          }
        }
      }
    }
    v34 = qword_1E5DD3EA7C0(a1);
    v24 = (char *)v57[0];
LABEL_98:
    sub_1E5DCC0EAC0(&v61);
    if ( v56 > 0xF )
    {
      v44 = lpMem[0];
      if ( v56 + 1 >= 0x1000 )
      {
        v44 = *((void **)lpMem[0] - 1);
        if ( (unsigned __int64)((char *)lpMem[0] - (char *)v44 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v44);
    }
    v55 = 0;
    v56 = 15;
    LOBYTE(lpMem[0]) = 0;
    v2 = v70;
  }
  else
  {
LABEL_103:
    v34 = qword_1E5DD3EA7C0(a1);
    v24 = (char *)v57[0];
  }
  v45 = (void *)v59;
  if ( v2 > 0xF )
  {
    if ( v2 + 1 >= 0x1000 )
    {
      v45 = *(void **)(v59 - 8);
      if ( (unsigned __int64)(v59 - (_QWORD)v45 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v45);
  }
  if ( v71 > 0xF )
  {
    v46 = v24;
    if ( v71 + 1 >= 0x1000 )
    {
      v24 = *((char **)v24 - 1);
      if ( (unsigned __int64)(v46 - v24 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v24);
  }
  return v34;
}

