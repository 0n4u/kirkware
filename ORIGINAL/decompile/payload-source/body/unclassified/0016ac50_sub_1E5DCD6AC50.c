// RVA 0x16ac50  size 3226 B  kind function
// class -
// symbol sub_1E5DCD6AC50  category unclassified
// body is Hex-Rays output, unmodified: 0016ac50.c
// RVA 0x16AC50  EA 0x1E5DCD6AC50  size 3226
// name sub_1E5DCD6AC50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD6AC50(__int64 a1)
{
  size_t v2; // rbx
  unsigned __int64 v3; // r14
  size_t v4; // rdi
  unsigned __int64 v5; // rsi
  LPVOID *v6; // rax
  __m128i v7; // xmm1
  __int128 *v8; // rax
  __m128i v9; // xmm1
  LPVOID *v10; // rdx
  __int128 *v11; // rdx
  _QWORD *v12; // rdx
  __int64 v13; // r14
  __int64 v14; // r13
  unsigned __int64 v15; // rdi
  LPVOID *v16; // rsi
  unsigned __int64 v17; // rbx
  __int64 v18; // r12
  _QWORD *v19; // rax
  LPVOID *v20; // r15
  unsigned __int64 v21; // rsi
  __int128 *v22; // r15
  unsigned __int64 v23; // rsi
  __int64 v24; // r13
  __int64 v25; // r14
  __int64 v26; // r12
  size_t v27; // r15
  __int128 *v28; // r13
  size_t v29; // rsi
  LPVOID *v30; // r15
  unsigned __int64 v31; // rsi
  __int128 *v32; // r15
  unsigned __int64 v33; // rsi
  unsigned int v34; // r15d
  unsigned int v35; // esi
  __int64 v36; // r13
  __int64 v37; // r14
  __int64 v38; // r12
  size_t v39; // r15
  __int128 *v40; // r13
  size_t v41; // rsi
  LPVOID *v42; // r15
  unsigned __int64 v43; // rsi
  __int128 *v44; // r15
  unsigned __int64 v45; // rsi
  unsigned int v46; // esi
  void *v47; // rcx
  int v48; // ebx
  void *v49; // rcx
  char *v50; // rbx
  char *v51; // rax
  __int128 v53; // [rsp+30h] [rbp-D0h] BYREF
  size_t v54; // [rsp+40h] [rbp-C0h]
  __int64 v55; // [rsp+48h] [rbp-B8h]
  size_t v56[2]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v57; // [rsp+68h] [rbp-98h]
  __int64 v58; // [rsp+70h] [rbp-90h]
  LPVOID lpMem[2]; // [rsp+78h] [rbp-88h] BYREF
  __int128 v60; // [rsp+88h] [rbp-78h]
  _QWORD v61[2]; // [rsp+98h] [rbp-68h] BYREF
  size_t v62; // [rsp+A8h] [rbp-58h]
  unsigned __int64 v63; // [rsp+B0h] [rbp-50h]
  __int128 v64; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v65; // [rsp+C8h] [rbp-38h]
  __int64 v66; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v67; // [rsp+E0h] [rbp-20h]
  size_t v68[4]; // [rsp+F0h] [rbp-10h] BYREF
  size_t v69[4]; // [rsp+110h] [rbp+10h] BYREF
  size_t v70[4]; // [rsp+130h] [rbp+30h] BYREF
  _BYTE v71[32]; // [rsp+150h] [rbp+50h] BYREF
  _BYTE v72[32]; // [rsp+170h] [rbp+70h] BYREF
  char v73[32]; // [rsp+190h] [rbp+90h] BYREF
  _BYTE v74[32]; // [rsp+1B0h] [rbp+B0h] BYREF
  char v75[32]; // [rsp+1D0h] [rbp+D0h] BYREF
  _BYTE v76[96]; // [rsp+1F0h] [rbp+F0h] BYREF
  unsigned __int64 v78; // [rsp+268h] [rbp+168h]
  __int64 v79; // [rsp+270h] [rbp+170h]
  __int64 v80; // [rsp+270h] [rbp+170h]
  unsigned __int64 v81; // [rsp+278h] [rbp+178h]

  *(_OWORD *)lpMem = 0;
  v2 = 0;
  *(_QWORD *)&v60 = 0;
  v3 = 15;
  v78 = 15;
  *((_QWORD *)&v60 + 1) = 15;
  LOBYTE(lpMem[0]) = 0;
  v64 = 0;
  v4 = 0;
  *(_QWORD *)&v65 = 0;
  v5 = 15;
  *((_QWORD *)&v65 + 1) = 15;
  LOBYTE(v64) = 0;
  if ( !(unsigned int)qword_1E5DD3EA118(a1, 1) )
    goto LABEL_116;
  v6 = (LPVOID *)sub_1E5DCC557E0(v56, a1, 1u);
  if ( lpMem != v6 )
  {
    *(_OWORD *)lpMem = *(_OWORD *)v6;
    v60 = *((_OWORD *)v6 + 1);
    v7 = (__m128i)v60;
    v6[2] = nullptr;
    v6[3] = (LPVOID)15;
    *(_BYTE *)v6 = 0;
    v3 = _mm_srli_si128(v7, 8).m128i_u64[0];
    v78 = v3;
    v2 = v7.m128i_i64[0];
  }
  std::string::_Tidy_deallocate((__int64)v56);
  if ( !(unsigned int)qword_1E5DD3EA118(a1, 2) )
  {
LABEL_116:
    v34 = qword_1E5DD3EA748(a1);
    goto LABEL_117;
  }
  v8 = (__int128 *)sub_1E5DCC557E0(v56, a1, 2u);
  if ( &v64 != v8 )
  {
    v64 = *v8;
    v65 = v8[1];
    v9 = (__m128i)v65;
    *((_QWORD *)v8 + 2) = 0;
    *((_QWORD *)v8 + 3) = 15;
    *(_BYTE *)v8 = 0;
    v5 = _mm_srli_si128(v9, 8).m128i_u64[0];
    v4 = v9.m128i_i64[0];
  }
  std::string::_Tidy_deallocate((__int64)v56);
  sub_1E5DCC52A80((__int64)v61, a1, 1u);
  sub_1E5DCD6B8F0(v71);
  sub_1E5DCC2A700((__int64)v71, "file.Exists", 0xBu);
  v10 = lpMem;
  if ( v3 > 0xF )
    v10 = (LPVOID *)lpMem[0];
  sub_1E5DCC2A700((__int64)v72, v10, v2);
  v11 = &v64;
  if ( v5 > 0xF )
    v11 = (__int128 *)v64;
  sub_1E5DCC2A700((__int64)v74, v11, v4);
  v12 = v61;
  if ( v63 > 0xF )
    v12 = (_QWORD *)v61[0];
  sub_1E5DCC2A700((__int64)v76, v12, v62);
  sub_1E5DCF2C770(v71);
  sub_1E5DCC57020(&v66);
  v13 = v66;
  v14 = v67;
  v78 = *((_QWORD *)&v60 + 1);
  v15 = v60;
  v16 = (LPVOID *)lpMem[0];
  v81 = *((_QWORD *)&v65 + 1);
  v17 = v65;
  if ( v66 == v67 )
    goto LABEL_109;
  do
  {
    v18 = *(_QWORD *)(v13 + 32);
    HIDWORD(v68[1]) = 0;
    v68[2] = 11;
    v68[3] = 15;
    strcpy((char *)v68, "file.Exists");
    if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD769608, v18, v68) )
    {
      v19 = (_QWORD *)sub_1E5DCC0F400((__int64)v56, (__int64)v61);
      sub_1E5DCC55850(v18, v19);
      v53 = 0;
      v54 = 0;
      v55 = 0;
      v20 = lpMem;
      if ( v78 > 0xF )
        v20 = v16;
      if ( v15 > 0x7FFFFFFFFFFFFFFFLL )
        std::_Xlength_error();
      if ( v15 > 0xF )
      {
        v21 = v15 | 0xF;
        if ( (v15 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( v21 < 0x16 )
            v21 = 22;
        }
        else
        {
          v21 = 0x7FFFFFFFFFFFFFFFLL;
        }
        *(_QWORD *)&v53 = operator_new(v21 + 1);
        v54 = v15;
        v55 = v21;
        memmove((void *)v53, v20, v15 + 1);
      }
      else
      {
        v54 = v15;
        v55 = 15;
        v53 = *(_OWORD *)v20;
      }
      sub_1E5DCC55850(v18, &v53);
      v53 = 0;
      v54 = 0;
      v55 = 0;
      v22 = &v64;
      if ( v81 > 0xF )
        v22 = (__int128 *)v64;
      if ( v17 > 0x7FFFFFFFFFFFFFFFLL )
        std::_Xlength_error();
      if ( v17 > 0xF )
      {
        v23 = v17 | 0xF;
        if ( (v17 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( v23 < 0x16 )
            v23 = 22;
        }
        else
        {
          v23 = 0x7FFFFFFFFFFFFFFFLL;
        }
        *(_QWORD *)&v53 = operator_new(v23 + 1);
        v54 = v17;
        v55 = v23;
        memmove((void *)v53, v22, v17 + 1);
      }
      else
      {
        v54 = v17;
        v55 = 15;
        v53 = *v22;
      }
      sub_1E5DCC55850(v18, &v53);
      HIDWORD(v69[1]) = 0;
      v69[2] = 11;
      v69[3] = 15;
      strcpy((char *)v69, "file.Exists");
      sub_1E5DCD4CE20((_QWORD *)qword_1E5DD769608, v18, v69, 3u);
      v16 = (LPVOID *)lpMem[0];
    }
    v13 += 40;
  }
  while ( v13 != v14 );
  v24 = v67;
  v79 = v67;
  v25 = v66;
  if ( v66 == v67 )
    goto LABEL_109;
  do
  {
    v26 = *(_QWORD *)(v25 + 32);
    HIDWORD(v70[1]) = 0;
    v70[2] = 11;
    v70[3] = 15;
    strcpy((char *)v70, "file.Exists");
    if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD769600, v26, v70) )
    {
      v53 = 0;
      v54 = 0;
      v55 = 0;
      v27 = v62;
      v28 = (__int128 *)v61;
      if ( v63 > 0xF )
        v28 = (__int128 *)v61[0];
      if ( v62 > 0x7FFFFFFFFFFFFFFFLL )
        std::_Xlength_error();
      if ( v62 > 0xF )
      {
        v29 = v62 | 0xF;
        if ( (v62 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( v29 < 0x16 )
            v29 = 22;
        }
        else
        {
          v29 = 0x7FFFFFFFFFFFFFFFLL;
        }
        *(_QWORD *)&v53 = operator_new(v29 + 1);
        v54 = v27;
        v55 = v29;
        memmove((void *)v53, v28, v27 + 1);
      }
      else
      {
        v54 = v62;
        v55 = 15;
        v53 = *v28;
      }
      sub_1E5DCC55850(v26, &v53);
      v53 = 0;
      v54 = 0;
      v55 = 0;
      v30 = lpMem;
      if ( v78 > 0xF )
        v30 = (LPVOID *)lpMem[0];
      if ( v15 > 0x7FFFFFFFFFFFFFFFLL )
        std::_Xlength_error();
      if ( v15 > 0xF )
      {
        v31 = v15 | 0xF;
        if ( (v15 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( v31 < 0x16 )
            v31 = 22;
        }
        else
        {
          v31 = 0x7FFFFFFFFFFFFFFFLL;
        }
        *(_QWORD *)&v53 = operator_new(v31 + 1);
        v54 = v15;
        v55 = v31;
        memmove((void *)v53, v30, v15 + 1);
      }
      else
      {
        v54 = v15;
        v55 = 15;
        v53 = *(_OWORD *)v30;
      }
      sub_1E5DCC55850(v26, &v53);
      v53 = 0;
      v54 = 0;
      v55 = 0;
      v32 = &v64;
      if ( v81 > 0xF )
        v32 = (__int128 *)v64;
      if ( v17 > 0x7FFFFFFFFFFFFFFFLL )
        std::_Xlength_error();
      if ( v17 > 0xF )
      {
        v33 = v17 | 0xF;
        if ( (v17 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( v33 < 0x16 )
            v33 = 22;
        }
        else
        {
          v33 = 0x7FFFFFFFFFFFFFFFLL;
        }
        *(_QWORD *)&v53 = operator_new(v33 + 1);
        v54 = v17;
        v55 = v33;
        memmove((void *)v53, v32, v17 + 1);
      }
      else
      {
        v54 = v17;
        v55 = 15;
        v53 = *v32;
      }
      sub_1E5DCC55850(v26, &v53);
      HIDWORD(v56[1]) = 0;
      v57 = 11;
      v58 = 15;
      strcpy((char *)v56, "file.Exists");
      v34 = 1;
      v35 = sub_1E5DCD4D410((_QWORD *)qword_1E5DD769600, v26, (__int64)v56, 3u, 1);
      if ( sub_1E5DCC55C00(v26, 0xFFFFFFFF) && (unsigned int)qword_1E5DD3EA160(v26, 0xFFFFFFFFLL) == 1 )
      {
        sub_1E5DCC55E80(v26, v35);
        qword_1E5DD3EA598(a1, 0);
        goto LABEL_110;
      }
      sub_1E5DCC55E80(v26, v35);
      v24 = v79;
    }
    v25 += 40;
  }
  while ( v25 != v24 );
  v36 = v67;
  v80 = v67;
  v37 = v66;
  if ( v66 == v67 )
  {
LABEL_109:
    v34 = qword_1E5DD3EA748(a1);
    goto LABEL_110;
  }
  while ( 1 )
  {
    v38 = *(_QWORD *)(v37 + 32);
    HIDWORD(v56[1]) = 0;
    v57 = 11;
    v58 = 15;
    strcpy((char *)v56, "file.Exists");
    if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD7696C8, v38, v56) )
      break;
LABEL_108:
    v37 += 40;
    if ( v37 == v36 )
      goto LABEL_109;
  }
  v53 = 0;
  v54 = 0;
  v55 = 0;
  v39 = v62;
  v40 = (__int128 *)v61;
  if ( v63 > 0xF )
    v40 = (__int128 *)v61[0];
  if ( v62 > 0x7FFFFFFFFFFFFFFFLL )
    std::_Xlength_error();
  if ( v62 > 0xF )
  {
    v41 = v62 | 0xF;
    if ( (v62 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( v41 < 0x16 )
        v41 = 22;
    }
    else
    {
      v41 = 0x7FFFFFFFFFFFFFFFLL;
    }
    *(_QWORD *)&v53 = operator_new(v41 + 1);
    v54 = v39;
    v55 = v41;
    memmove((void *)v53, v40, v39 + 1);
  }
  else
  {
    v54 = v62;
    v55 = 15;
    v53 = *v40;
  }
  sub_1E5DCC55850(v38, &v53);
  v53 = 0;
  v54 = 0;
  v55 = 0;
  v42 = lpMem;
  if ( v78 > 0xF )
    v42 = (LPVOID *)lpMem[0];
  if ( v15 > 0x7FFFFFFFFFFFFFFFLL )
    std::_Xlength_error();
  if ( v15 > 0xF )
  {
    v43 = v15 | 0xF;
    if ( (v15 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( v43 < 0x16 )
        v43 = 22;
    }
    else
    {
      v43 = 0x7FFFFFFFFFFFFFFFLL;
    }
    *(_QWORD *)&v53 = operator_new(v43 + 1);
    v54 = v15;
    v55 = v43;
    memmove((void *)v53, v42, v15 + 1);
  }
  else
  {
    v54 = v15;
    v55 = 15;
    v53 = *(_OWORD *)v42;
  }
  sub_1E5DCC55850(v38, &v53);
  v53 = 0;
  v54 = 0;
  v55 = 0;
  v44 = &v64;
  if ( v81 > 0xF )
    v44 = (__int128 *)v64;
  if ( v17 > 0x7FFFFFFFFFFFFFFFLL )
    std::_Xlength_error();
  if ( v17 > 0xF )
  {
    v45 = v17 | 0xF;
    if ( (v17 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( v45 < 0x16 )
        v45 = 22;
    }
    else
    {
      v45 = 0x7FFFFFFFFFFFFFFFLL;
    }
    *(_QWORD *)&v53 = operator_new(v45 + 1);
    v54 = v17;
    v55 = v45;
    memmove((void *)v53, v44, v17 + 1);
  }
  else
  {
    v54 = v17;
    v55 = 15;
    v53 = *v44;
  }
  sub_1E5DCC55850(v38, &v53);
  HIDWORD(v56[1]) = 0;
  v57 = 11;
  v58 = 15;
  strcpy((char *)v56, "file.Exists");
  v34 = 1;
  v46 = sub_1E5DCD4D410((_QWORD *)qword_1E5DD7696C8, v38, (__int64)v56, 3u, 1);
  if ( !sub_1E5DCC55C00(v38, 0xFFFFFFFF) )
  {
    sub_1E5DCC55E80(v38, v46);
    v36 = v80;
    goto LABEL_108;
  }
  v48 = qword_1E5DD3EA160(v38, 0xFFFFFFFFLL);
  sub_1E5DCC55E80(v38, v46);
  qword_1E5DD3EA598(a1, v48 != 0);
LABEL_110:
  sub_1E5DCC0EAC0(&v66);
  std::string::_Tidy_deallocate((__int64)v76);
  std::string::_Tidy_deallocate((__int64)v75);
  std::string::_Tidy_deallocate((__int64)v74);
  std::string::_Tidy_deallocate((__int64)v73);
  std::string::_Tidy_deallocate((__int64)v72);
  std::string::_Tidy_deallocate((__int64)v71);
  if ( v63 > 0xF )
  {
    v47 = (void *)v61[0];
    if ( v63 + 1 >= 0x1000 )
    {
      v47 = *(void **)(v61[0] - 8LL);
      if ( (unsigned __int64)(v61[0] - (_QWORD)v47 - 8LL) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v47);
  }
  v62 = 0;
  v63 = 15;
  LOBYTE(v61[0]) = 0;
  v5 = v81;
LABEL_117:
  v49 = (void *)v64;
  v50 = (char *)lpMem[0];
  if ( v5 > 0xF )
  {
    if ( v5 + 1 >= 0x1000 )
    {
      v49 = *(void **)(v64 - 8);
      if ( (unsigned __int64)(v64 - (_QWORD)v49 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v49);
  }
  if ( v78 > 0xF )
  {
    v51 = v50;
    if ( v78 + 1 >= 0x1000 )
    {
      v50 = *((char **)v50 - 1);
      if ( (unsigned __int64)(v51 - v50 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v50);
  }
  return v34;
}

