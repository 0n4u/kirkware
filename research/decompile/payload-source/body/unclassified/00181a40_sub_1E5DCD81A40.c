// RVA 0x181a40  size 2933 B  kind function
// class -
// symbol sub_1E5DCD81A40  category unclassified
// body is Hex-Rays output, unmodified: 00181a40.c
// RVA 0x181A40  EA 0x1E5DCD81A40  size 2933
// name sub_1E5DCD81A40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD81A40(__int64 a1)
{
  int v3; // edi
  __int64 v4; // rsi
  __int64 v5; // r13
  __int64 v6; // rbx
  __int64 v7; // r12
  _QWORD *v8; // rax
  unsigned __int64 v9; // r14
  __int128 *v10; // r15
  unsigned __int64 v11; // rdi
  _QWORD *v12; // rax
  __int64 v13; // r13
  __int64 v14; // rsi
  __int64 v15; // r12
  unsigned __int64 v16; // r14
  LPVOID *v17; // r15
  unsigned __int64 v18; // rdi
  unsigned __int64 v19; // r14
  __int128 *v20; // r15
  unsigned __int64 v21; // rdi
  unsigned __int64 v22; // r14
  __int128 *v23; // r15
  unsigned __int64 v24; // rdi
  unsigned int v25; // edi
  unsigned int v26; // ebx
  __int64 v27; // r13
  __int64 v28; // rsi
  __int64 v29; // r12
  unsigned __int64 v30; // r14
  LPVOID *v31; // r15
  unsigned __int64 v32; // rdi
  unsigned __int64 v33; // r14
  __int128 *v34; // r15
  unsigned __int64 v35; // rdi
  unsigned __int64 v36; // r14
  __int128 *v37; // r15
  unsigned __int64 v38; // rdi
  unsigned int v39; // edi
  void *v40; // r8
  void *v41; // rcx
  void *v42; // rcx
  unsigned __int64 v43; // rdi
  size_t *v44; // rsi
  void *v45; // rcx
  __int128 v46; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v47; // [rsp+40h] [rbp-C0h]
  __int64 v48; // [rsp+48h] [rbp-B8h]
  size_t v49[2]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v50; // [rsp+60h] [rbp-A0h]
  unsigned __int64 v51; // [rsp+68h] [rbp-98h]
  LPVOID lpMem[2]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int64 v53; // [rsp+80h] [rbp-80h]
  unsigned __int64 v54; // [rsp+88h] [rbp-78h]
  _QWORD v55[2]; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int64 v56; // [rsp+A0h] [rbp-60h]
  unsigned __int64 v57; // [rsp+A8h] [rbp-58h]
  _QWORD v58[2]; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int64 v59; // [rsp+C0h] [rbp-40h]
  unsigned __int64 v60; // [rsp+C8h] [rbp-38h]
  __int64 v61; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v62; // [rsp+D8h] [rbp-28h]
  size_t v63[4]; // [rsp+E8h] [rbp-18h] BYREF
  size_t v64[4]; // [rsp+108h] [rbp+8h] BYREF
  size_t v65[11]; // [rsp+128h] [rbp+28h] BYREF
  int v67; // [rsp+198h] [rbp+98h]

  if ( !(unsigned int)qword_1E5DD3EA118(a1, 1) )
    return qword_1E5DD3EA788(a1);
  v3 = qword_1E5DD3EA788(a1);
  v67 = v3;
  if ( v3 < 1 || !sub_1E5DCC55CA0(a1, 0xFFFFFFFF) )
    return (unsigned int)v3;
  sub_1E5DCC559B0(a1, -1, (__int64)"data");
  if ( !(unsigned int)qword_1E5DD3EA118(a1, 0xFFFFFFFFLL) )
  {
    sub_1E5DCC55E80(a1, 1u);
    return (unsigned int)v3;
  }
  sub_1E5DCC557E0(v58, a1, 1u);
  sub_1E5DCC557E0(v55, a1, 0xFFFFFFFF);
  sub_1E5DCC55E80(a1, 1u);
  sub_1E5DCC52A80((__int64)lpMem, a1, 1u);
  sub_1E5DCC57020(&v61);
  v4 = v61;
  v5 = v62;
  v6 = 0x7FFFFFFFFFFFFFFFLL;
  if ( v61 == v62 )
    goto LABEL_95;
  do
  {
    v7 = *(_QWORD *)(v4 + 32);
    v63[2] = 15;
    v63[3] = 15;
    strcpy((char *)v63, "engine.OpenDupe");
    if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD769608, v7, v63) )
    {
      v8 = (_QWORD *)sub_1E5DCC0F400((__int64)v49, (__int64)lpMem);
      sub_1E5DCC55850(v7, v8);
      v46 = 0;
      v47 = 0;
      v48 = 0;
      v9 = v59;
      v10 = (__int128 *)v58;
      if ( v60 > 0xF )
        v10 = (__int128 *)v58[0];
      if ( v59 > 0x7FFFFFFFFFFFFFFFLL )
        std::_Xlength_error();
      if ( v59 > 0xF )
      {
        v11 = v59 | 0xF;
        if ( (v59 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( v11 < 0x16 )
            v11 = 22;
        }
        else
        {
          v11 = 0x7FFFFFFFFFFFFFFFLL;
        }
        *(_QWORD *)&v46 = operator_new(v11 + 1);
        v47 = v9;
        v48 = v11;
        memmove((void *)v46, v10, v9 + 1);
      }
      else
      {
        v47 = v59;
        v48 = 15;
        v46 = *v10;
      }
      sub_1E5DCC55850(v7, &v46);
      v12 = (_QWORD *)sub_1E5DCC0F400((__int64)v49, (__int64)v55);
      sub_1E5DCC55850(v7, v12);
      v64[2] = 15;
      v64[3] = 15;
      strcpy((char *)v64, "engine.OpenDupe");
      sub_1E5DCD4CE20((_QWORD *)qword_1E5DD769608, v7, v64, 3u);
    }
    v4 += 40;
  }
  while ( v4 != v5 );
  v13 = v62;
  v14 = v61;
  if ( v61 == v62 )
    goto LABEL_95;
  do
  {
    v15 = *(_QWORD *)(v14 + 32);
    v65[2] = 15;
    v65[3] = 15;
    strcpy((char *)v65, "engine.OpenDupe");
    if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD769600, v15, v65) )
    {
      v46 = 0;
      v47 = 0;
      v48 = 0;
      v16 = v53;
      v17 = lpMem;
      if ( v54 > 0xF )
        v17 = (LPVOID *)lpMem[0];
      if ( v53 > 0x7FFFFFFFFFFFFFFFLL )
        std::_Xlength_error();
      if ( v53 > 0xF )
      {
        v18 = v53 | 0xF;
        if ( (v53 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( v18 < 0x16 )
            v18 = 22;
        }
        else
        {
          v18 = 0x7FFFFFFFFFFFFFFFLL;
        }
        *(_QWORD *)&v46 = operator_new(v18 + 1);
        v47 = v16;
        v48 = v18;
        memmove((void *)v46, v17, v16 + 1);
      }
      else
      {
        v47 = v53;
        v48 = 15;
        v46 = *(_OWORD *)v17;
      }
      sub_1E5DCC55850(v15, &v46);
      v46 = 0;
      v47 = 0;
      v48 = 0;
      v19 = v59;
      v20 = (__int128 *)v58;
      if ( v60 > 0xF )
        v20 = (__int128 *)v58[0];
      if ( v59 > 0x7FFFFFFFFFFFFFFFLL )
        std::_Xlength_error();
      if ( v59 > 0xF )
      {
        v21 = v59 | 0xF;
        if ( (v59 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( v21 < 0x16 )
            v21 = 22;
        }
        else
        {
          v21 = 0x7FFFFFFFFFFFFFFFLL;
        }
        *(_QWORD *)&v46 = operator_new(v21 + 1);
        v47 = v19;
        v48 = v21;
        memmove((void *)v46, v20, v19 + 1);
      }
      else
      {
        v47 = v59;
        v48 = 15;
        v46 = *v20;
      }
      sub_1E5DCC55850(v15, &v46);
      v46 = 0;
      v47 = 0;
      v48 = 0;
      v22 = v56;
      v23 = (__int128 *)v55;
      if ( v57 > 0xF )
        v23 = (__int128 *)v55[0];
      if ( v56 > 0x7FFFFFFFFFFFFFFFLL )
        std::_Xlength_error();
      if ( v56 > 0xF )
      {
        v24 = v56 | 0xF;
        if ( (v56 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( v24 < 0x16 )
            v24 = 22;
        }
        else
        {
          v24 = 0x7FFFFFFFFFFFFFFFLL;
        }
        *(_QWORD *)&v46 = operator_new(v24 + 1);
        v47 = v22;
        v48 = v24;
        memmove((void *)v46, v23, v22 + 1);
      }
      else
      {
        v47 = v56;
        v48 = 15;
        v46 = *v23;
      }
      sub_1E5DCC55850(v15, &v46);
      v50 = 15;
      v51 = 15;
      strcpy((char *)v49, "engine.OpenDupe");
      v25 = sub_1E5DCD4D410((_QWORD *)qword_1E5DD769600, v15, (__int64)v49, 3u, 1);
      if ( sub_1E5DCC55C00(v15, 0xFFFFFFFF) && (unsigned int)qword_1E5DD3EA160(v15, 0xFFFFFFFFLL) == 1 )
      {
        sub_1E5DCC55E80(v15, v25);
        v26 = 0;
        goto LABEL_96;
      }
      sub_1E5DCC55E80(v15, v25);
    }
    v14 += 40;
  }
  while ( v14 != v13 );
  v27 = v62;
  v28 = v61;
  if ( v61 == v62 )
  {
LABEL_95:
    v26 = qword_1E5DD3EA788(a1);
    goto LABEL_96;
  }
  while ( 1 )
  {
    v29 = *(_QWORD *)(v28 + 32);
    v50 = 15;
    v51 = 15;
    strcpy((char *)v49, "engine.OpenDupe");
    if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD7696C8, v29, v49) )
      break;
LABEL_94:
    v28 += 40;
    if ( v28 == v27 )
      goto LABEL_95;
  }
  v46 = 0;
  v47 = 0;
  v48 = 0;
  v30 = v53;
  v31 = lpMem;
  if ( v54 > 0xF )
    v31 = (LPVOID *)lpMem[0];
  if ( v53 > 0x7FFFFFFFFFFFFFFFLL )
    std::_Xlength_error();
  if ( v53 > 0xF )
  {
    v32 = v53 | 0xF;
    if ( (v53 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( v32 < 0x16 )
        v32 = 22;
    }
    else
    {
      v32 = 0x7FFFFFFFFFFFFFFFLL;
    }
    *(_QWORD *)&v46 = operator_new(v32 + 1);
    v47 = v30;
    v48 = v32;
    memmove((void *)v46, v31, v30 + 1);
  }
  else
  {
    v47 = v53;
    v48 = 15;
    v46 = *(_OWORD *)v31;
  }
  sub_1E5DCC55850(v29, &v46);
  v46 = 0;
  v47 = 0;
  v48 = 0;
  v33 = v59;
  v34 = (__int128 *)v58;
  if ( v60 > 0xF )
    v34 = (__int128 *)v58[0];
  if ( v59 > 0x7FFFFFFFFFFFFFFFLL )
    std::_Xlength_error();
  if ( v59 > 0xF )
  {
    v35 = v59 | 0xF;
    if ( (v59 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( v35 < 0x16 )
        v35 = 22;
    }
    else
    {
      v35 = 0x7FFFFFFFFFFFFFFFLL;
    }
    *(_QWORD *)&v46 = operator_new(v35 + 1);
    v47 = v33;
    v48 = v35;
    memmove((void *)v46, v34, v33 + 1);
  }
  else
  {
    v47 = v59;
    v48 = 15;
    v46 = *v34;
  }
  sub_1E5DCC55850(v29, &v46);
  v46 = 0;
  v47 = 0;
  v48 = 0;
  v36 = v56;
  v37 = (__int128 *)v55;
  if ( v57 > 0xF )
    v37 = (__int128 *)v55[0];
  if ( v56 > 0x7FFFFFFFFFFFFFFFLL )
    std::_Xlength_error();
  if ( v56 > 0xF )
  {
    v38 = v56 | 0xF;
    if ( (v56 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( v38 < 0x16 )
        v38 = 22;
    }
    else
    {
      v38 = 0x7FFFFFFFFFFFFFFFLL;
    }
    *(_QWORD *)&v46 = operator_new(v38 + 1);
    v47 = v36;
    v48 = v38;
    memmove((void *)v46, v37, v36 + 1);
  }
  else
  {
    v47 = v56;
    v48 = 15;
    v46 = *v37;
  }
  sub_1E5DCC55850(v29, &v46);
  v50 = 15;
  v51 = 15;
  strcpy((char *)v49, "engine.OpenDupe");
  v39 = sub_1E5DCD4D410((_QWORD *)qword_1E5DD7696C8, v29, (__int64)v49, 3u, 1);
  if ( !(unsigned int)qword_1E5DD3EA118(v29, 0xFFFFFFFFLL) )
  {
    sub_1E5DCC55E80(v29, v39);
    goto LABEL_94;
  }
  sub_1E5DCC557E0(v49, v29, 0xFFFFFFFF);
  sub_1E5DCC55E80(v29, v39);
  v46 = 0;
  v47 = 0;
  v48 = 0;
  v43 = v50;
  v44 = v49;
  if ( v51 > 0xF )
    v44 = (size_t *)v49[0];
  if ( v50 > 0x7FFFFFFFFFFFFFFFLL )
    std::_Xlength_error();
  if ( v50 > 0xF )
  {
    if ( (v50 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      v6 = v50 | 0xF;
      if ( (v50 | 0xF) < 0x16 )
        v6 = 22;
    }
    *(_QWORD *)&v46 = operator_new(v6 + 1);
    v47 = v43;
    v48 = v6;
    memmove((void *)v46, v44, v43 + 1);
  }
  else
  {
    v47 = v50;
    v48 = 15;
    v46 = *(_OWORD *)v44;
  }
  sub_1E5DCC55850(a1, &v46);
  sub_1E5DCC55AD0(a1, -2, (__int64)"data");
  if ( v51 > 0xF )
  {
    v45 = (void *)v49[0];
    if ( v51 + 1 >= 0x1000 )
    {
      v45 = *(void **)(v49[0] - 8);
      if ( v49[0] - (unsigned __int64)v45 - 8 > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v45);
  }
  v26 = v67;
LABEL_96:
  sub_1E5DCC0EAC0(&v61);
  if ( v54 > 0xF )
  {
    v40 = lpMem[0];
    if ( v54 + 1 >= 0x1000 )
    {
      v40 = *((void **)lpMem[0] - 1);
      if ( (unsigned __int64)((char *)lpMem[0] - (char *)v40 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v40);
  }
  v53 = 0;
  v54 = 15;
  LOBYTE(lpMem[0]) = 0;
  if ( v57 > 0xF )
  {
    v41 = (void *)v55[0];
    if ( v57 + 1 >= 0x1000 )
    {
      v41 = *(void **)(v55[0] - 8LL);
      if ( (unsigned __int64)(v55[0] - (_QWORD)v41 - 8LL) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v41);
  }
  v56 = 0;
  v57 = 15;
  LOBYTE(v55[0]) = 0;
  if ( v60 > 0xF )
  {
    v42 = (void *)v58[0];
    if ( v60 + 1 >= 0x1000 )
    {
      v42 = *(void **)(v58[0] - 8LL);
      if ( (unsigned __int64)(v58[0] - (_QWORD)v42 - 8LL) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v42);
  }
  return v26;
}

