// RVA 0x16e7b0  size 3035 B  kind function
// class -
// symbol sub_1E5DCD6E7B0  category unclassified
// body is Hex-Rays output, unmodified: 0016e7b0.c
// RVA 0x16E7B0  EA 0x1E5DCD6E7B0  size 3035
// name sub_1E5DCD6E7B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD6E7B0(__int64 a1)
{
  unsigned __int64 v2; // rdi
  unsigned __int64 v3; // r15
  unsigned __int64 v4; // rbx
  LPVOID *v5; // rax
  __m128i v6; // xmm1
  LPVOID *v7; // rax
  __m128i v8; // xmm1
  __int64 v9; // r14
  __int64 v10; // r13
  __int64 v11; // r12
  unsigned __int64 v12; // rsi
  LPVOID *v13; // r15
  unsigned __int64 v14; // rbx
  LPVOID *v15; // rsi
  unsigned __int64 v16; // rbx
  _QWORD *v17; // rax
  char *v18; // r12
  __int64 v19; // r13
  unsigned __int64 v20; // rsi
  LPVOID *v21; // r12
  unsigned __int64 v22; // rbx
  LPVOID *v23; // rsi
  unsigned __int64 v24; // rbx
  LPVOID *v25; // rsi
  unsigned __int64 v26; // rbx
  unsigned int v27; // esi
  unsigned int v28; // ebx
  __int64 v29; // r14
  __int64 v30; // r13
  unsigned __int64 v31; // rsi
  LPVOID *v32; // r12
  unsigned __int64 v33; // rbx
  LPVOID *v34; // rsi
  unsigned __int64 v35; // rbx
  LPVOID *v36; // rsi
  unsigned __int64 v37; // rbx
  unsigned int v38; // esi
  void *v39; // r8
  int v40; // ebx
  char *v41; // rdi
  char *v42; // rax
  char *v43; // rax
  __int128 v45; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v46; // [rsp+40h] [rbp-C0h]
  __int64 v47; // [rsp+48h] [rbp-B8h]
  size_t v48; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v49; // [rsp+60h] [rbp-A0h]
  __int64 v50; // [rsp+68h] [rbp-98h]
  __int64 v51; // [rsp+70h] [rbp-90h]
  LPVOID lpMem[2]; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int64 v53; // [rsp+88h] [rbp-78h]
  unsigned __int64 v54; // [rsp+90h] [rbp-70h]
  LPVOID v55[2]; // [rsp+98h] [rbp-68h] BYREF
  __int128 v56; // [rsp+A8h] [rbp-58h]
  LPVOID v57[2]; // [rsp+B8h] [rbp-48h] BYREF
  __m128i v58; // [rsp+C8h] [rbp-38h]
  __int64 v59; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v60; // [rsp+E0h] [rbp-20h]
  size_t v61[4]; // [rsp+F0h] [rbp-10h] BYREF
  size_t v62[4]; // [rsp+110h] [rbp+10h] BYREF
  size_t v63[12]; // [rsp+130h] [rbp+30h] BYREF
  unsigned __int64 v65; // [rsp+1A8h] [rbp+A8h]
  unsigned __int64 v66; // [rsp+1B0h] [rbp+B0h]
  __int64 v67; // [rsp+1B8h] [rbp+B8h]
  __int64 v68; // [rsp+1B8h] [rbp+B8h]

  *(_OWORD *)v57 = 0;
  v2 = 0;
  v58.m128i_i64[0] = 0;
  v66 = 15;
  v58.m128i_i64[1] = 15;
  LOBYTE(v57[0]) = 0;
  *(_OWORD *)v55 = 0;
  v3 = 0;
  *(_QWORD *)&v56 = 0;
  v4 = 15;
  v65 = 15;
  *((_QWORD *)&v56 + 1) = 15;
  LOBYTE(v55[0]) = 0;
  if ( !(unsigned int)qword_1E5DD3EA118(a1, 1) )
    goto LABEL_112;
  v5 = (LPVOID *)sub_1E5DCC557E0(&v48, a1, 1u);
  if ( v57 != v5 )
  {
    *(_OWORD *)v57 = *(_OWORD *)v5;
    v58 = *((__m128i *)v5 + 1);
    v6 = v58;
    v5[2] = nullptr;
    v5[3] = (LPVOID)15;
    *(_BYTE *)v5 = 0;
    v66 = _mm_srli_si128(v6, 8).m128i_u64[0];
    v2 = v6.m128i_i64[0];
  }
  std::string::_Tidy_deallocate((__int64)&v48);
  if ( !(unsigned int)qword_1E5DD3EA118(a1, 2) )
  {
LABEL_112:
    v27 = qword_1E5DD3EA7B0(a1);
    v18 = (char *)v55[0];
    goto LABEL_113;
  }
  v7 = (LPVOID *)sub_1E5DCC557E0(&v48, a1, 2u);
  if ( v55 != v7 )
  {
    *(_OWORD *)v55 = *(_OWORD *)v7;
    v56 = *((_OWORD *)v7 + 1);
    v8 = (__m128i)v56;
    v7[2] = nullptr;
    v7[3] = (LPVOID)15;
    *(_BYTE *)v7 = 0;
    v65 = _mm_srli_si128(v8, 8).m128i_u64[0];
    v3 = v8.m128i_i64[0];
  }
  std::string::_Tidy_deallocate((__int64)&v48);
  sub_1E5DCC52A80((__int64)lpMem, a1, 1u);
  sub_1E5DCC57020(&v59);
  v9 = v59;
  v10 = v60;
  v67 = v60;
  if ( v59 != v60 )
  {
    do
    {
      v11 = *(_QWORD *)(v9 + 32);
      v61[1] = 29289;
      v61[2] = 10;
      v61[3] = 15;
      v61[0] = 0x4473492E656C6966LL;
      if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD769608, v11, v61) )
      {
        v45 = 0;
        v46 = 0;
        v47 = 0;
        v12 = v53;
        v13 = lpMem;
        if ( v54 > 0xF )
          v13 = (LPVOID *)lpMem[0];
        if ( v53 > 0x7FFFFFFFFFFFFFFFLL )
          std::_Xlength_error();
        if ( v53 > 0xF )
        {
          v14 = v53 | 0xF;
          if ( (v53 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( v14 < 0x16 )
              v14 = 22;
          }
          else
          {
            v14 = 0x7FFFFFFFFFFFFFFFLL;
          }
          *(_QWORD *)&v45 = operator_new(v14 + 1);
          v46 = v12;
          v47 = v14;
          memmove((void *)v45, v13, v12 + 1);
        }
        else
        {
          v46 = v53;
          v47 = 15;
          v45 = *(_OWORD *)v13;
        }
        sub_1E5DCC55850(v11, &v45);
        v45 = 0;
        v46 = 0;
        v47 = 0;
        v15 = v57;
        if ( v66 > 0xF )
          v15 = (LPVOID *)v57[0];
        if ( v2 > 0x7FFFFFFFFFFFFFFFLL )
          std::_Xlength_error();
        if ( v2 > 0xF )
        {
          v16 = v2 | 0xF;
          if ( (v2 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( v16 < 0x16 )
              v16 = 22;
          }
          else
          {
            v16 = 0x7FFFFFFFFFFFFFFFLL;
          }
          *(_QWORD *)&v45 = operator_new(v16 + 1);
          v46 = v2;
          v47 = v16;
          memmove((void *)v45, v15, v2 + 1);
        }
        else
        {
          v46 = v2;
          v47 = 15;
          v45 = *(_OWORD *)v15;
        }
        sub_1E5DCC55850(v11, &v45);
        v17 = (_QWORD *)sub_1E5DCC0F400((__int64)&v48, (__int64)v55);
        sub_1E5DCC55850(v11, v17);
        v62[1] = 29289;
        v62[2] = 10;
        v62[3] = 15;
        v62[0] = 0x4473492E656C6966LL;
        sub_1E5DCD4CE20((_QWORD *)qword_1E5DD769608, v11, v62, 3u);
      }
      v9 += 40;
    }
    while ( v9 != v10 );
    v65 = *((_QWORD *)&v56 + 1);
    v3 = v56;
    v10 = v60;
    v67 = v60;
    v9 = v59;
  }
  v18 = (char *)v55[0];
  if ( v9 == v10 )
    goto LABEL_105;
  do
  {
    v19 = *(_QWORD *)(v9 + 32);
    v63[1] = 29289;
    v63[2] = 10;
    v63[3] = 15;
    v63[0] = 0x4473492E656C6966LL;
    if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD769600, v19, v63) )
    {
      v45 = 0;
      v46 = 0;
      v47 = 0;
      v20 = v53;
      v21 = lpMem;
      if ( v54 > 0xF )
        v21 = (LPVOID *)lpMem[0];
      if ( v53 > 0x7FFFFFFFFFFFFFFFLL )
        std::_Xlength_error();
      if ( v53 > 0xF )
      {
        v22 = v53 | 0xF;
        if ( (v53 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( v22 < 0x16 )
            v22 = 22;
        }
        else
        {
          v22 = 0x7FFFFFFFFFFFFFFFLL;
        }
        *(_QWORD *)&v45 = operator_new(v22 + 1);
        v46 = v20;
        v47 = v22;
        memmove((void *)v45, v21, v20 + 1);
      }
      else
      {
        v46 = v53;
        v47 = 15;
        v45 = *(_OWORD *)v21;
      }
      sub_1E5DCC55850(v19, &v45);
      v45 = 0;
      v46 = 0;
      v47 = 0;
      v23 = v57;
      if ( v66 > 0xF )
        v23 = (LPVOID *)v57[0];
      if ( v2 > 0x7FFFFFFFFFFFFFFFLL )
        std::_Xlength_error();
      if ( v2 > 0xF )
      {
        v24 = v2 | 0xF;
        if ( (v2 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( v24 < 0x16 )
            v24 = 22;
        }
        else
        {
          v24 = 0x7FFFFFFFFFFFFFFFLL;
        }
        *(_QWORD *)&v45 = operator_new(v24 + 1);
        v46 = v2;
        v47 = v24;
        memmove((void *)v45, v23, v2 + 1);
      }
      else
      {
        v46 = v2;
        v47 = 15;
        v45 = *(_OWORD *)v23;
      }
      sub_1E5DCC55850(v19, &v45);
      v45 = 0;
      v46 = 0;
      v47 = 0;
      v25 = v55;
      v18 = (char *)v55[0];
      if ( v65 > 0xF )
        v25 = (LPVOID *)v55[0];
      if ( v3 > 0x7FFFFFFFFFFFFFFFLL )
        std::_Xlength_error();
      if ( v3 > 0xF )
      {
        v26 = v3 | 0xF;
        if ( (v3 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( v26 < 0x16 )
            v26 = 22;
        }
        else
        {
          v26 = 0x7FFFFFFFFFFFFFFFLL;
        }
        *(_QWORD *)&v45 = operator_new(v26 + 1);
        v46 = v3;
        v47 = v26;
        memmove((void *)v45, v25, v3 + 1);
      }
      else
      {
        v46 = v3;
        v47 = 15;
        v45 = *(_OWORD *)v25;
      }
      sub_1E5DCC55850(v19, &v45);
      v49 = 29289;
      v50 = 10;
      v51 = 15;
      v48 = 0x4473492E656C6966LL;
      v27 = 1;
      v28 = sub_1E5DCD4D410((_QWORD *)qword_1E5DD769600, v19, (__int64)&v48, 3u, 1);
      if ( sub_1E5DCC55C00(v19, 0xFFFFFFFF) && (unsigned int)qword_1E5DD3EA160(v19, 0xFFFFFFFFLL) == 1 )
      {
        sub_1E5DCC55E80(v19, v28);
        qword_1E5DD3EA598(a1, 0);
        goto LABEL_106;
      }
      sub_1E5DCC55E80(v19, v28);
    }
    v9 += 40;
  }
  while ( v9 != v67 );
  v68 = v60;
  v29 = v59;
  if ( v59 == v60 )
  {
LABEL_105:
    v27 = qword_1E5DD3EA7B0(a1);
    goto LABEL_106;
  }
  while ( 1 )
  {
    v30 = *(_QWORD *)(v29 + 32);
    v49 = 29289;
    v50 = 10;
    v51 = 15;
    v48 = 0x4473492E656C6966LL;
    if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD7696C8, v30, &v48) )
      break;
LABEL_104:
    v29 += 40;
    if ( v29 == v68 )
      goto LABEL_105;
  }
  v45 = 0;
  v46 = 0;
  v47 = 0;
  v31 = v53;
  v32 = lpMem;
  if ( v54 > 0xF )
    v32 = (LPVOID *)lpMem[0];
  if ( v53 > 0x7FFFFFFFFFFFFFFFLL )
    std::_Xlength_error();
  if ( v53 > 0xF )
  {
    v33 = v53 | 0xF;
    if ( (v53 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( v33 < 0x16 )
        v33 = 22;
    }
    else
    {
      v33 = 0x7FFFFFFFFFFFFFFFLL;
    }
    *(_QWORD *)&v45 = operator_new(v33 + 1);
    v46 = v31;
    v47 = v33;
    memmove((void *)v45, v32, v31 + 1);
  }
  else
  {
    v46 = v53;
    v47 = 15;
    v45 = *(_OWORD *)v32;
  }
  sub_1E5DCC55850(v30, &v45);
  v45 = 0;
  v46 = 0;
  v47 = 0;
  v34 = v57;
  if ( v66 > 0xF )
    v34 = (LPVOID *)v57[0];
  if ( v2 > 0x7FFFFFFFFFFFFFFFLL )
    std::_Xlength_error();
  if ( v2 > 0xF )
  {
    v35 = v2 | 0xF;
    if ( (v2 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( v35 < 0x16 )
        v35 = 22;
    }
    else
    {
      v35 = 0x7FFFFFFFFFFFFFFFLL;
    }
    *(_QWORD *)&v45 = operator_new(v35 + 1);
    v46 = v2;
    v47 = v35;
    memmove((void *)v45, v34, v2 + 1);
  }
  else
  {
    v46 = v2;
    v47 = 15;
    v45 = *(_OWORD *)v34;
  }
  sub_1E5DCC55850(v30, &v45);
  v45 = 0;
  v46 = 0;
  v47 = 0;
  v36 = v55;
  v18 = (char *)v55[0];
  if ( v65 > 0xF )
    v36 = (LPVOID *)v55[0];
  if ( v3 > 0x7FFFFFFFFFFFFFFFLL )
    std::_Xlength_error();
  if ( v3 > 0xF )
  {
    v37 = v3 | 0xF;
    if ( (v3 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( v37 < 0x16 )
        v37 = 22;
    }
    else
    {
      v37 = 0x7FFFFFFFFFFFFFFFLL;
    }
    *(_QWORD *)&v45 = operator_new(v37 + 1);
    v46 = v3;
    v47 = v37;
    memmove((void *)v45, v36, v3 + 1);
  }
  else
  {
    v46 = v3;
    v47 = 15;
    v45 = *(_OWORD *)v36;
  }
  sub_1E5DCC55850(v30, &v45);
  v49 = 29289;
  v50 = 10;
  v51 = 15;
  v48 = 0x4473492E656C6966LL;
  v38 = sub_1E5DCD4D410((_QWORD *)qword_1E5DD7696C8, v30, (__int64)&v48, 3u, 1);
  if ( !sub_1E5DCC55C00(v30, 0xFFFFFFFF) )
  {
    sub_1E5DCC55E80(v30, v38);
    goto LABEL_104;
  }
  v40 = qword_1E5DD3EA160(v30, 0xFFFFFFFFLL);
  sub_1E5DCC55E80(v30, v38);
  qword_1E5DD3EA598(a1, v40 != 0);
  v27 = 1;
LABEL_106:
  sub_1E5DCC0EAC0(&v59);
  if ( v54 > 0xF )
  {
    v39 = lpMem[0];
    if ( v54 + 1 >= 0x1000 )
    {
      v39 = *((void **)lpMem[0] - 1);
      if ( (unsigned __int64)((char *)lpMem[0] - (char *)v39 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v39);
  }
  v53 = 0;
  v54 = 15;
  LOBYTE(lpMem[0]) = 0;
  v4 = v65;
LABEL_113:
  v41 = (char *)v57[0];
  if ( v4 > 0xF )
  {
    v42 = v18;
    if ( v4 + 1 >= 0x1000 )
    {
      v18 = *((char **)v18 - 1);
      if ( (unsigned __int64)(v42 - v18 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v18);
  }
  if ( v66 > 0xF )
  {
    v43 = v41;
    if ( v66 + 1 >= 0x1000 )
    {
      v41 = *((char **)v41 - 1);
      if ( (unsigned __int64)(v43 - v41 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v41);
  }
  return v27;
}

