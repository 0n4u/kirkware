// RVA 0x1783c0  size 3176 B  kind function
// class -
// symbol sub_1E5DCD783C0  category unclassified
// body is Hex-Rays output, unmodified: 001783c0.c
// RVA 0x1783C0  EA 0x1E5DCD783C0  size 3176
// name sub_1E5DCD783C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD783C0(__int64 a1)
{
  __int64 *v2; // rsi
  _QWORD *v3; // rdx
  LPVOID v4; // r14
  char *v5; // rbx
  char *v6; // rdi
  char v7; // cl
  char *v8; // rax
  __int64 v9; // rdi
  __int64 v10; // r14
  __int64 v11; // rbx
  const void **v12; // rax
  const void **v13; // rax
  void **v14; // rax
  __int128 *v15; // xmm0_8
  __m128i v16; // xmm1
  __int128 *v17; // rdx
  __int64 v18; // rbx
  __int64 *v19; // r8
  __int64 v20; // r14
  unsigned __int64 v21; // r15
  __int64 v22; // rcx
  unsigned __int64 v23; // rdx
  size_t i; // rdi
  __int64 v25; // rcx
  _QWORD *v26; // rbx
  __int64 v27; // r13
  _QWORD *v28; // r12
  _QWORD *v29; // rdx
  _QWORD *v30; // rax
  __int64 v31; // rax
  __int64 v32; // r8
  __int64 v33; // rcx
  char v34; // bl
  void *v35; // rcx
  _QWORD *v36; // rdi
  unsigned __int64 v37; // rax
  char *v38; // rsi
  char *v39; // rbx
  __int64 v40; // rax
  size_t v41; // r12
  const void **v42; // rax
  const void **v43; // rax
  __int128 v44; // xmm6
  __m128i v45; // xmm7
  __int128 *v46; // rcx
  unsigned int v47; // ebx
  __int64 v48; // rdi
  __int64 v49; // r13
  __int64 v50; // r15
  size_t v51; // rsi
  __int128 *v52; // r14
  size_t v53; // rbx
  size_t v54; // rsi
  __int64 *v55; // r14
  unsigned __int64 v56; // rbx
  __int64 v57; // r13
  __int64 v58; // rdi
  __int64 v59; // r14
  size_t v60; // rsi
  __int128 *v61; // r15
  size_t v62; // rbx
  size_t v63; // rsi
  __int64 *v64; // r15
  unsigned __int64 v65; // rbx
  unsigned int v66; // ebx
  void *v67; // rcx
  signed int v68; // eax
  __int128 v69; // [rsp+38h] [rbp-D0h] BYREF
  size_t v70; // [rsp+48h] [rbp-C0h]
  __int64 v71; // [rsp+50h] [rbp-B8h]
  __int128 v72; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v73; // [rsp+68h] [rbp-A0h]
  _QWORD v74[3]; // [rsp+70h] [rbp-98h] BYREF
  __m128i si128; // [rsp+88h] [rbp-80h]
  _QWORD v76[2]; // [rsp+98h] [rbp-70h] BYREF
  size_t v77; // [rsp+A8h] [rbp-60h]
  unsigned __int64 v78; // [rsp+B0h] [rbp-58h]
  __int128 v79; // [rsp+B8h] [rbp-50h] BYREF
  __m128i v80; // [rsp+C8h] [rbp-40h]
  __int64 v81; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v82; // [rsp+E0h] [rbp-28h]

  if ( !byte_1E5DD3EA0BE )
    return qword_1E5DD3EA710(a1);
  sub_1E5DCC52A80((__int64)v76, a1, 1u);
  sub_1E5DCD8A420("net.SendToServer()");
  v2 = (__int64 *)qword_1E5DD76B570;
  if ( qword_1E5DD76B570 )
  {
    if ( (char *)qword_1E5DD76B570 + 64 != (char *)v76 )
    {
      v3 = v76;
      if ( v78 > 0xF )
        v3 = (_QWORD *)v76[0];
      sub_1E5DCC2A700((__int64)qword_1E5DD76B570 + 64, v3, v77);
      v2 = (__int64 *)qword_1E5DD76B570;
    }
    v4 = qword_1E5DD769930;
    v5 = *((char **)qword_1E5DD769930 + 1);
    *(_QWORD *)&v69 = v5;
    DWORD2(v69) = 0;
    v6 = (char *)qword_1E5DD769930;
    if ( !v5[25] )
    {
      do
      {
        *(_QWORD *)&v69 = v5;
        v7 = sub_1E5DCC2E140((_QWORD *)v5 + 4, v2);
        if ( v7 >= 0 )
        {
          DWORD2(v69) = 1;
          v6 = v5;
        }
        else
        {
          DWORD2(v69) = 0;
        }
        v8 = v5 + 16;
        if ( v7 >= 0 )
          v8 = v5;
        v5 = *(char **)v8;
      }
      while ( !*(_BYTE *)(*(_QWORD *)v8 + 25LL) );
    }
    if ( v6[25] || sub_1E5DCC2E140(v2, (_QWORD *)v6 + 4) < 0 )
    {
      if ( qword_1E5DD769938 == 0x2E8BA2E8BA2E8BALL )
        sub_1E5DCC2D740();
      v9 = sub_1E5DD09BEE4(88);
      sub_1E5DCC0F400(v9 + 32, (__int64)v2);
      *(_QWORD *)(v9 + 64) = 0;
      *(_QWORD *)(v9 + 72) = 0;
      *(_QWORD *)(v9 + 80) = 0;
      *(_QWORD *)v9 = v4;
      *(_QWORD *)(v9 + 8) = v4;
      *(_QWORD *)(v9 + 16) = v4;
      *(_WORD *)(v9 + 24) = 0;
      v72 = v69;
      v6 = (char *)sub_1E5DCC2E560(&qword_1E5DD769930, (__int64)&v72, v9);
      v2 = (__int64 *)qword_1E5DD76B570;
    }
    v10 = *((_QWORD *)v6 + 8);
    v11 = *((_QWORD *)v6 + 9);
    if ( v10 != v11 && (unsigned __int8)sub_1E5DCD8A500(v11 - 64, v2 + 4) )
    {
      v12 = (const void **)sub_1E5DCC28FC0(&v69, 0xAAAAAAAAAAAAAAABuLL * ((v11 - v10) >> 5) + 1);
      v13 = sub_1E5DCC20E50(v12, 0, " (variation ", 0xCu);
      *(_OWORD *)&v74[1] = 0;
      si128 = 0;
      *(_OWORD *)&v74[1] = *(_OWORD *)v13;
      si128 = *((__m128i *)v13 + 1);
      v13[3] = (const void *)15;
      *(_BYTE *)v13 = 0;
      v13[2] = nullptr;
      v14 = sub_1E5DCC2A7F0((void **)&v74[1], ")", 1u);
      v79 = *(_OWORD *)v14;
      v15 = (__int128 *)v79;
      v80 = *((__m128i *)v14 + 1);
      v16 = v80;
      *(_BYTE *)v14 = 0;
      v14[2] = nullptr;
      v14[3] = (void *)15;
      v17 = &v79;
      if ( _mm_srli_si128(v16, 8).m128i_u64[0] > 0xF )
        v17 = v15;
      sub_1E5DCC2A7F0((void **)qword_1E5DD76B570, v17, v16.m128i_u64[0]);
      std::string::_Tidy_deallocate((__int64)&v79);
      std::string::_Tidy_deallocate((__int64)&v74[1]);
      std::string::_Tidy_deallocate((__int64)&v69);
      v2 = (__int64 *)qword_1E5DD76B570;
    }
    v18 = *((_QWORD *)v6 + 9);
    if ( 0xAAAAAAAAAAAAAAABuLL * ((v18 - *((_QWORD *)v6 + 8)) >> 5) < 0x14 )
    {
      if ( v18 == *((_QWORD *)v6 + 10) )
      {
        sub_1E5DCD8B800(v6 + 64, *((_QWORD *)v6 + 9), v2);
      }
      else
      {
        sub_1E5DCC0F400(v18, (__int64)v2);
        sub_1E5DCC793D0((unsigned __int64 *)(v18 + 32), v2 + 4);
        *(_BYTE *)(v18 + 56) = *((_BYTE *)v2 + 56);
        *(_BYTE *)(v18 + 57) = *((_BYTE *)v2 + 57);
        sub_1E5DCC0F400(v18 + 64, (__int64)(v2 + 8));
        *((_QWORD *)v6 + 9) += 96LL;
      }
      v2 = (__int64 *)qword_1E5DD76B570;
    }
    v19 = &qword_1E5DD2FA750;
    v20 = qword_1E5DD2FA750;
    v21 = *((_QWORD *)&xmmword_1E5DD2FA760 + 1);
    if ( *((_QWORD *)&xmmword_1E5DD2FA760 + 1) > 0xFu )
      v19 = (__int64 *)qword_1E5DD2FA750;
    v22 = 0xCBF29CE484222325uLL;
    v23 = 0;
    for ( i = xmmword_1E5DD2FA760; v23 < (unsigned __int64)xmmword_1E5DD2FA760; ++v23 )
      v22 = 0x100000001B3LL * (*((unsigned __int8 *)v19 + v23) ^ (unsigned __int64)v22);
    v25 = 2 * (qword_1E5DD7699B0 & v22);
    v26 = *(_QWORD **)(qword_1E5DD769998 + 8 * v25 + 8);
    v27 = qword_1E5DD769988;
    if ( v26 == (_QWORD *)qword_1E5DD769988 )
    {
LABEL_45:
      v26 = nullptr;
    }
    else
    {
      v28 = *(_QWORD **)(qword_1E5DD769998 + 8 * v25);
      while ( 1 )
      {
        v29 = v26 + 2;
        if ( v26[5] > 0xFu )
          v29 = (_QWORD *)*v29;
        v25 = (__int64)&qword_1E5DD2FA750;
        if ( v21 > 0xF )
          v25 = v20;
        if ( i == v26[4] && (!i || !memcmp((const void *)v25, v29, i)) )
          break;
        if ( v26 == v28 )
          goto LABEL_45;
        v26 = (_QWORD *)v26[1];
      }
    }
    v30 = (_QWORD *)v27;
    if ( v26 )
      v30 = v26;
    if ( v30 != (_QWORD *)v27 )
    {
      sub_1E5DCD6A680("outgoing", &qword_1E5DD2FA750);
      v2 = (__int64 *)qword_1E5DD76B570;
    }
    if ( v2 && *((_BYTE *)v2 + 57) )
    {
      *(_OWORD *)&v74[1] = 0;
      si128 = 0;
      v74[1] = operator_new(0x20u);
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839C0);
      strcpy((char *)v74[1], "netlogger_block_log");
      v31 = sub_1E5DCC10600((__int64)&unk_1E5DD76E200, (__int64)&v72, &v74[1]);
      v33 = *(_QWORD *)v31;
      v34 = *(_BYTE *)(*(_QWORD *)v31 + 48LL);
      if ( si128.m128i_i64[1] > 0xFuLL )
      {
        v35 = (void *)v74[1];
        if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
        {
          v35 = *(void **)(v74[1] - 8LL);
          if ( (unsigned __int64)(v74[1] - (_QWORD)v35 - 8LL) > 0x1F )
            invalid_parameter_noinfo_noreturn();
        }
        operator_delete(v35);
      }
      if ( v34 )
      {
        v36 = qword_1E5DD76B570;
        v37 = *((_QWORD *)qword_1E5DD76B570 + 2);
        v38 = (char *)qword_1E5DD76B570;
        if ( *((_QWORD *)qword_1E5DD76B570 + 3) > 0xFu )
          v38 = *(char **)qword_1E5DD76B570;
        if ( v37 < 0xC
          || (v39 = &v38[v37], v40 = sub_1E5DD09FBB0(v38, &v38[v37], " (variation ", 12), (char *)v40 == v39) )
        {
          v41 = -1;
        }
        else
        {
          v41 = v40 - (_QWORD)v38;
        }
        v42 = (const void **)sub_1E5DCC36AE0(v36, &v72, 0, v41);
        v43 = sub_1E5DCC20E50(v42, 0, "blocked ", 8u);
        v44 = *(_OWORD *)v43;
        v79 = *(_OWORD *)v43;
        v80 = *((__m128i *)v43 + 1);
        v45 = v80;
        *(_BYTE *)v43 = 0;
        v43[2] = nullptr;
        v43[3] = (const void *)15;
        std::string::_Tidy_deallocate((__int64)&v72);
        v46 = &v79;
        if ( _mm_srli_si128(v45, 8).m128i_u64[0] > 0xF )
          v46 = (__int128 *)v44;
        sub_1E5DCE7CD20(v46, 0);
        std::string::_Tidy_deallocate((__int64)&v79);
      }
      sub_1E5DCD8B0D0(v33, 0, v32);
      if ( dword_1E5DD76E740 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                         + 16LL)
        && (sub_1E5DD09BE68(&dword_1E5DD76E740), dword_1E5DD76E740 == -1) )
      {
        v69 = 0;
        v70 = 5;
        v71 = 15;
        strcpy((char *)&v69, "Abort");
        v72 = 0;
        v73 = 3;
        v74[0] = 15;
        LOWORD(v72) = *(_WORD *)"net";
        WORD1(v72) = (unsigned __int8)aNet[2];
        qword_1E5DD76E738 = (__int64 (__fastcall *)(_QWORD))sub_1E5DCC93C00(&v72, (__int64 *)&v69);
        sub_1E5DD09BDFC(&dword_1E5DD76E740);
        qword_1E5DD76E738(a1);
        v47 = 0;
      }
      else
      {
        qword_1E5DD76E738(a1);
        v47 = 0;
      }
      goto LABEL_121;
    }
    sub_1E5DCD8B0D0(v25, 0, v19);
  }
  sub_1E5DCC57020(&v81);
  v48 = v81;
  v49 = v82;
  if ( v81 == v82 )
    goto LABEL_119;
  do
  {
    v50 = *(_QWORD *)(v48 + 32);
    v72 = 0;
    v73 = 0;
    v74[0] = 0;
    *(_QWORD *)&v72 = operator_new(0x20u);
    v73 = 16;
    v74[0] = 31;
    strcpy((char *)v72, "net.SendToServer");
    if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD769608, v50, (size_t *)&v72) )
    {
      v69 = 0;
      v70 = 0;
      v71 = 0;
      v51 = v77;
      v52 = (__int128 *)v76;
      if ( v78 > 0xF )
        v52 = (__int128 *)v76[0];
      if ( v77 > 0x7FFFFFFFFFFFFFFFLL )
        std::_Xlength_error();
      if ( v77 > 0xF )
      {
        v53 = v77 | 0xF;
        if ( (v77 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( v53 < 0x16 )
            v53 = 22;
        }
        else
        {
          v53 = 0x7FFFFFFFFFFFFFFFLL;
        }
        *(_QWORD *)&v69 = operator_new(v53 + 1);
        v70 = v51;
        v71 = v53;
        memmove((void *)v69, v52, v51 + 1);
      }
      else
      {
        v70 = v77;
        v71 = 15;
        v69 = *v52;
      }
      sub_1E5DCC55850(v50, &v69);
      v69 = 0;
      v70 = 0;
      v71 = 0;
      v54 = xmmword_1E5DD2FA760;
      v55 = &qword_1E5DD2FA750;
      if ( *((_QWORD *)&xmmword_1E5DD2FA760 + 1) > 0xFu )
        v55 = (__int64 *)qword_1E5DD2FA750;
      if ( (unsigned __int64)xmmword_1E5DD2FA760 > 0x7FFFFFFFFFFFFFFFLL )
        std::_Xlength_error();
      if ( (unsigned __int64)xmmword_1E5DD2FA760 > 0xF )
      {
        v56 = xmmword_1E5DD2FA760 | 0xF;
        if ( ((unsigned __int64)xmmword_1E5DD2FA760 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( v56 < 0x16 )
            v56 = 22;
        }
        else
        {
          v56 = 0x7FFFFFFFFFFFFFFFLL;
        }
        *(_QWORD *)&v69 = operator_new(v56 + 1);
        v70 = v54;
        v71 = v56;
        memmove((void *)v69, v55, v54 + 1);
      }
      else
      {
        v70 = xmmword_1E5DD2FA760;
        v71 = 15;
        v69 = *(_OWORD *)v55;
      }
      sub_1E5DCC55850(v50, &v69);
      v79 = 0;
      v80 = 0u;
      *(_QWORD *)&v79 = operator_new(0x20u);
      v80.m128i_i64[0] = 16;
      v80.m128i_i64[1] = 31;
      strcpy((char *)v79, "net.SendToServer");
      sub_1E5DCD4CE20((_QWORD *)qword_1E5DD769608, v50, (size_t *)&v79, 2u);
    }
    v48 += 40;
  }
  while ( v48 != v49 );
  v57 = v82;
  v58 = v81;
  if ( v81 == v82 )
  {
LABEL_119:
    v47 = qword_1E5DD3EA710(a1);
    goto LABEL_120;
  }
  while ( 1 )
  {
    v59 = *(_QWORD *)(v58 + 32);
    v69 = 0;
    v70 = 0;
    v71 = 0;
    *(_QWORD *)&v69 = operator_new(0x20u);
    v70 = 16;
    v71 = 31;
    strcpy((char *)v69, "net.SendToServer");
    if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD769600, v59, (size_t *)&v69) )
      break;
