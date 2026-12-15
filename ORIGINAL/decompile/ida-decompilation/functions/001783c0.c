// RVA 0x1783C0  EA 0x1E5DCD783C0  size 3176
// name sub_1E5DCD783C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD783C0(__int64 a1)
{
  __int64 v2; // r8
  __int64 v3; // r9
  __int64 *v4; // rsi
  _QWORD *v5; // rdx
  LPVOID v6; // r14
  char *v7; // rbx
  char *v8; // rdi
  char v9; // cl
  char *v10; // rax
  __int64 v11; // r9
  __int64 v12; // rdi
  __int64 v13; // r14
  __int64 v14; // rbx
  __int64 *v15; // rax
  unsigned __int64 *v16; // rax
  unsigned __int64 *v17; // rax
  __int128 *v18; // xmm0_8
  __m128i v19; // xmm1
  __int128 *v20; // rdx
  __int64 v21; // rbx
  __int64 *v22; // r8
  __int64 v23; // r14
  unsigned __int64 v24; // r15
  __int64 v25; // rcx
  unsigned __int64 v26; // rdx
  __int64 v27; // rdi
  __int64 v28; // rcx
  _QWORD *v29; // rbx
  __int64 v30; // r13
  _QWORD *v31; // r12
  _QWORD *v32; // rdx
  _QWORD *v33; // rax
  __int64 v34; // rax
  __int64 v35; // r8
  __int64 v36; // rcx
  char v37; // bl
  void *v38; // rcx
  _QWORD *v39; // rdi
  unsigned __int64 v40; // rax
  char *v41; // rsi
  char *v42; // rbx
  __int64 v43; // rax
  unsigned __int64 v44; // r12
  __int64 *v45; // rax
  unsigned __int64 *v46; // rax
  __int128 v47; // xmm6
  __m128i v48; // xmm7
  __int128 *v49; // rcx
  unsigned int v50; // ebx
  __int64 v51; // rdi
  __int64 v52; // r13
  __int64 v53; // r15
  unsigned __int64 v54; // rsi
  __int128 *v55; // r14
  unsigned __int64 v56; // rbx
  unsigned __int64 v57; // rsi
  __int64 *v58; // r14
  unsigned __int64 v59; // rbx
  __int64 v60; // r13
  __int64 v61; // rdi
  __int64 v62; // r14
  unsigned __int64 v63; // rsi
  __int128 *v64; // r15
  unsigned __int64 v65; // rbx
  unsigned __int64 v66; // rsi
  __int64 *v67; // r15
  unsigned __int64 v68; // rbx
  unsigned int v69; // ebx
  void *v70; // rcx
  signed int v71; // eax
  __int128 v72; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int64 v73; // [rsp+48h] [rbp-C0h]
  __int64 v74; // [rsp+50h] [rbp-B8h]
  __int128 v75; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v76; // [rsp+68h] [rbp-A0h]
  _QWORD v77[3]; // [rsp+70h] [rbp-98h] BYREF
  __m128i si128; // [rsp+88h] [rbp-80h]
  _QWORD v79[2]; // [rsp+98h] [rbp-70h] BYREF
  unsigned __int64 v80; // [rsp+A8h] [rbp-60h]
  unsigned __int64 v81; // [rsp+B0h] [rbp-58h]
  __int128 v82; // [rsp+B8h] [rbp-50h] BYREF
  __m128i v83; // [rsp+C8h] [rbp-40h]
  __int64 v84; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v85; // [rsp+E0h] [rbp-28h]

  if ( !byte_1E5DD3EA0BE )
    return qword_1E5DD3EA710(a1);
  sub_1E5DCC52A80((__int64)v79, a1, 1u);
  sub_1E5DCD8A420("net.SendToServer()");
  v4 = (__int64 *)qword_1E5DD76B570;
  if ( qword_1E5DD76B570 )
  {
    if ( (char *)qword_1E5DD76B570 + 64 != (char *)v79 )
    {
      v5 = v79;
      if ( v81 > 0xF )
        v5 = (_QWORD *)v79[0];
      sub_1E5DCC2A700((__int64)qword_1E5DD76B570 + 64, (__int64)v5, v80);
      v4 = (__int64 *)qword_1E5DD76B570;
    }
    v6 = qword_1E5DD769930;
    v7 = *((char **)qword_1E5DD769930 + 1);
    *(_QWORD *)&v72 = v7;
    DWORD2(v72) = 0;
    v8 = (char *)qword_1E5DD769930;
    if ( !v7[25] )
    {
      do
      {
        *(_QWORD *)&v72 = v7;
        v9 = sub_1E5DCC2E140((_QWORD *)v7 + 4, v4, v2, v3);
        if ( v9 >= 0 )
        {
          DWORD2(v72) = 1;
          v8 = v7;
        }
        else
        {
          DWORD2(v72) = 0;
        }
        v10 = v7 + 16;
        if ( v9 >= 0 )
          v10 = v7;
        v7 = *(char **)v10;
      }
      while ( !*(_BYTE *)(*(_QWORD *)v10 + 25LL) );
    }
    if ( v8[25] || sub_1E5DCC2E140(v4, (_QWORD *)v8 + 4, v2, v3) < 0 )
    {
      if ( qword_1E5DD769938 == 0x2E8BA2E8BA2E8BALL )
        sub_1E5DCC2D740();
      v12 = sub_1E5DD09BEE4(88);
      sub_1E5DCC0F400(v12 + 32, (__int64)v4);
      *(_QWORD *)(v12 + 64) = 0;
      *(_QWORD *)(v12 + 72) = 0;
      *(_QWORD *)(v12 + 80) = 0;
      *(_QWORD *)v12 = v6;
      *(_QWORD *)(v12 + 8) = v6;
      *(_QWORD *)(v12 + 16) = v6;
      *(_WORD *)(v12 + 24) = 0;
      v75 = v72;
      v8 = (char *)sub_1E5DCC2E560(&qword_1E5DD769930, (__int64)&v75, v12);
      v4 = (__int64 *)qword_1E5DD76B570;
    }
    v13 = *((_QWORD *)v8 + 8);
    v14 = *((_QWORD *)v8 + 9);
    if ( v13 != v14 && (unsigned __int8)sub_1E5DCD8A500(v14 - 64, v4 + 4) )
    {
      v15 = sub_1E5DCC28FC0((__int64 *)&v72, 0xAAAAAAAAAAAAAAABuLL * ((v14 - v13) >> 5) + 1);
      v16 = sub_1E5DCC20E50((unsigned __int64 *)v15, 0, (unsigned __int64)" (variation ", 0xCu);
      *(_OWORD *)&v77[1] = 0;
      si128 = 0;
      *(_OWORD *)&v77[1] = *(_OWORD *)v16;
      si128 = *((__m128i *)v16 + 1);
      v16[3] = 15;
      *(_BYTE *)v16 = 0;
      v16[2] = 0;
      v17 = sub_1E5DCC2A7F0(&v77[1], (__int64)")", 1u);
      v82 = *(_OWORD *)v17;
      v18 = (__int128 *)v82;
      v83 = *((__m128i *)v17 + 1);
      v19 = v83;
      *(_BYTE *)v17 = 0;
      v17[2] = 0;
      v17[3] = 15;
      v20 = &v82;
      if ( _mm_srli_si128(v19, 8).m128i_u64[0] > 0xF )
        v20 = v18;
      sub_1E5DCC2A7F0((unsigned __int64 *)qword_1E5DD76B570, (__int64)v20, v19.m128i_u64[0]);
      sub_1E5DCC10CE0((__int64)&v82);
      sub_1E5DCC10CE0((__int64)&v77[1]);
      sub_1E5DCC10CE0((__int64)&v72);
      v4 = (__int64 *)qword_1E5DD76B570;
    }
    v21 = *((_QWORD *)v8 + 9);
    if ( 0xAAAAAAAAAAAAAAABuLL * ((v21 - *((_QWORD *)v8 + 8)) >> 5) < 0x14 )
    {
      if ( v21 == *((_QWORD *)v8 + 10) )
      {
        sub_1E5DCD8B800(v8 + 64, *((_QWORD *)v8 + 9), v4);
      }
      else
      {
        sub_1E5DCC0F400(v21, (__int64)v4);
        sub_1E5DCC793D0((unsigned __int64 *)(v21 + 32), v4 + 4);
        *(_BYTE *)(v21 + 56) = *((_BYTE *)v4 + 56);
        *(_BYTE *)(v21 + 57) = *((_BYTE *)v4 + 57);
        sub_1E5DCC0F400(v21 + 64, (__int64)(v4 + 8));
        *((_QWORD *)v8 + 9) += 96LL;
      }
      v4 = (__int64 *)qword_1E5DD76B570;
    }
    v22 = &qword_1E5DD2FA750;
    v23 = qword_1E5DD2FA750;
    v24 = *((_QWORD *)&xmmword_1E5DD2FA760 + 1);
    if ( *((_QWORD *)&xmmword_1E5DD2FA760 + 1) > 0xFu )
      v22 = (__int64 *)qword_1E5DD2FA750;
    v25 = 0xCBF29CE484222325uLL;
    v26 = 0;
    v27 = xmmword_1E5DD2FA760;
    if ( (_QWORD)xmmword_1E5DD2FA760 )
    {
      v11 = 0x100000001B3LL;
      do
        v25 = 0x100000001B3LL * (*((unsigned __int8 *)v22 + v26++) ^ (unsigned __int64)v25);
      while ( v26 < (unsigned __int64)xmmword_1E5DD2FA760 );
    }
    v28 = 2 * (qword_1E5DD7699B0 & v25);
    v29 = *(_QWORD **)(qword_1E5DD769998 + 8 * v28 + 8);
    v30 = qword_1E5DD769988;
    if ( v29 == (_QWORD *)qword_1E5DD769988 )
    {
LABEL_46:
      v29 = nullptr;
    }
    else
    {
      v31 = *(_QWORD **)(qword_1E5DD769998 + 8 * v28);
      while ( 1 )
      {
        v32 = v29 + 2;
        if ( v29[5] > 0xFu )
          v32 = (_QWORD *)*v32;
        v28 = (__int64)&qword_1E5DD2FA750;
        if ( v24 > 0xF )
          v28 = v23;
        if ( v27 == v29[4] && (!v27 || !(unsigned int)sub_1E5DD16BBF0(v28, v32, v27, v11)) )
          break;
        if ( v29 == v31 )
          goto LABEL_46;
        v29 = (_QWORD *)v29[1];
      }
    }
    v33 = (_QWORD *)v30;
    if ( v29 )
      v33 = v29;
    if ( v33 != (_QWORD *)v30 )
    {
      sub_1E5DCD6A680((__int64)"outgoing", &qword_1E5DD2FA750);
      v4 = (__int64 *)qword_1E5DD76B570;
    }
    if ( v4 && *((_BYTE *)v4 + 57) )
    {
      *(_OWORD *)&v77[1] = 0;
      si128 = 0;
      v77[1] = sub_1E5DCC108E0(0x20u);
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839C0);
      strcpy((char *)v77[1], "netlogger_block_log");
      v34 = sub_1E5DCC10600((__int64)&unk_1E5DD76E200, (__int64)&v75, &v77[1]);
      v36 = *(_QWORD *)v34;
      v37 = *(_BYTE *)(*(_QWORD *)v34 + 48LL);
      if ( si128.m128i_i64[1] > 0xFuLL )
      {
        v38 = (void *)v77[1];
        if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
        {
          v38 = *(void **)(v77[1] - 8LL);
          if ( (unsigned __int64)(v77[1] - (_QWORD)v38 - 8LL) > 0x1F )
          {
            sub_1E5DD0C2024(0, 0, 0, 0, 0);
            __debugbreak();
          }
        }
        sub_1E5DD09C290(v38);
      }
      if ( v37 )
      {
        v39 = qword_1E5DD76B570;
        v40 = *((_QWORD *)qword_1E5DD76B570 + 2);
        v41 = (char *)qword_1E5DD76B570;
        if ( *((_QWORD *)qword_1E5DD76B570 + 3) > 0xFu )
          v41 = *(char **)qword_1E5DD76B570;
        if ( v40 < 0xC
          || (v42 = &v41[v40], v43 = sub_1E5DD09FBB0(v41, &v41[v40], " (variation ", 12), (char *)v43 == v42) )
        {
          v44 = -1;
        }
        else
        {
          v44 = v43 - (_QWORD)v41;
        }
        v45 = sub_1E5DCC36AE0(v39, (__int64 *)&v75, 0, v44);
        v46 = sub_1E5DCC20E50((unsigned __int64 *)v45, 0, (unsigned __int64)"blocked ", 8u);
        v47 = *(_OWORD *)v46;
        v82 = *(_OWORD *)v46;
        v83 = *((__m128i *)v46 + 1);
        v48 = v83;
        *(_BYTE *)v46 = 0;
        v46[2] = 0;
        v46[3] = 15;
        sub_1E5DCC10CE0((__int64)&v75);
        v49 = &v82;
        if ( _mm_srli_si128(v48, 8).m128i_u64[0] > 0xF )
          v49 = (__int128 *)v47;
        sub_1E5DCE7CD20(v49, 0);
        sub_1E5DCC10CE0((__int64)&v82);
      }
      sub_1E5DCD8B0D0(v36, 0, v35);
      if ( dword_1E5DD76E740 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                         + 16LL)
        && (sub_1E5DD09BE68(&dword_1E5DD76E740), dword_1E5DD76E740 == -1) )
      {
        v72 = 0;
        v73 = 5;
        v74 = 15;
        strcpy((char *)&v72, "Abort");
        v75 = 0;
        v76 = 3;
        v77[0] = 15;
        LOWORD(v75) = *(_WORD *)"net";
        WORD1(v75) = (unsigned __int8)aNet[2];
        qword_1E5DD76E738 = (__int64 (__fastcall *)(_QWORD))sub_1E5DCC93C00(&v75, (__int64 *)&v72);
        sub_1E5DD09BDFC(&dword_1E5DD76E740);
        qword_1E5DD76E738(a1);
        v50 = 0;
      }
      else
      {
        qword_1E5DD76E738(a1);
        v50 = 0;
      }
      goto LABEL_122;
    }
    sub_1E5DCD8B0D0(v28, 0, v22);
  }
  sub_1E5DCC57020(&v84);
  v51 = v84;
  v52 = v85;
  if ( v84 == v85 )
    goto LABEL_120;
  do
  {
    v53 = *(_QWORD *)(v51 + 32);
    v75 = 0;
    v76 = 0;
    v77[0] = 0;
    *(_QWORD *)&v75 = sub_1E5DCC108E0(0x20u);
    v76 = 16;
    v77[0] = 31;
    strcpy((char *)v75, "net.SendToServer");
    if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD769608, v53, &v75) )
    {
      v72 = 0;
      v73 = 0;
      v74 = 0;
      v54 = v80;
      v55 = (__int128 *)v79;
      if ( v81 > 0xF )
        v55 = (__int128 *)v79[0];
      if ( v80 > 0x7FFFFFFFFFFFFFFFLL )
        sub_1E5DCC05CE0();
      if ( v80 > 0xF )
      {
        v56 = v80 | 0xF;
        if ( (v80 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( v56 < 0x16 )
            v56 = 22;
        }
        else
        {
          v56 = 0x7FFFFFFFFFFFFFFFLL;
        }
        *(_QWORD *)&v72 = sub_1E5DCC108E0(v56 + 1);
        v73 = v54;
        v74 = v56;
        sub_1E5DD16B4D0(v72, v55, v54 + 1);
      }
      else
      {
        v73 = v80;
        v74 = 15;
        v72 = *v55;
      }
      sub_1E5DCC55850(v53, &v72);
      v72 = 0;
      v73 = 0;
      v74 = 0;
      v57 = xmmword_1E5DD2FA760;
      v58 = &qword_1E5DD2FA750;
      if ( *((_QWORD *)&xmmword_1E5DD2FA760 + 1) > 0xFu )
        v58 = (__int64 *)qword_1E5DD2FA750;
      if ( (unsigned __int64)xmmword_1E5DD2FA760 > 0x7FFFFFFFFFFFFFFFLL )
        sub_1E5DCC05CE0();
      if ( (unsigned __int64)xmmword_1E5DD2FA760 > 0xF )
      {
        v59 = xmmword_1E5DD2FA760 | 0xF;
        if ( ((unsigned __int64)xmmword_1E5DD2FA760 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( v59 < 0x16 )
            v59 = 22;
        }
        else
        {
          v59 = 0x7FFFFFFFFFFFFFFFLL;
        }
        *(_QWORD *)&v72 = sub_1E5DCC108E0(v59 + 1);
        v73 = v57;
        v74 = v59;
        sub_1E5DD16B4D0(v72, v58, v57 + 1);
      }
      else
      {
        v73 = xmmword_1E5DD2FA760;
        v74 = 15;
        v72 = *(_OWORD *)v58;
      }
      sub_1E5DCC55850(v53, &v72);
      v82 = 0;
      v83 = 0u;
      *(_QWORD *)&v82 = sub_1E5DCC108E0(0x20u);
      v83.m128i_i64[0] = 16;
      v83.m128i_i64[1] = 31;
      strcpy((char *)v82, "net.SendToServer");
      sub_1E5DCD4CE20((_QWORD *)qword_1E5DD769608, v53, &v82, 2u);
    }
    v51 += 40;
  }
  while ( v51 != v52 );
  v60 = v85;
  v61 = v84;
  if ( v84 == v85 )
  {
LABEL_120:
    v50 = qword_1E5DD3EA710(a1);
    goto LABEL_121;
  }
  while ( 1 )
  {
    v62 = *(_QWORD *)(v61 + 32);
    v72 = 0;
    v73 = 0;
    v74 = 0;
    *(_QWORD *)&v72 = sub_1E5DCC108E0(0x20u);
    v73 = 16;
    v74 = 31;
    strcpy((char *)v72, "net.SendToServer");
    if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD769600, v62, &v72) )
      break;
