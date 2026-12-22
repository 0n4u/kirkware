// RVA 0x1760f0  size 2209 B  kind function
// class -
// symbol sub_1E5DCD760F0  category unclassified
// body is Hex-Rays output, unmodified: 001760f0.c
// RVA 0x1760F0  EA 0x1E5DCD760F0  size 2209
// name sub_1E5DCD760F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD760F0(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v4; // r15
  __int64 v5; // r12
  __m128i si128; // xmm6
  __int64 v7; // rsi
  unsigned __int64 v8; // rdi
  LPVOID *v9; // r14
  unsigned __int64 v10; // rbx
  __int64 v11; // rdi
  __int64 *v12; // r14
  unsigned __int64 v13; // rbx
  __int64 v14; // rax
  __int64 v15; // rcx
  bool v16; // bl
  int v17; // ecx
  void *v18; // rcx
  __int64 v19; // r12
  __int64 v20; // r15
  __int64 v21; // rsi
  unsigned __int64 v22; // rdi
  LPVOID *v23; // r14
  unsigned __int64 v24; // rbx
  __int64 v25; // rdi
  __int64 *v26; // r14
  unsigned __int64 v27; // rbx
  __int64 v28; // rax
  __int64 v29; // rcx
  bool v30; // bl
  int v31; // ecx
  void *v32; // rcx
  unsigned int v33; // edi
  __int64 v34; // rax
  __int64 v35; // rcx
  bool v36; // bl
  unsigned int v37; // edx
  int v38; // ecx
  void *v39; // rcx
  unsigned int v40; // ebx
  void *v41; // r8
  __int128 v42; // [rsp+38h] [rbp-79h] BYREF
  __m128i v43; // [rsp+48h] [rbp-69h]
  LPVOID lpMem[2]; // [rsp+58h] [rbp-59h] BYREF
  unsigned __int64 v45; // [rsp+68h] [rbp-49h]
  unsigned __int64 v46; // [rsp+70h] [rbp-41h]
  size_t v47[4]; // [rsp+78h] [rbp-39h] BYREF
  size_t v48[4]; // [rsp+98h] [rbp-19h] BYREF
  __int64 v49; // [rsp+B8h] [rbp+7h] BYREF
  __int64 v50; // [rsp+C0h] [rbp+Fh]

  v2 = *(_QWORD *)(a1 + 120);
  if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v2 + 312LL))(v2, 1, 11) )
  {
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 368LL))(v2, 1);
    sub_1E5DCD8A2F0("net.WriteAngle(Angle({}, {}, {}))");
  }
  else
  {
    sub_1E5DCD8A420("net.WriteAngle()");
    if ( qword_1E5DD76B570 )
      *((_BYTE *)qword_1E5DD76B570 + 56) = 1;
  }
  if ( !(unsigned int)qword_1E5DD3EA480(a1, 1) )
    return qword_1E5DD3EA6A8(a1);
  qword_1E5DD3EA128(a1, 1);
  sub_1E5DCC52A80((__int64)lpMem, a1, 1u);
  sub_1E5DCC57020(&v49);
  v4 = v49;
  v5 = v50;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  if ( v49 == v50 )
    goto LABEL_102;
  do
  {
    v7 = *(_QWORD *)(v4 + 32);
    HIBYTE(v47[1]) = 0;
    v47[2] = 14;
    v47[3] = 15;
    strcpy((char *)v47, "net.WriteAngle");
    if ( !sub_1E5DCD4CB00((_QWORD *)qword_1E5DD769608, v7, v47) )
      goto LABEL_43;
    v42 = 0;
    v43 = 0u;
    v8 = v45;
    v9 = lpMem;
    if ( v46 > 0xF )
      v9 = (LPVOID *)lpMem[0];
    if ( v45 > 0x7FFFFFFFFFFFFFFFLL )
      std::_Xlength_error();
    if ( v45 > 0xF )
    {
      v10 = v45 | 0xF;
      if ( (v45 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
      {
        if ( v10 < 0x16 )
          v10 = 22;
      }
      else
      {
        v10 = 0x7FFFFFFFFFFFFFFFLL;
      }
      *(_QWORD *)&v42 = operator_new(v10 + 1);
      v43.m128i_i64[0] = v8;
      v43.m128i_i64[1] = v10;
      memmove((void *)v42, v9, v8 + 1);
    }
    else
    {
      v43.m128i_i64[0] = v45;
      v43.m128i_i64[1] = 15;
      v42 = *(_OWORD *)v9;
    }
    sub_1E5DCC55850(v7, &v42);
    v42 = 0;
    v43 = 0u;
    v11 = xmmword_1E5DD2FA760;
    v12 = &qword_1E5DD2FA750;
    if ( *((_QWORD *)&xmmword_1E5DD2FA760 + 1) > 0xFu )
      v12 = (__int64 *)qword_1E5DD2FA750;
    if ( (unsigned __int64)xmmword_1E5DD2FA760 > 0x7FFFFFFFFFFFFFFFLL )
      std::_Xlength_error();
    if ( (unsigned __int64)xmmword_1E5DD2FA760 > 0xF )
    {
      v13 = xmmword_1E5DD2FA760 | 0xF;
      if ( ((unsigned __int64)xmmword_1E5DD2FA760 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
      {
        if ( v13 < 0x16 )
          v13 = 22;
      }
      else
      {
        v13 = 0x7FFFFFFFFFFFFFFFLL;
      }
      *(_QWORD *)&v42 = operator_new(v13 + 1);
      v43.m128i_i64[0] = v11;
      v43.m128i_i64[1] = v13;
      memmove((void *)v42, v12, v11 + 1);
    }
    else
    {
      v43.m128i_i64[0] = xmmword_1E5DD2FA760;
      v43.m128i_i64[1] = 15;
      v42 = *(_OWORD *)v12;
    }
    sub_1E5DCC55850(v7, &v42);
    v14 = sub_1E5DCC572C0((__int64)&v42, v7);
    v15 = *(_QWORD *)(v14 + 16);
    if ( *(_QWORD *)(v14 + 24) > 0xFu )
      v14 = *(_QWORD *)v14;
    if ( v15 == 6 )
    {
      v17 = *(_DWORD *)v14 - 1701407843;
      if ( *(_DWORD *)v14 == 1701407843 )
        v17 = *(unsigned __int16 *)(v14 + 4) - 29806;
      v16 = v17 == 0;
    }
    else
    {
      v16 = 0;
    }
    if ( v43.m128i_i64[1] > 0xFuLL )
    {
      v18 = (void *)v42;
      if ( (unsigned __int64)(v43.m128i_i64[1] + 1) >= 0x1000 )
      {
        v18 = *(void **)(v42 - 8);
        if ( (unsigned __int64)(v42 - (_QWORD)v18 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v18);
    }
    v43 = si128;
    LOBYTE(v42) = 0;
    if ( v16 )
    {
      qword_1E5DD3EA168(v7, 1);
LABEL_42:
      HIBYTE(v48[1]) = 0;
      v48[2] = 14;
      v48[3] = 15;
      strcpy((char *)v48, "net.WriteAngle");
      sub_1E5DCD4CE20((_QWORD *)qword_1E5DD769608, v7, v48, 3u);
      goto LABEL_43;
    }
    if ( !(unsigned int)sub_1E5DCC58410(a1, v7, 1u, 1u) )
      goto LABEL_42;
    sub_1E5DCC55E80(v7, 2u);
LABEL_43:
    v4 += 40;
  }
  while ( v4 != v5 );
  v19 = v50;
  v20 = v49;
  if ( v49 != v50 )
  {
    while ( 1 )
    {
      v21 = *(_QWORD *)(v20 + 32);
      v43.m128i_i64[0] = 14;
      v43.m128i_i64[1] = 15;
      strcpy((char *)&v42, "net.WriteAngle");
      HIBYTE(v42) = 0;
      if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD7696C8, v21, (size_t *)&v42) )
        break;
LABEL_101:
      v20 += 40;
      if ( v20 == v19 )
        goto LABEL_102;
    }
    v42 = 0;
    v43 = 0u;
    v22 = v45;
    v23 = lpMem;
    if ( v46 > 0xF )
      v23 = (LPVOID *)lpMem[0];
    if ( v45 > 0x7FFFFFFFFFFFFFFFLL )
      std::_Xlength_error();
    if ( v45 > 0xF )
    {
      v24 = v45 | 0xF;
      if ( (v45 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
      {
        if ( v24 < 0x16 )
          v24 = 22;
      }
      else
      {
        v24 = 0x7FFFFFFFFFFFFFFFLL;
      }
      *(_QWORD *)&v42 = operator_new(v24 + 1);
      v43.m128i_i64[0] = v22;
      v43.m128i_i64[1] = v24;
      memmove((void *)v42, v23, v22 + 1);
    }
    else
    {
      v43.m128i_i64[0] = v45;
      v43.m128i_i64[1] = 15;
      v42 = *(_OWORD *)v23;
    }
    sub_1E5DCC55850(v21, &v42);
    v42 = 0;
    v43 = 0u;
    v25 = xmmword_1E5DD2FA760;
    v26 = &qword_1E5DD2FA750;
    if ( *((_QWORD *)&xmmword_1E5DD2FA760 + 1) > 0xFu )
      v26 = (__int64 *)qword_1E5DD2FA750;
    if ( (unsigned __int64)xmmword_1E5DD2FA760 > 0x7FFFFFFFFFFFFFFFLL )
      std::_Xlength_error();
    if ( (unsigned __int64)xmmword_1E5DD2FA760 > 0xF )
    {
      v27 = xmmword_1E5DD2FA760 | 0xF;
      if ( ((unsigned __int64)xmmword_1E5DD2FA760 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
      {
        if ( v27 < 0x16 )
          v27 = 22;
      }
      else
      {
        v27 = 0x7FFFFFFFFFFFFFFFLL;
      }
      *(_QWORD *)&v42 = operator_new(v27 + 1);
      v43.m128i_i64[0] = v25;
      v43.m128i_i64[1] = v27;
      memmove((void *)v42, v26, v25 + 1);
    }
    else
    {
      v43.m128i_i64[0] = xmmword_1E5DD2FA760;
      v43.m128i_i64[1] = 15;
      v42 = *(_OWORD *)v26;
    }
    sub_1E5DCC55850(v21, &v42);
    v28 = sub_1E5DCC572C0((__int64)&v42, v21);
    v29 = *(_QWORD *)(v28 + 16);
    if ( *(_QWORD *)(v28 + 24) > 0xFu )
      v28 = *(_QWORD *)v28;
    if ( v29 == 6 )
    {
      v31 = *(_DWORD *)v28 - 1701407843;
      if ( *(_DWORD *)v28 == 1701407843 )
        v31 = *(unsigned __int16 *)(v28 + 4) - 29806;
      v30 = v31 == 0;
    }
    else
    {
      v30 = 0;
    }
    if ( v43.m128i_i64[1] > 0xFuLL )
    {
      v32 = (void *)v42;
      if ( (unsigned __int64)(v43.m128i_i64[1] + 1) >= 0x1000 )
      {
        v32 = *(void **)(v42 - 8);
        if ( (unsigned __int64)(v42 - (_QWORD)v32 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v32);
    }
    v43 = si128;
    LOBYTE(v42) = 0;
    if ( v30 )
    {
      qword_1E5DD3EA168(v21, 1);
      goto LABEL_81;
    }
    if ( (unsigned int)sub_1E5DCC58410(a1, v21, 1u, 1u) )
    {
      v37 = 2;
LABEL_100:
      sub_1E5DCC55E80(v21, v37);
      goto LABEL_101;
    }
LABEL_81:
    v43.m128i_i64[0] = 14;
    v43.m128i_i64[1] = 15;
    strcpy((char *)&v42, "net.WriteAngle");
    HIBYTE(v42) = 0;
    v33 = sub_1E5DCD4D410((_QWORD *)qword_1E5DD7696C8, v21, (__int64)&v42, 3u, 1);
    if ( (unsigned int)qword_1E5DD3EA480(v21, 0xFFFFFFFFLL) )
    {
      v34 = sub_1E5DCC572C0((__int64)&v42, v21);
      v35 = *(_QWORD *)(v34 + 16);
      if ( *(_QWORD *)(v34 + 24) > 0xFu )
        v34 = *(_QWORD *)v34;
      if ( v35 == 6 )
      {
        v38 = *(_DWORD *)v34 - 1701407843;
        if ( *(_DWORD *)v34 == 1701407843 )
          v38 = *(unsigned __int16 *)(v34 + 4) - 29806;
        v36 = v38 == 0;
      }
      else
      {
        v36 = 0;
      }
      if ( v43.m128i_i64[1] > 0xFuLL )
      {
        v39 = (void *)v42;
        if ( (unsigned __int64)(v43.m128i_i64[1] + 1) >= 0x1000 )
        {
          v39 = *(void **)(v42 - 8);
          if ( (unsigned __int64)(v42 - (_QWORD)v39 - 8) > 0x1F )
            invalid_parameter_noinfo_noreturn();
        }
        operator_delete(v39);
      }
      v43 = si128;
      LOBYTE(v42) = 0;
      if ( v36 )
      {
        qword_1E5DD3EA168(v21, 0xFFFFFFFFLL);
        goto LABEL_98;
      }
      if ( !(unsigned int)sub_1E5DCC58410(v21, a1, 0xFFFFFFFF, 1u) )
LABEL_98:
        qword_1E5DD3EA488(a1, 1);
    }
    v37 = v33;
    goto LABEL_100;
  }
LABEL_102:
  v40 = qword_1E5DD3EA6A8(a1);
  sub_1E5DCC0EAC0(&v49);
  if ( v46 > 0xF )
  {
    v41 = lpMem[0];
    if ( v46 + 1 >= 0x1000 )
    {
      v41 = *((void **)lpMem[0] - 1);
      if ( (unsigned __int64)((char *)lpMem[0] - (char *)v41 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v41);
  }
  return v40;
}