LABEL_118:
    v58 += 40;
    if ( v58 == v57 )
      goto LABEL_119;
  }
  v69 = 0;
  v70 = 0;
  v71 = 0;
  v60 = v77;
  v61 = (__int128 *)v76;
  if ( v78 > 0xF )
    v61 = (__int128 *)v76[0];
  if ( v77 > 0x7FFFFFFFFFFFFFFFLL )
    std::_Xlength_error();
  if ( v77 > 0xF )
  {
    v62 = v77 | 0xF;
    if ( (v77 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( v62 < 0x16 )
        v62 = 22;
    }
    else
    {
      v62 = 0x7FFFFFFFFFFFFFFFLL;
    }
    *(_QWORD *)&v69 = operator_new(v62 + 1);
    v70 = v60;
    v71 = v62;
    memmove((void *)v69, v61, v60 + 1);
  }
  else
  {
    v70 = v77;
    v71 = 15;
    v69 = *v61;
  }
  sub_1E5DCC55850(v59, &v69);
  v69 = 0;
  v70 = 0;
  v71 = 0;
  v63 = xmmword_1E5DD2FA760;
  v64 = &qword_1E5DD2FA750;
  if ( *((_QWORD *)&xmmword_1E5DD2FA760 + 1) > 0xFu )
    v64 = (__int64 *)qword_1E5DD2FA750;
  if ( (unsigned __int64)xmmword_1E5DD2FA760 > 0x7FFFFFFFFFFFFFFFLL )
    std::_Xlength_error();
  if ( (unsigned __int64)xmmword_1E5DD2FA760 > 0xF )
  {
    v65 = xmmword_1E5DD2FA760 | 0xF;
    if ( ((unsigned __int64)xmmword_1E5DD2FA760 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( v65 < 0x16 )
        v65 = 22;
    }
    else
    {
      v65 = 0x7FFFFFFFFFFFFFFFLL;
    }
    *(_QWORD *)&v69 = operator_new(v65 + 1);
    v70 = v63;
    v71 = v65;
    memmove((void *)v69, v64, v63 + 1);
  }
  else
  {
    v70 = xmmword_1E5DD2FA760;
    v71 = 15;
    v69 = *(_OWORD *)v64;
  }
  sub_1E5DCC55850(v59, &v69);
  *(_OWORD *)&v74[1] = 0;
  si128 = 0u;
  v74[1] = operator_new(0x20u);
  si128.m128i_i64[0] = 16;
  si128.m128i_i64[1] = 31;
  strcpy((char *)v74[1], "net.SendToServer");
  v66 = sub_1E5DCD4D410((_QWORD *)qword_1E5DD769600, v59, (__int64)&v74[1], 2u, 1);
  if ( !sub_1E5DCC55C00(v59, 0xFFFFFFFF) || (unsigned int)qword_1E5DD3EA160(v59, 0xFFFFFFFFLL) != 1 )
  {
    sub_1E5DCC55E80(v59, v66);
    goto LABEL_118;
  }
  sub_1E5DCC55E80(v59, v66);
  v68 = qword_1E5DD3EA688(a1);
  if ( v68 > 0 )
    sub_1E5DCC55E80(a1, v68);
  v47 = 0;
LABEL_120:
  sub_1E5DCC0EAC0(&v81);
LABEL_121:
  if ( v78 > 0xF )
  {
    v67 = (void *)v76[0];
    if ( v78 + 1 >= 0x1000 )
    {
      v67 = *(void **)(v76[0] - 8LL);
      if ( (unsigned __int64)(v76[0] - (_QWORD)v67 - 8LL) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v67);
  }
  return v47;
}