LABEL_119:
    v61 += 40;
    if ( v61 == v60 )
      goto LABEL_120;
  }
  v72 = 0;
  v73 = 0;
  v74 = 0;
  v63 = v80;
  v64 = (__int128 *)v79;
  if ( v81 > 0xF )
    v64 = (__int128 *)v79[0];
  if ( v80 > 0x7FFFFFFFFFFFFFFFLL )
    sub_1E5DCC05CE0();
  if ( v80 > 0xF )
  {
    v65 = v80 | 0xF;
    if ( (v80 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( v65 < 0x16 )
        v65 = 22;
    }
    else
    {
      v65 = 0x7FFFFFFFFFFFFFFFLL;
    }
    *(_QWORD *)&v72 = sub_1E5DCC108E0(v65 + 1);
    v73 = v63;
    v74 = v65;
    sub_1E5DD16B4D0(v72, v64, v63 + 1);
  }
  else
  {
    v73 = v80;
    v74 = 15;
    v72 = *v64;
  }
  sub_1E5DCC55850(v62, &v72);
  v72 = 0;
  v73 = 0;
  v74 = 0;
  v66 = xmmword_1E5DD2FA760;
  v67 = &qword_1E5DD2FA750;
  if ( *((_QWORD *)&xmmword_1E5DD2FA760 + 1) > 0xFu )
    v67 = (__int64 *)qword_1E5DD2FA750;
  if ( (unsigned __int64)xmmword_1E5DD2FA760 > 0x7FFFFFFFFFFFFFFFLL )
    goto LABEL_138;
  if ( (unsigned __int64)xmmword_1E5DD2FA760 > 0xF )
  {
    v68 = xmmword_1E5DD2FA760 | 0xF;
    if ( ((unsigned __int64)xmmword_1E5DD2FA760 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( v68 < 0x16 )
        v68 = 22;
    }
    else
    {
      v68 = 0x7FFFFFFFFFFFFFFFLL;
    }
    *(_QWORD *)&v72 = sub_1E5DCC108E0(v68 + 1);
    v73 = v66;
    v74 = v68;
    sub_1E5DD16B4D0(v72, v67, v66 + 1);
  }
  else
  {
    v73 = xmmword_1E5DD2FA760;
    v74 = 15;
    v72 = *(_OWORD *)v67;
  }
  sub_1E5DCC55850(v62, &v72);
  *(_OWORD *)&v77[1] = 0;
  si128 = 0u;
  v77[1] = sub_1E5DCC108E0(0x20u);
  si128.m128i_i64[0] = 16;
  si128.m128i_i64[1] = 31;
  strcpy((char *)v77[1], "net.SendToServer");
  v69 = sub_1E5DCD4D410((_QWORD *)qword_1E5DD769600, v62, (__int64)&v77[1], 2u, 1);
  if ( !sub_1E5DCC55C00(v62, 0xFFFFFFFF) || (unsigned int)qword_1E5DD3EA160(v62, 0xFFFFFFFFLL) != 1 )
  {
    sub_1E5DCC55E80(v62, v69);
    goto LABEL_119;
  }
  sub_1E5DCC55E80(v62, v69);
  v71 = qword_1E5DD3EA688(a1);
  if ( v71 > 0 )
    sub_1E5DCC55E80(a1, v71);
  v50 = 0;
LABEL_121:
  sub_1E5DCC0EAC0(&v84);
LABEL_122:
  if ( v81 > 0xF )
  {
    v70 = (void *)v79[0];
    if ( v81 + 1 >= 0x1000 )
    {
      v70 = *(void **)(v79[0] - 8LL);
      if ( (unsigned __int64)(v79[0] - (_QWORD)v70 - 8LL) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_138:
        sub_1E5DCC05CE0();
      }
    }
    sub_1E5DD09C290(v70);
  }
  return v50;
}

