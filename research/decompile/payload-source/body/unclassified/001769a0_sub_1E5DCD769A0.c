// RVA 0x1769a0  size 2631 B  kind function
// class -
// symbol sub_1E5DCD769A0  category unclassified
// body is Hex-Rays output, unmodified: 001769a0.c
// RVA 0x1769A0  EA 0x1E5DCD769A0  size 2631
// name sub_1E5DCD769A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD769A0(__int64 a1)
{
  __int64 v2; // rdi
  __int64 i; // rsi
  __int64 j; // rbx
  size_t *v5; // rdx
  void *v6; // rcx
  __int64 v8; // r15
  __int64 v9; // r12
  __m128i si128; // xmm6
  __int64 v11; // rsi
  unsigned __int64 v12; // rdi
  LPVOID *v13; // r14
  unsigned __int64 v14; // rbx
  __int64 v15; // rdi
  __int64 *v16; // r14
  unsigned __int64 v17; // rbx
  __int64 v18; // rax
  __int64 v19; // rcx
  bool v20; // bl
  int v21; // ecx
  void *v22; // rcx
  __int64 v23; // r12
  __int64 v24; // r15
  __int64 v25; // rsi
  unsigned __int64 v26; // rdi
  LPVOID *v27; // r14
  unsigned __int64 v28; // rbx
  __int64 v29; // rdi
  __int64 *v30; // r14
  unsigned __int64 v31; // rbx
  __int64 v32; // rax
  __int64 v33; // rcx
  bool v34; // bl
  int v35; // ecx
  void *v36; // rcx
  unsigned int v37; // edi
  __int64 v38; // rax
  __int64 v39; // rcx
  bool v40; // bl
  unsigned int v41; // edx
  int v42; // ecx
  void *v43; // rcx
  unsigned int v44; // ebx
  void *v45; // r8
  __int128 v46; // [rsp+38h] [rbp-D0h] BYREF
  __m128i v47; // [rsp+48h] [rbp-C0h]
  size_t v48[3]; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int64 v49; // [rsp+70h] [rbp-98h]
  LPVOID lpMem[2]; // [rsp+78h] [rbp-90h] BYREF
  unsigned __int64 v51; // [rsp+88h] [rbp-80h]
  unsigned __int64 v52; // [rsp+90h] [rbp-78h]
  size_t v53[4]; // [rsp+98h] [rbp-70h] BYREF
  __int64 v54; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v55; // [rsp+C0h] [rbp-48h]
  _BYTE v56[16]; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v57; // [rsp+E8h] [rbp-20h] BYREF
  _BYTE v58[248]; // [rsp+F0h] [rbp-18h] BYREF

  if ( (*(unsigned __int8 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 120) + 312LL))(
         *(_QWORD *)(a1 + 120),
         1,
         29)
    && (v2 = *(_QWORD *)qword_1E5DD3EA490(a1, 1)) != 0 )
  {
    sub_1E5DCC79690((__int64)v56, 1);
    sub_1E5DCC35AF0(&v57, (__int64)"net.WriteMatrix(Matrix({");
    for ( i = 0; i < 4; ++i )
    {
      sub_1E5DCC35AF0(&v57, (__int64)"{");
      for ( j = 0; j < 4; ++j )
      {
        sub_1E5DCD8B2F0(&v57);
        if ( j != 3 )
          sub_1E5DCC35AF0(&v57, (__int64)",");
        v2 += 4;
      }
      sub_1E5DCC35AF0(&v57, (__int64)"}");
      if ( i != 3 )
        sub_1E5DCC35AF0(&v57, (__int64)",");
    }
    sub_1E5DCC35AF0(&v57, (__int64)"}))");
    sub_1E5DCC39A80((__int64)v58, (__int64)v48);
    v5 = v48;
    if ( v49 > 0xF )
      v5 = (size_t *)v48[0];
    sub_1E5DCD89D40("{}", v5);
    if ( v49 > 0xF )
    {
      v6 = (void *)v48[0];
      if ( v49 + 1 >= 0x1000 )
      {
        v6 = *(void **)(v48[0] - 8);
        if ( v48[0] - (unsigned __int64)v6 - 8 > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v6);
    }
    sub_1E5DCC734C0((__int64)v56);
  }
  else
  {
    sub_1E5DCD8A420("net.WriteMatrix()");
    if ( qword_1E5DD76B570 )
      *((_BYTE *)qword_1E5DD76B570 + 56) = 1;
  }
  if ( !(unsigned int)qword_1E5DD3EA480(a1, 1) )
    return qword_1E5DD3EA698(a1);
  qword_1E5DD3EA128(a1, 1);
  sub_1E5DCC52A80((__int64)lpMem, a1, 1u);
  sub_1E5DCC57020(&v54);
  v8 = v54;
  v9 = v55;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  if ( v54 == v55 )
    goto LABEL_117;
  do
  {
    v11 = *(_QWORD *)(v8 + 32);
    v53[2] = 15;
    v53[3] = 15;
    strcpy((char *)v53, "net.WriteMatrix");
    if ( !sub_1E5DCD4CB00((_QWORD *)qword_1E5DD769608, v11, v53) )
      goto LABEL_58;
    v46 = 0;
    v47 = 0u;
    v12 = v51;
    v13 = lpMem;
    if ( v52 > 0xF )
      v13 = (LPVOID *)lpMem[0];
    if ( v51 > 0x7FFFFFFFFFFFFFFFLL )
      std::_Xlength_error();
    if ( v51 > 0xF )
    {
      v14 = v51 | 0xF;
      if ( (v51 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
      {
        if ( v14 < 0x16 )
          v14 = 22;
      }
      else
      {
        v14 = 0x7FFFFFFFFFFFFFFFLL;
      }
      *(_QWORD *)&v46 = operator_new(v14 + 1);
      v47.m128i_i64[0] = v12;
      v47.m128i_i64[1] = v14;
      memmove((void *)v46, v13, v12 + 1);
    }
    else
    {
      v47.m128i_i64[0] = v51;
      v47.m128i_i64[1] = 15;
      v46 = *(_OWORD *)v13;
    }
    sub_1E5DCC55850(v11, &v46);
    v46 = 0;
    v47 = 0u;
    v15 = xmmword_1E5DD2FA760;
    v16 = &qword_1E5DD2FA750;
    if ( *((_QWORD *)&xmmword_1E5DD2FA760 + 1) > 0xFu )
      v16 = (__int64 *)qword_1E5DD2FA750;
    if ( (unsigned __int64)xmmword_1E5DD2FA760 > 0x7FFFFFFFFFFFFFFFLL )
      std::_Xlength_error();
    if ( (unsigned __int64)xmmword_1E5DD2FA760 > 0xF )
    {
      v17 = xmmword_1E5DD2FA760 | 0xF;
      if ( ((unsigned __int64)xmmword_1E5DD2FA760 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
      {
        if ( v17 < 0x16 )
          v17 = 22;
      }
      else
      {
        v17 = 0x7FFFFFFFFFFFFFFFLL;
      }
      *(_QWORD *)&v46 = operator_new(v17 + 1);
      v47.m128i_i64[0] = v15;
      v47.m128i_i64[1] = v17;
      memmove((void *)v46, v16, v15 + 1);
    }
    else
    {
      v47.m128i_i64[0] = xmmword_1E5DD2FA760;
      v47.m128i_i64[1] = 15;
      v46 = *(_OWORD *)v16;
    }
    sub_1E5DCC55850(v11, &v46);
    v18 = sub_1E5DCC572C0((__int64)&v46, v11);
    v19 = *(_QWORD *)(v18 + 16);
    if ( *(_QWORD *)(v18 + 24) > 0xFu )
      v18 = *(_QWORD *)v18;
    if ( v19 == 6 )
    {
      v21 = *(_DWORD *)v18 - 1701407843;
      if ( *(_DWORD *)v18 == 1701407843 )
        v21 = *(unsigned __int16 *)(v18 + 4) - 29806;
      v20 = v21 == 0;
    }
    else
    {
      v20 = 0;
    }
    if ( v47.m128i_i64[1] > 0xFuLL )
    {
      v22 = (void *)v46;
      if ( (unsigned __int64)(v47.m128i_i64[1] + 1) >= 0x1000 )
      {
        v22 = *(void **)(v46 - 8);
        if ( (unsigned __int64)(v46 - (_QWORD)v22 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v22);
    }
    v47 = si128;
    LOBYTE(v46) = 0;
    if ( v20 )
    {
      qword_1E5DD3EA168(v11, 1);
LABEL_57:
      v48[2] = 15;
      v49 = 15;
      strcpy((char *)v48, "net.WriteMatrix");
      sub_1E5DCD4CE20((_QWORD *)qword_1E5DD769608, v11, v48, 3u);
      goto LABEL_58;
    }
    if ( !(unsigned int)sub_1E5DCC58410(a1, v11, 1u, 1u) )
      goto LABEL_57;
    sub_1E5DCC55E80(v11, 2u);
LABEL_58:
    v8 += 40;
  }
  while ( v8 != v9 );
  v23 = v55;
  v24 = v54;
  if ( v54 != v55 )
  {
    while ( 1 )
    {
      v25 = *(_QWORD *)(v24 + 32);
      v47.m128i_i64[0] = 15;
      v47.m128i_i64[1] = 15;
      strcpy((char *)&v46, "net.WriteMatrix");
      if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD7696C8, v25, (size_t *)&v46) )
        break;
LABEL_116:
      v24 += 40;
      if ( v24 == v23 )
        goto LABEL_117;
    }
    v46 = 0;
    v47 = 0u;
    v26 = v51;
    v27 = lpMem;
    if ( v52 > 0xF )
      v27 = (LPVOID *)lpMem[0];
    if ( v51 > 0x7FFFFFFFFFFFFFFFLL )
      std::_Xlength_error();
    if ( v51 > 0xF )
    {
      v28 = v51 | 0xF;
      if ( (v51 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
      {
        if ( v28 < 0x16 )
          v28 = 22;
      }
      else
      {
        v28 = 0x7FFFFFFFFFFFFFFFLL;
      }
      *(_QWORD *)&v46 = operator_new(v28 + 1);
      v47.m128i_i64[0] = v26;
      v47.m128i_i64[1] = v28;
      memmove((void *)v46, v27, v26 + 1);
    }
    else
    {
      v47.m128i_i64[0] = v51;
      v47.m128i_i64[1] = 15;
      v46 = *(_OWORD *)v27;
    }
    sub_1E5DCC55850(v25, &v46);
    v46 = 0;
    v47 = 0u;
    v29 = xmmword_1E5DD2FA760;
    v30 = &qword_1E5DD2FA750;
    if ( *((_QWORD *)&xmmword_1E5DD2FA760 + 1) > 0xFu )
      v30 = (__int64 *)qword_1E5DD2FA750;
    if ( (unsigned __int64)xmmword_1E5DD2FA760 > 0x7FFFFFFFFFFFFFFFLL )
      std::_Xlength_error();
    if ( (unsigned __int64)xmmword_1E5DD2FA760 > 0xF )
    {
      v31 = xmmword_1E5DD2FA760 | 0xF;
      if ( ((unsigned __int64)xmmword_1E5DD2FA760 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
      {
        if ( v31 < 0x16 )
          v31 = 22;
      }
      else
      {
        v31 = 0x7FFFFFFFFFFFFFFFLL;
      }
      *(_QWORD *)&v46 = operator_new(v31 + 1);
      v47.m128i_i64[0] = v29;
      v47.m128i_i64[1] = v31;
      memmove((void *)v46, v30, v29 + 1);
    }
    else
    {
      v47.m128i_i64[0] = xmmword_1E5DD2FA760;
      v47.m128i_i64[1] = 15;
      v46 = *(_OWORD *)v30;
    }
    sub_1E5DCC55850(v25, &v46);
    v32 = sub_1E5DCC572C0((__int64)&v46, v25);
    v33 = *(_QWORD *)(v32 + 16);
    if ( *(_QWORD *)(v32 + 24) > 0xFu )
      v32 = *(_QWORD *)v32;
    if ( v33 == 6 )
    {
      v35 = *(_DWORD *)v32 - 1701407843;
      if ( *(_DWORD *)v32 == 1701407843 )
        v35 = *(unsigned __int16 *)(v32 + 4) - 29806;
      v34 = v35 == 0;
    }
    else
    {
      v34 = 0;
    }
    if ( v47.m128i_i64[1] > 0xFuLL )
    {
      v36 = (void *)v46;
      if ( (unsigned __int64)(v47.m128i_i64[1] + 1) >= 0x1000 )
      {
        v36 = *(void **)(v46 - 8);
        if ( (unsigned __int64)(v46 - (_QWORD)v36 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v36);
    }
    v47 = si128;
    LOBYTE(v46) = 0;
    if ( v34 )
    {
      qword_1E5DD3EA168(v25, 1);
      goto LABEL_96;
    }
    if ( (unsigned int)sub_1E5DCC58410(a1, v25, 1u, 1u) )
    {
      v41 = 2;
LABEL_115:
      sub_1E5DCC55E80(v25, v41);
      goto LABEL_116;
    }
LABEL_96:
    v47.m128i_i64[0] = 15;
    v47.m128i_i64[1] = 15;
    strcpy((char *)&v46, "net.WriteMatrix");
    v37 = sub_1E5DCD4D410((_QWORD *)qword_1E5DD7696C8, v25, (__int64)&v46, 3u, 1);
    if ( (unsigned int)qword_1E5DD3EA480(v25, 0xFFFFFFFFLL) )
    {
      v38 = sub_1E5DCC572C0((__int64)&v46, v25);
      v39 = *(_QWORD *)(v38 + 16);
      if ( *(_QWORD *)(v38 + 24) > 0xFu )
        v38 = *(_QWORD *)v38;
      if ( v39 == 6 )
      {
        v42 = *(_DWORD *)v38 - 1701407843;
        if ( *(_DWORD *)v38 == 1701407843 )
          v42 = *(unsigned __int16 *)(v38 + 4) - 29806;
        v40 = v42 == 0;
      }
      else
      {
        v40 = 0;
      }
      if ( v47.m128i_i64[1] > 0xFuLL )
      {
        v43 = (void *)v46;
        if ( (unsigned __int64)(v47.m128i_i64[1] + 1) >= 0x1000 )
        {
          v43 = *(void **)(v46 - 8);
          if ( (unsigned __int64)(v46 - (_QWORD)v43 - 8) > 0x1F )
            invalid_parameter_noinfo_noreturn();
        }
        operator_delete(v43);
      }
      v47 = si128;
      LOBYTE(v46) = 0;
      if ( v40 )
      {
        qword_1E5DD3EA168(v25, 0xFFFFFFFFLL);
        goto LABEL_113;
      }
      if ( !(unsigned int)sub_1E5DCC58410(v25, a1, 0xFFFFFFFF, 1u) )
LABEL_113:
        qword_1E5DD3EA488(a1, 1);
    }
    v41 = v37;
    goto LABEL_115;
  }
LABEL_117:
  v44 = qword_1E5DD3EA698(a1);
  sub_1E5DCC0EAC0(&v54);
  if ( v52 > 0xF )
  {
    v45 = lpMem[0];
    if ( v52 + 1 >= 0x1000 )
    {
      v45 = *((void **)lpMem[0] - 1);
      if ( (unsigned __int64)((char *)lpMem[0] - (char *)v45 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v45);
  }
  return v44;
}

