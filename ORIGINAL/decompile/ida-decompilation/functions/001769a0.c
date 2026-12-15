// RVA 0x1769A0  EA 0x1E5DCD769A0  size 2631
// name sub_1E5DCD769A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD769A0(__int64 a1)
{
  __int64 *v2; // r14
  __int64 v3; // rdi
  __int64 i; // rsi
  __int64 j; // rbx
  _QWORD *v6; // rdx
  void *v7; // rcx
  __int64 v9; // r15
  __int64 v10; // r12
  __m128i si128; // xmm6
  __int64 v12; // rsi
  unsigned __int64 v13; // rdi
  LPVOID *v14; // r14
  unsigned __int64 v15; // rbx
  __int64 v16; // rdi
  __int64 *v17; // r14
  unsigned __int64 v18; // rbx
  __int64 v19; // rax
  __int64 v20; // rcx
  bool v21; // bl
  int v22; // ecx
  void *v23; // rcx
  __int64 v24; // r12
  __int64 v25; // r15
  __int64 v26; // rsi
  unsigned __int64 v27; // rdi
  LPVOID *v28; // r14
  unsigned __int64 v29; // rbx
  __int64 v30; // rdi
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
  _QWORD v48[3]; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int64 v49; // [rsp+70h] [rbp-98h]
  LPVOID lpMem[2]; // [rsp+78h] [rbp-90h] BYREF
  unsigned __int64 v51; // [rsp+88h] [rbp-80h]
  unsigned __int64 v52; // [rsp+90h] [rbp-78h]
  _QWORD v53[4]; // [rsp+98h] [rbp-70h] BYREF
  __int64 v54; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v55; // [rsp+C0h] [rbp-48h]
  _BYTE v56[16]; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v57; // [rsp+E8h] [rbp-20h] BYREF
  _BYTE v58[248]; // [rsp+F0h] [rbp-18h] BYREF

  v2 = nullptr;
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 120) + 312LL))(
         *(_QWORD *)(a1 + 120),
         1,
         29)
    && (v3 = *(_QWORD *)qword_1E5DD3EA490(a1, 1)) != 0 )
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
        v3 += 4;
      }
      sub_1E5DCC35AF0(&v57, (__int64)"}");
      if ( i != 3 )
        sub_1E5DCC35AF0(&v57, (__int64)",");
    }
    sub_1E5DCC35AF0(&v57, (__int64)"}))");
    sub_1E5DCC39A80((__int64)v58, (__int64)v48);
    v6 = v48;
    if ( v49 > 0xF )
      v6 = (_QWORD *)v48[0];
    sub_1E5DCD89D40("{}", v6);
    if ( v49 > 0xF )
    {
      v7 = (void *)v48[0];
      if ( v49 + 1 >= 0x1000 )
      {
        v7 = *(void **)(v48[0] - 8LL);
        if ( (unsigned __int64)(v48[0] - (_QWORD)v7 - 8LL) > 0x1F )
          goto LABEL_125;
      }
      sub_1E5DD09C290(v7);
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
  v9 = v54;
  v10 = v55;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  if ( v54 == v55 )
    goto LABEL_119;
  do
  {
    v12 = *(_QWORD *)(v9 + 32);
    v53[2] = 15;
    v53[3] = 15;
    strcpy((char *)v53, "net.WriteMatrix");
    if ( !sub_1E5DCD4CB00((_QWORD *)qword_1E5DD769608, v12, v53) )
      goto LABEL_59;
    v46 = 0;
    v47 = 0u;
    v13 = v51;
    v14 = lpMem;
    if ( v52 > 0xF )
      v14 = (LPVOID *)lpMem[0];
    if ( v51 > 0x7FFFFFFFFFFFFFFFLL )
      sub_1E5DCC05CE0();
    if ( v51 > 0xF )
    {
      v15 = v51 | 0xF;
      if ( (v51 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
      {
        if ( v15 < 0x16 )
          v15 = 22;
      }
      else
      {
        v15 = 0x7FFFFFFFFFFFFFFFLL;
      }
      *(_QWORD *)&v46 = sub_1E5DCC108E0(v15 + 1);
      v47.m128i_i64[0] = v13;
      v47.m128i_i64[1] = v15;
      sub_1E5DD16B4D0(v46, v14, v13 + 1);
    }
    else
    {
      v47.m128i_i64[0] = v51;
      v47.m128i_i64[1] = 15;
      v46 = *(_OWORD *)v14;
    }
    sub_1E5DCC55850(v12, &v46);
    v46 = 0;
    v47 = 0u;
    v16 = xmmword_1E5DD2FA760;
    v17 = &qword_1E5DD2FA750;
    if ( *((_QWORD *)&xmmword_1E5DD2FA760 + 1) > 0xFu )
      v17 = (__int64 *)qword_1E5DD2FA750;
    if ( (unsigned __int64)xmmword_1E5DD2FA760 > 0x7FFFFFFFFFFFFFFFLL )
      sub_1E5DCC05CE0();
    if ( (unsigned __int64)xmmword_1E5DD2FA760 > 0xF )
    {
      v18 = xmmword_1E5DD2FA760 | 0xF;
      if ( ((unsigned __int64)xmmword_1E5DD2FA760 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
      {
        if ( v18 < 0x16 )
          v18 = 22;
      }
      else
      {
        v18 = 0x7FFFFFFFFFFFFFFFLL;
      }
      *(_QWORD *)&v46 = sub_1E5DCC108E0(v18 + 1);
      v47.m128i_i64[0] = v16;
      v47.m128i_i64[1] = v18;
      sub_1E5DD16B4D0(v46, v17, v16 + 1);
    }
    else
    {
      v47.m128i_i64[0] = xmmword_1E5DD2FA760;
      v47.m128i_i64[1] = 15;
      v46 = *(_OWORD *)v17;
    }
    sub_1E5DCC55850(v12, &v46);
    v19 = sub_1E5DCC572C0((__int64)&v46, v12);
    v20 = *(_QWORD *)(v19 + 16);
    if ( *(_QWORD *)(v19 + 24) > 0xFu )
      v19 = *(_QWORD *)v19;
    if ( v20 == 6 )
    {
      v22 = *(_DWORD *)v19 - 1701407843;
      if ( *(_DWORD *)v19 == 1701407843 )
        v22 = *(unsigned __int16 *)(v19 + 4) - 29806;
      v21 = v22 == 0;
    }
    else
    {
      v21 = 0;
    }
    if ( v47.m128i_i64[1] > 0xFuLL )
    {
      v23 = (void *)v46;
      if ( (unsigned __int64)(v47.m128i_i64[1] + 1) >= 0x1000 )
      {
        v23 = *(void **)(v46 - 8);
        if ( (unsigned __int64)(v46 - (_QWORD)v23 - 8) > 0x1F )
          goto LABEL_126;
      }
      sub_1E5DD09C290(v23);
    }
    v47 = si128;
    LOBYTE(v46) = 0;
    if ( v21 )
    {
      qword_1E5DD3EA168(v12, 1);
    }
    else if ( (unsigned int)sub_1E5DCC58410(a1, v12, 1u, 1u) )
    {
      sub_1E5DCC55E80(v12, 2u);
      goto LABEL_58;
    }
    v48[2] = 15;
    v49 = 15;
    strcpy((char *)v48, "net.WriteMatrix");
    sub_1E5DCD4CE20((_QWORD *)qword_1E5DD769608, v12, v48, 3u);
LABEL_58:
    v2 = nullptr;
LABEL_59:
    v9 += 40;
  }
  while ( v9 != v10 );
  v24 = v55;
  v25 = v54;
  if ( v54 != v55 )
  {
    while ( 2 )
    {
      v26 = *(_QWORD *)(v25 + 32);
      v47.m128i_i64[0] = 15;
      v47.m128i_i64[1] = 15;
      strcpy((char *)&v46, "net.WriteMatrix");
      if ( !sub_1E5DCD4CB00((_QWORD *)qword_1E5DD7696C8, v26, &v46) )
        goto LABEL_117;
      v46 = 0;
      v47 = 0u;
      v27 = v51;
      v28 = lpMem;
      if ( v52 > 0xF )
        v28 = (LPVOID *)lpMem[0];
      if ( v51 > 0x7FFFFFFFFFFFFFFFLL )
        sub_1E5DCC05CE0();
      if ( v51 > 0xF )
      {
        v29 = v51 | 0xF;
        if ( (v51 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( v29 < 0x16 )
            v29 = 22;
        }
        else
        {
          v29 = 0x7FFFFFFFFFFFFFFFLL;
        }
        *(_QWORD *)&v46 = sub_1E5DCC108E0(v29 + 1);
        v47.m128i_i64[0] = v27;
        v47.m128i_i64[1] = v29;
        sub_1E5DD16B4D0(v46, v28, v27 + 1);
      }
      else
      {
        v47.m128i_i64[0] = v51;
        v47.m128i_i64[1] = 15;
        v46 = *(_OWORD *)v28;
      }
      sub_1E5DCC55850(v26, &v46);
      v46 = 0;
      v47 = 0u;
      v30 = xmmword_1E5DD2FA760;
      v2 = &qword_1E5DD2FA750;
      if ( *((_QWORD *)&xmmword_1E5DD2FA760 + 1) > 0xFu )
        v2 = (__int64 *)qword_1E5DD2FA750;
      if ( (unsigned __int64)xmmword_1E5DD2FA760 > 0x7FFFFFFFFFFFFFFFLL )
        sub_1E5DCC05CE0();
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
        *(_QWORD *)&v46 = sub_1E5DCC108E0(v31 + 1);
        v47.m128i_i64[0] = v30;
        v47.m128i_i64[1] = v31;
        sub_1E5DD16B4D0(v46, v2, v30 + 1);
      }
      else
      {
        v47.m128i_i64[0] = xmmword_1E5DD2FA760;
        v47.m128i_i64[1] = 15;
        v46 = *(_OWORD *)v2;
      }
      sub_1E5DCC55850(v26, &v46);
      v32 = sub_1E5DCC572C0((__int64)&v46, v26);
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
          {
            sub_1E5DD0C2024(0, 0, 0, 0, 0);
            __debugbreak();
          }
        }
        sub_1E5DD09C290(v36);
      }
      v47 = si128;
      LOBYTE(v46) = 0;
      if ( v34 )
      {
        qword_1E5DD3EA168(v26, 1);
        goto LABEL_97;
      }
      if ( (unsigned int)sub_1E5DCC58410(a1, v26, 1u, 1u) )
      {
        v41 = 2;
        goto LABEL_116;
      }
LABEL_97:
      v47.m128i_i64[0] = 15;
      v47.m128i_i64[1] = 15;
      strcpy((char *)&v46, "net.WriteMatrix");
      v37 = sub_1E5DCD4D410((_QWORD *)qword_1E5DD7696C8, v26, (__int64)&v46, 3u, 1);
      if ( (unsigned int)qword_1E5DD3EA480(v26, 0xFFFFFFFFLL) )
      {
        v38 = sub_1E5DCC572C0((__int64)&v46, v26);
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
            {
              sub_1E5DD0C2024(0, 0, 0, 0, 0);
              __debugbreak();
            }
          }
          sub_1E5DD09C290(v43);
        }
        v47 = si128;
        LOBYTE(v46) = 0;
        if ( v40 )
        {
          qword_1E5DD3EA168(v26, 0xFFFFFFFFLL);
          goto LABEL_114;
        }
        if ( !(unsigned int)sub_1E5DCC58410(v26, a1, 0xFFFFFFFF, 1u) )
LABEL_114:
          qword_1E5DD3EA488(a1, 1);
      }
      v41 = v37;
LABEL_116:
      sub_1E5DCC55E80(v26, v41);
LABEL_117:
      v25 += 40;
      if ( v25 == v24 )
        break;
      v2 = nullptr;
      continue;
    }
  }
LABEL_119:
  v44 = qword_1E5DD3EA698(a1);
  sub_1E5DCC0EAC0(&v54);
  if ( v52 > 0xF )
  {
    v45 = lpMem[0];
    if ( v52 + 1 < 0x1000
      || (v45 = *((void **)lpMem[0] - 1), (unsigned __int64)((char *)lpMem[0] - (char *)v45 - 8) <= 0x1F) )
    {
      sub_1E5DD09C290(v45);
      return v44;
    }
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_125:
    sub_1E5DD0C2024(0, 0, 0, 0, v2);
LABEL_126:
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
    __debugbreak();
  }
  return v44;
}

