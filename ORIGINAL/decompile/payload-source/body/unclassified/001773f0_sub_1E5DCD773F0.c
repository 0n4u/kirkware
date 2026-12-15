// RVA 0x1773f0  size 2585 B  kind function
// class -
// symbol sub_1E5DCD773F0  category unclassified
// body is Hex-Rays output, unmodified: 001773f0.c
// RVA 0x1773F0  EA 0x1E5DCD773F0  size 2585
// name sub_1E5DCD773F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD773F0(__int64 a1)
{
  int v2; // edi
  __int64 v3; // rsi
  char v4; // r14
  __int64 *v5; // rax
  __int64 *v6; // rax
  size_t *v7; // rdx
  void *v8; // rcx
  __int64 v9; // r14
  __int64 v10; // r13
  __int64 v11; // r15
  unsigned __int64 v12; // rdi
  LPVOID *v13; // rsi
  unsigned __int64 v14; // rbx
  __int64 v15; // rdi
  __int64 *v16; // rsi
  unsigned __int64 v17; // rbx
  unsigned __int64 v18; // rdi
  __int128 *v19; // rsi
  unsigned __int64 v20; // rbx
  __int64 v21; // r13
  __int64 i; // r14
  __int64 v23; // rsi
  unsigned __int64 v24; // rdi
  LPVOID *v25; // r15
  unsigned __int64 v26; // rbx
  __int64 v27; // rdi
  __int64 *v28; // r15
  unsigned __int64 v29; // rbx
  unsigned __int64 v30; // rdi
  __int128 *v31; // r15
  unsigned __int64 v32; // rbx
  unsigned int v33; // edi
  _QWORD *v34; // rax
  __m128 (__fastcall *v35)(__int64, _QWORD); // rbx
  double v36; // xmm0_8
  unsigned int v37; // ebx
  void *v38; // r8
  void *v39; // rcx
  __int128 v41; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v42; // [rsp+40h] [rbp-C0h]
  __int64 v43; // [rsp+48h] [rbp-B8h]
  size_t v44[3]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v45; // [rsp+68h] [rbp-98h]
  LPVOID lpMem[2]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int64 v47; // [rsp+80h] [rbp-80h]
  unsigned __int64 v48; // [rsp+88h] [rbp-78h]
  _QWORD v49[2]; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int64 v50; // [rsp+A0h] [rbp-60h]
  unsigned __int64 v51; // [rsp+A8h] [rbp-58h]
  size_t v52[4]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v53; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v54; // [rsp+D8h] [rbp-28h]
  _BYTE v55[16]; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v56; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v57[280]; // [rsp+108h] [rbp+8h] BYREF
  unsigned __int64 v58; // [rsp+238h] [rbp+138h] BYREF
  __int64 v59; // [rsp+240h] [rbp+140h]

  v2 = 0;
  if ( !sub_1E5DCC55B50(a1, 1u, 4) || !(unsigned int)qword_1E5DD3EA130(a1, 2) )
    return qword_1E5DD3EA6D0(a1);
  v58 = 0;
  v3 = qword_1E5DD3EA3B0(a1, 1, &v58);
  sub_1E5DCC79690((__int64)v55, 1);
  v4 = 0;
  sub_1E5DCC35AF0(&v56, (__int64)"net.WriteData(");
  if ( v58 && v58 - 1 <= 0xFFFF )
  {
    v4 = 1;
    sub_1E5DCC35AF0(&v56, (__int64)&unk_1E5DD26BFDC);
    if ( v58 )
    {
      do
      {
        v5 = sub_1E5DCC35AF0(&v56, (__int64)&word_1E5DD26BFD8);
        sub_1E5DCC37340(v5);
        ++v2;
        ++v3;
      }
      while ( v2 < v58 );
    }
    v6 = sub_1E5DCC35AF0(&v56, (__int64)&unk_1E5DD26C038);
    sub_1E5DCD2DE30(v6);
  }
  sub_1E5DCC35AF0(&v56, (__int64)")");
  sub_1E5DCC39A80((__int64)v57, (__int64)v44);
  v7 = v44;
  if ( v45 > 0xF )
    v7 = (size_t *)v44[0];
  sub_1E5DCD89D40("{}", v7);
  if ( v45 > 0xF )
  {
    v8 = (void *)v44[0];
    if ( v45 + 1 >= 0x1000 )
    {
      v8 = *(void **)(v44[0] - 8);
      if ( v44[0] - (unsigned __int64)v8 - 8 > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v8);
  }
  if ( !v4 && qword_1E5DD76B570 )
    *((_BYTE *)qword_1E5DD76B570 + 56) = 1;
  sub_1E5DCC557E0(v49, a1, 1u);
  v59 = (unsigned int)(int)qword_1E5DD3EA128(a1, 2);
  sub_1E5DCC52A80((__int64)lpMem, a1, 1u);
  sub_1E5DCC57020(&v53);
  v9 = v53;
  v10 = v54;
  if ( v53 != v54 )
  {
    do
    {
      v11 = *(_QWORD *)(v9 + 32);
      HIWORD(v52[1]) = 0;
      v52[2] = 13;
      v52[3] = 15;
      strcpy((char *)v52, "net.WriteData");
      if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD769608, v11, v52) )
      {
        v41 = 0;
        v42 = 0;
        v43 = 0;
        v12 = v47;
        v13 = lpMem;
        if ( v48 > 0xF )
          v13 = (LPVOID *)lpMem[0];
        if ( v47 > 0x7FFFFFFFFFFFFFFFLL )
          std::_Xlength_error();
        if ( v47 > 0xF )
        {
          v14 = v47 | 0xF;
          if ( (v47 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( v14 < 0x16 )
              v14 = 22;
          }
          else
          {
            v14 = 0x7FFFFFFFFFFFFFFFLL;
          }
          *(_QWORD *)&v41 = operator_new(v14 + 1);
          v42 = v12;
          v43 = v14;
          memmove((void *)v41, v13, v12 + 1);
        }
        else
        {
          v42 = v47;
          v43 = 15;
          v41 = *(_OWORD *)v13;
        }
        sub_1E5DCC55850(v11, &v41);
        v41 = 0;
        v42 = 0;
        v43 = 0;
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
          *(_QWORD *)&v41 = operator_new(v17 + 1);
          v42 = v15;
          v43 = v17;
          memmove((void *)v41, v16, v15 + 1);
        }
        else
        {
          v42 = xmmword_1E5DD2FA760;
          v43 = 15;
          v41 = *(_OWORD *)v16;
        }
        sub_1E5DCC55850(v11, &v41);
        v41 = 0;
        v42 = 0;
        v43 = 0;
        v18 = v50;
        v19 = (__int128 *)v49;
        if ( v51 > 0xF )
          v19 = (__int128 *)v49[0];
        if ( v50 > 0x7FFFFFFFFFFFFFFFLL )
          std::_Xlength_error();
        if ( v50 > 0xF )
        {
          v20 = v50 | 0xF;
          if ( (v50 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( v20 < 0x16 )
              v20 = 22;
          }
          else
          {
            v20 = 0x7FFFFFFFFFFFFFFFLL;
          }
          *(_QWORD *)&v41 = operator_new(v20 + 1);
          v42 = v18;
          v43 = v20;
          memmove((void *)v41, v19, v18 + 1);
        }
        else
        {
          v42 = v50;
          v43 = 15;
          v41 = *v19;
        }
        sub_1E5DCC55850(v11, &v41);
        qword_1E5DD3EA590(v11);
        HIWORD(v44[1]) = 0;
        v44[2] = 13;
        v45 = 15;
        strcpy((char *)v44, "net.WriteData");
        sub_1E5DCD4CE20((_QWORD *)qword_1E5DD769608, v11, v44, 4u);
      }
      v9 += 40;
    }
    while ( v9 != v10 );
    v21 = v54;
    for ( i = v53; i != v21; i += 40 )
    {
      v23 = *(_QWORD *)(i + 32);
      v42 = 13;
      v43 = 15;
      strcpy((char *)&v41, "net.WriteData");
      HIWORD(v41) = 0;
      if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD7696C8, v23, (size_t *)&v41) )
      {
        v41 = 0;
        v42 = 0;
        v43 = 0;
        v24 = v47;
        v25 = lpMem;
        if ( v48 > 0xF )
          v25 = (LPVOID *)lpMem[0];
        if ( v47 > 0x7FFFFFFFFFFFFFFFLL )
          std::_Xlength_error();
        if ( v47 > 0xF )
        {
          v26 = v47 | 0xF;
          if ( (v47 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( v26 < 0x16 )
              v26 = 22;
          }
          else
          {
            v26 = 0x7FFFFFFFFFFFFFFFLL;
          }
          *(_QWORD *)&v41 = operator_new(v26 + 1);
          v42 = v24;
          v43 = v26;
          memmove((void *)v41, v25, v24 + 1);
        }
        else
        {
          v42 = v47;
          v43 = 15;
          v41 = *(_OWORD *)v25;
        }
        sub_1E5DCC55850(v23, &v41);
        v41 = 0;
        v42 = 0;
        v43 = 0;
        v27 = xmmword_1E5DD2FA760;
        v28 = &qword_1E5DD2FA750;
        if ( *((_QWORD *)&xmmword_1E5DD2FA760 + 1) > 0xFu )
          v28 = (__int64 *)qword_1E5DD2FA750;
        if ( (unsigned __int64)xmmword_1E5DD2FA760 > 0x7FFFFFFFFFFFFFFFLL )
          std::_Xlength_error();
        if ( (unsigned __int64)xmmword_1E5DD2FA760 > 0xF )
        {
          v29 = xmmword_1E5DD2FA760 | 0xF;
          if ( ((unsigned __int64)xmmword_1E5DD2FA760 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( v29 < 0x16 )
              v29 = 22;
          }
          else
          {
            v29 = 0x7FFFFFFFFFFFFFFFLL;
          }
          *(_QWORD *)&v41 = operator_new(v29 + 1);
          v42 = v27;
          v43 = v29;
          memmove((void *)v41, v28, v27 + 1);
        }
        else
        {
          v42 = xmmword_1E5DD2FA760;
          v43 = 15;
          v41 = *(_OWORD *)v28;
        }
        sub_1E5DCC55850(v23, &v41);
        v41 = 0;
        v42 = 0;
        v43 = 0;
        v30 = v50;
        v31 = (__int128 *)v49;
        if ( v51 > 0xF )
          v31 = (__int128 *)v49[0];
        if ( v50 > 0x7FFFFFFFFFFFFFFFLL )
          std::_Xlength_error();
        if ( v50 > 0xF )
        {
          v32 = v50 | 0xF;
          if ( (v50 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( v32 < 0x16 )
              v32 = 22;
          }
          else
          {
            v32 = 0x7FFFFFFFFFFFFFFFLL;
          }
          *(_QWORD *)&v41 = operator_new(v32 + 1);
          v42 = v30;
          v43 = v32;
          memmove((void *)v41, v31, v30 + 1);
        }
        else
        {
          v42 = v50;
          v43 = 15;
          v41 = *v31;
        }
        sub_1E5DCC55850(v23, &v41);
        qword_1E5DD3EA590(v23);
        v42 = 13;
        v43 = 15;
        strcpy((char *)&v41, "net.WriteData");
        HIWORD(v41) = 0;
        v33 = sub_1E5DCD4D410((_QWORD *)qword_1E5DD7696C8, v23, (__int64)&v41, 4u, 2);
        if ( (unsigned int)qword_1E5DD3EA118(v23, 0xFFFFFFFFLL) )
        {
          v34 = sub_1E5DCC557E0(&v41, v23, 0xFFFFFFFF);
          sub_1E5DCC55850(a1, v34);
          qword_1E5DD3EA488(a1, 2);
        }
        if ( (unsigned int)qword_1E5DD3EA130(v23, 4294967294LL) )
        {
          v35 = qword_1E5DD3EA598;
          v36 = qword_1E5DD3EA128(v23, 4294967294LL);
          v35(a1, (unsigned int)(int)v36);
          qword_1E5DD3EA488(a1, 1);
        }
        sub_1E5DCC55E80(v23, v33);
      }
    }
  }
  v37 = qword_1E5DD3EA6D0(a1);
  sub_1E5DCC0EAC0(&v53);
  if ( v48 > 0xF )
  {
    v38 = lpMem[0];
    if ( v48 + 1 >= 0x1000 )
    {
      v38 = *((void **)lpMem[0] - 1);
      if ( (unsigned __int64)((char *)lpMem[0] - (char *)v38 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v38);
  }
  v47 = 0;
  v48 = 15;
  LOBYTE(lpMem[0]) = 0;
  if ( v51 > 0xF )
  {
    v39 = (void *)v49[0];
    if ( v51 + 1 >= 0x1000 )
    {
      v39 = *(void **)(v49[0] - 8LL);
      if ( (unsigned __int64)(v49[0] - (_QWORD)v39 - 8LL) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v39);
  }
  v50 = 0;
  v51 = 15;
  LOBYTE(v49[0]) = 0;
  sub_1E5DCC734C0((__int64)v55);
  return v37;
}

