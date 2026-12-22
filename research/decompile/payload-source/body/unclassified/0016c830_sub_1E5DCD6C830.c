// RVA 0x16c830  size 3150 B  kind function
// class -
// symbol sub_1E5DCD6C830  category unclassified
// body is Hex-Rays output, unmodified: 0016c830.c
// RVA 0x16C830  EA 0x1E5DCD6C830  size 3150
// name sub_1E5DCD6C830
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD6C830(__int64 a1)
{
  size_t v2; // rbx
  unsigned __int64 v3; // r14
  size_t v4; // rdi
  unsigned __int64 v5; // r15
  LPVOID *v6; // rax
  __m128i v7; // xmm1
  __int128 *v8; // rax
  __m128i v9; // xmm1
  LPVOID *v10; // rdx
  __int128 *v11; // rdx
  _QWORD *v12; // rdx
  __int64 v13; // rsi
  __int64 v14; // rdi
  unsigned __int64 v15; // r13
  unsigned __int64 v16; // rbx
  __int128 *v17; // r12
  __int64 v18; // r14
  _QWORD *v19; // rax
  _QWORD *v20; // rax
  __int128 *v21; // r15
  unsigned __int64 v22; // rdi
  unsigned __int64 v23; // r14
  char *v24; // r13
  __int64 v25; // r12
  size_t v26; // r15
  __int128 *v27; // r13
  size_t v28; // rdi
  LPVOID *v29; // r15
  unsigned __int64 v30; // rdi
  __int128 *v31; // r15
  unsigned __int64 v32; // rdi
  unsigned int v33; // edi
  __int64 v34; // rdi
  __int64 i; // rsi
  __int64 v36; // r15
  size_t v37; // r13
  __int128 *v38; // r12
  size_t v39; // rdi
  LPVOID *v40; // r12
  unsigned __int64 v41; // rdi
  __int128 *v42; // r12
  unsigned __int64 v43; // rdi
  unsigned int v44; // edi
  _QWORD *v45; // rax
  __int64 v46; // r12
  _QWORD *v47; // rax
  void *v48; // rcx
  void *v49; // rcx
  char *v50; // rax
  __int128 v52; // [rsp+30h] [rbp-D0h] BYREF
  size_t v53; // [rsp+40h] [rbp-C0h]
  __int64 v54; // [rsp+48h] [rbp-B8h]
  size_t v55[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v56; // [rsp+60h] [rbp-A0h]
  __int64 v57; // [rsp+68h] [rbp-98h]
  _QWORD v58[2]; // [rsp+78h] [rbp-88h] BYREF
  size_t v59; // [rsp+88h] [rbp-78h]
  unsigned __int64 v60; // [rsp+90h] [rbp-70h]
  __int128 v61; // [rsp+98h] [rbp-68h] BYREF
  __int128 v62; // [rsp+A8h] [rbp-58h]
  LPVOID lpMem[2]; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v64; // [rsp+C8h] [rbp-38h]
  unsigned __int64 v65; // [rsp+D8h] [rbp-28h]
  __int64 v66; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v67; // [rsp+E8h] [rbp-18h]
  size_t v68[4]; // [rsp+F8h] [rbp-8h] BYREF
  size_t v69[4]; // [rsp+118h] [rbp+18h] BYREF
  size_t v70[5]; // [rsp+138h] [rbp+38h] BYREF
  _BYTE v71[32]; // [rsp+160h] [rbp+60h] BYREF
  _BYTE v72[32]; // [rsp+180h] [rbp+80h] BYREF
  char v73[32]; // [rsp+1A0h] [rbp+A0h] BYREF
  _BYTE v74[32]; // [rsp+1C0h] [rbp+C0h] BYREF
  char v75[32]; // [rsp+1E0h] [rbp+E0h] BYREF
  _BYTE v76[96]; // [rsp+200h] [rbp+100h] BYREF
  unsigned int v78; // [rsp+278h] [rbp+178h]
  __int64 v79; // [rsp+280h] [rbp+180h]
  __int64 v80; // [rsp+280h] [rbp+180h]
  unsigned __int64 v81; // [rsp+288h] [rbp+188h]

  *(_OWORD *)lpMem = 0;
  v2 = 0;
  *(_QWORD *)&v64 = 0;
  v3 = 15;
  v81 = 15;
  *((_QWORD *)&v64 + 1) = 15;
  LOBYTE(lpMem[0]) = 0;
  v61 = 0;
  v4 = 0;
  *(_QWORD *)&v62 = 0;
  v5 = 15;
  *((_QWORD *)&v62 + 1) = 15;
  LOBYTE(v61) = 0;
  v78 = 1;
  if ( !(unsigned int)qword_1E5DD3EA118(a1, 1) )
    goto LABEL_110;
  v6 = (LPVOID *)sub_1E5DCC557E0(v55, a1, 1u);
  if ( lpMem != v6 )
  {
    *(_OWORD *)lpMem = *(_OWORD *)v6;
    v64 = *((_OWORD *)v6 + 1);
    v7 = (__m128i)v64;
    v6[2] = nullptr;
    v6[3] = (LPVOID)15;
    *(_BYTE *)v6 = 0;
    v3 = _mm_srli_si128(v7, 8).m128i_u64[0];
    v81 = v3;
    v2 = v7.m128i_i64[0];
  }
  std::string::_Tidy_deallocate((__int64)v55);
  if ( (unsigned int)qword_1E5DD3EA118(a1, 2) )
  {
    v8 = (__int128 *)sub_1E5DCC557E0(v55, a1, 2u);
    if ( &v61 != v8 )
    {
      v61 = *v8;
      v62 = v8[1];
      v9 = (__m128i)v62;
      *((_QWORD *)v8 + 2) = 0;
      *((_QWORD *)v8 + 3) = 15;
      *(_BYTE *)v8 = 0;
      v5 = _mm_srli_si128(v9, 8).m128i_u64[0];
      v4 = v9.m128i_i64[0];
    }
    std::string::_Tidy_deallocate((__int64)v55);
    sub_1E5DCC52A80((__int64)v58, a1, 1u);
    sub_1E5DCD6B8F0((__int64)v71);
    sub_1E5DCC2A700((__int64)v71, "file.AsyncRead", 0xEu);
    v10 = lpMem;
    if ( v3 > 0xF )
      v10 = (LPVOID *)lpMem[0];
    sub_1E5DCC2A700((__int64)v72, v10, v2);
    v11 = &v61;
    if ( v5 > 0xF )
      v11 = (__int128 *)v61;
    sub_1E5DCC2A700((__int64)v74, v11, v4);
    v12 = v58;
    if ( v60 > 0xF )
      v12 = (_QWORD *)v58[0];
    sub_1E5DCC2A700((__int64)v76, v12, v59);
    sub_1E5DCF2C770(v71);
    sub_1E5DCC57020(&v66);
    v13 = v66;
    v14 = v67;
    v79 = v67;
    v15 = *((_QWORD *)&v62 + 1);
    v65 = *((_QWORD *)&v62 + 1);
    v16 = v62;
    v17 = (__int128 *)v61;
    if ( v66 != v67 )
    {
      do
      {
        v18 = *(_QWORD *)(v13 + 32);
        HIBYTE(v68[1]) = 0;
        v68[2] = 14;
        v68[3] = 15;
        strcpy((char *)v68, "file.AsyncRead");
        if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD769608, v18, v68) )
        {
          v19 = (_QWORD *)sub_1E5DCC0F400((__int64)v55, (__int64)v58);
          sub_1E5DCC55850(v18, v19);
          v20 = (_QWORD *)sub_1E5DCC0F400((__int64)v55, (__int64)lpMem);
          sub_1E5DCC55850(v18, v20);
          v52 = 0;
          v53 = 0;
          v54 = 0;
          v21 = &v61;
          if ( v15 > 0xF )
            v21 = v17;
          if ( v16 > 0x7FFFFFFFFFFFFFFFLL )
            std::_Xlength_error();
          if ( v16 > 0xF )
          {
            v22 = v16 | 0xF;
            if ( (v16 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( v22 < 0x16 )
                v22 = 22;
            }
            else
            {
              v22 = 0x7FFFFFFFFFFFFFFFLL;
            }
            *(_QWORD *)&v52 = operator_new(v22 + 1);
            v53 = v16;
            v54 = v22;
            memmove((void *)v52, v21, v16 + 1);
            v14 = v79;
          }
          else
          {
            v53 = v16;
            v54 = 15;
            v52 = *v21;
          }
          sub_1E5DCC55850(v18, &v52);
          HIBYTE(v69[1]) = 0;
          v69[2] = 14;
          v69[3] = 15;
          strcpy((char *)v69, "file.AsyncRead");
          sub_1E5DCD4CE20((_QWORD *)qword_1E5DD769608, v18, v69, 3u);
        }
        v13 += 40;
      }
      while ( v13 != v14 );
      v14 = v67;
      v79 = v67;
      v13 = v66;
    }
    v81 = *((_QWORD *)&v64 + 1);
    v23 = v64;
    v24 = (char *)lpMem[0];
    if ( v13 != v14 )
    {
      do
      {
        v25 = *(_QWORD *)(v13 + 32);
        HIBYTE(v70[1]) = 0;
        v70[2] = 14;
        v70[3] = 15;
        strcpy((char *)v70, "file.AsyncRead");
        if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD769600, v25, v70) )
        {
          v52 = 0;
          v53 = 0;
          v54 = 0;
          v26 = v59;
          v27 = (__int128 *)v58;
          if ( v60 > 0xF )
            v27 = (__int128 *)v58[0];
          if ( v59 > 0x7FFFFFFFFFFFFFFFLL )
            std::_Xlength_error();
          if ( v59 > 0xF )
          {
            v28 = v59 | 0xF;
            if ( (v59 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( v28 < 0x16 )
                v28 = 22;
            }
            else
            {
              v28 = 0x7FFFFFFFFFFFFFFFLL;
            }
            *(_QWORD *)&v52 = operator_new(v28 + 1);
            v53 = v26;
            v54 = v28;
            memmove((void *)v52, v27, v26 + 1);
          }
          else
          {
            v53 = v59;
            v54 = 15;
            v52 = *v27;
          }
          sub_1E5DCC55850(v25, &v52);
          v52 = 0;
          v53 = 0;
          v54 = 0;
          v29 = lpMem;
          v24 = (char *)lpMem[0];
          if ( v81 > 0xF )
            v29 = (LPVOID *)lpMem[0];
          if ( v23 > 0x7FFFFFFFFFFFFFFFLL )
            std::_Xlength_error();
          if ( v23 > 0xF )
          {
            v30 = v23 | 0xF;
            if ( (v23 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( v30 < 0x16 )
                v30 = 22;
            }
            else
            {
              v30 = 0x7FFFFFFFFFFFFFFFLL;
            }
            *(_QWORD *)&v52 = operator_new(v30 + 1);
            v53 = v23;
            v54 = v30;
            memmove((void *)v52, v29, v23 + 1);
          }
          else
          {
            v53 = v23;
            v54 = 15;
            v52 = *(_OWORD *)v29;
          }
          sub_1E5DCC55850(v25, &v52);
          v52 = 0;
          v53 = 0;
          v54 = 0;
          v31 = &v61;
          if ( v65 > 0xF )
            v31 = (__int128 *)v61;
          if ( v16 > 0x7FFFFFFFFFFFFFFFLL )
            std::_Xlength_error();
          if ( v16 > 0xF )
          {
            v32 = v16 | 0xF;
            if ( (v16 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( v32 < 0x16 )
                v32 = 22;
            }
            else
            {
              v32 = 0x7FFFFFFFFFFFFFFFLL;
            }
            *(_QWORD *)&v52 = operator_new(v32 + 1);
            v53 = v16;
            v54 = v32;
            memmove((void *)v52, v31, v16 + 1);
          }
          else
          {
            v53 = v16;
            v54 = 15;
            v52 = *v31;
          }
          sub_1E5DCC55850(v25, &v52);
          HIBYTE(v55[1]) = 0;
          v56 = 14;
          v57 = 15;
          strcpy((char *)v55, "file.AsyncRead");
          v33 = sub_1E5DCD4D410((_QWORD *)qword_1E5DD769600, v25, (__int64)v55, 3u, 1);
          if ( sub_1E5DCC55C00(v25, 0xFFFFFFFF) && (unsigned int)qword_1E5DD3EA160(v25, 0xFFFFFFFFLL) == 1 )
          {
            sub_1E5DCC55E80(v25, v33);
            qword_1E5DD3EA590(a1);
            goto LABEL_105;
          }
          sub_1E5DCC55E80(v25, v33);
          v14 = v79;
        }
        v13 += 40;
      }
      while ( v13 != v14 );
      v34 = v67;
      v80 = v67;
      for ( i = v66; i != v34; i += 40 )
      {
        v36 = *(_QWORD *)(i + 32);
        HIBYTE(v55[1]) = 0;
        v56 = 14;
        v57 = 15;
        strcpy((char *)v55, "file.AsyncRead");
        if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD7696C8, v36, v55) )
        {
          v52 = 0;
          v53 = 0;
          v54 = 0;
          v37 = v59;
          v38 = (__int128 *)v58;
          if ( v60 > 0xF )
            v38 = (__int128 *)v58[0];
          if ( v59 > 0x7FFFFFFFFFFFFFFFLL )
            std::_Xlength_error();
          if ( v59 > 0xF )
          {
            v39 = v59 | 0xF;
            if ( (v59 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( v39 < 0x16 )
                v39 = 22;
            }
            else
            {
              v39 = 0x7FFFFFFFFFFFFFFFLL;
            }
            *(_QWORD *)&v52 = operator_new(v39 + 1);
            v53 = v37;
            v54 = v39;
            memmove((void *)v52, v38, v37 + 1);
          }
          else
          {
            v53 = v59;
            v54 = 15;
            v52 = *v38;
          }
          sub_1E5DCC55850(v36, &v52);
          v52 = 0;
          v53 = 0;
          v54 = 0;
          v40 = lpMem;
          v24 = (char *)lpMem[0];
          if ( v81 > 0xF )
            v40 = (LPVOID *)lpMem[0];
          if ( v23 > 0x7FFFFFFFFFFFFFFFLL )
            std::_Xlength_error();
          if ( v23 > 0xF )
          {
            v41 = v23 | 0xF;
            if ( (v23 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( v41 < 0x16 )
                v41 = 22;
            }
            else
            {
              v41 = 0x7FFFFFFFFFFFFFFFLL;
            }
            *(_QWORD *)&v52 = operator_new(v41 + 1);
            v53 = v23;
            v54 = v41;
            memmove((void *)v52, v40, v23 + 1);
          }
          else
          {
            v53 = v23;
            v54 = 15;
            v52 = *(_OWORD *)v40;
          }
          sub_1E5DCC55850(v36, &v52);
          v52 = 0;
          v53 = 0;
          v54 = 0;
          v42 = &v61;
          if ( v65 > 0xF )
            v42 = (__int128 *)v61;
          if ( v16 > 0x7FFFFFFFFFFFFFFFLL )
            std::_Xlength_error();
          if ( v16 > 0xF )
          {
            v43 = v16 | 0xF;
            if ( (v16 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( v43 < 0x16 )
                v43 = 22;
            }
            else
            {
              v43 = 0x7FFFFFFFFFFFFFFFLL;
            }
            *(_QWORD *)&v52 = operator_new(v43 + 1);
            v53 = v16;
            v54 = v43;
            memmove((void *)v52, v42, v16 + 1);
          }
          else
          {
            v53 = v16;
            v54 = 15;
            v52 = *v42;
          }
          sub_1E5DCC55850(v36, &v52);
          HIBYTE(v55[1]) = 0;
          v56 = 14;
          v57 = 15;
          strcpy((char *)v55, "file.AsyncRead");
          v44 = sub_1E5DCD4D410((_QWORD *)qword_1E5DD7696C8, v36, (__int64)v55, 4u, 2);
          if ( (unsigned int)qword_1E5DD3EA118(v36, 0xFFFFFFFFLL) )
          {
            v45 = sub_1E5DCC557E0(v55, v36, 0xFFFFFFFF);
            v46 = a1;
            sub_1E5DCC55850(a1, v45);
            qword_1E5DD3EA488(a1, 2);
          }
          else
          {
            v46 = a1;
          }
          if ( (unsigned int)qword_1E5DD3EA118(v36, 4294967294LL) )
          {
            v47 = sub_1E5DCC557E0(v55, v36, 0xFFFFFFFE);
            sub_1E5DCC55850(v46, v47);
            qword_1E5DD3EA488(v46, 1);
          }
          sub_1E5DCC55E80(v36, v44);
          v34 = v80;
        }
      }
    }
    v78 = qword_1E5DD3EA760(a1);
LABEL_105:
    sub_1E5DCC0EAC0(&v66);
    std::string::_Tidy_deallocate((__int64)v76);
    std::string::_Tidy_deallocate((__int64)v75);
    std::string::_Tidy_deallocate((__int64)v74);
    std::string::_Tidy_deallocate((__int64)v73);
    std::string::_Tidy_deallocate((__int64)v72);
    std::string::_Tidy_deallocate((__int64)v71);
    if ( v60 > 0xF )
    {
      v48 = (void *)v58[0];
      if ( v60 + 1 >= 0x1000 )
      {
        v48 = *(void **)(v58[0] - 8LL);
        if ( (unsigned __int64)(v58[0] - (_QWORD)v48 - 8LL) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v48);
    }
    v59 = 0;
    v60 = 15;
    LOBYTE(v58[0]) = 0;
    v5 = v65;
  }
  else
  {
LABEL_110:
    v78 = qword_1E5DD3EA760(a1);
    v24 = (char *)lpMem[0];
  }
  v49 = (void *)v61;
  if ( v5 > 0xF )
  {
    if ( v5 + 1 >= 0x1000 )
    {
      v49 = *(void **)(v61 - 8);
      if ( (unsigned __int64)(v61 - (_QWORD)v49 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v49);
  }
  if ( v81 > 0xF )
  {
    v50 = v24;
    if ( v81 + 1 >= 0x1000 )
    {
      v24 = *((char **)v24 - 1);
      if ( (unsigned __int64)(v50 - v24 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v24);
  }
  return v78;
}

