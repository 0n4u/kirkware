// RVA 0x1793E0  EA 0x1E5DCD793E0  size 3571
// name sub_1E5DCD793E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD793E0(__int64 a1)
{
  int v2; // esi
  _QWORD *v3; // rcx
  _QWORD *v4; // rdx
  __int64 *v5; // rbx
  __int64 v6; // r14
  __int64 v7; // rsi
  __int64 *v8; // rax
  unsigned __int64 *v9; // rax
  unsigned __int64 *v10; // rax
  __int128 *v11; // xmm0_8
  __m128i v12; // xmm1
  __int128 *v13; // rdx
  _QWORD *v14; // rax
  __int64 v15; // rcx
  __int64 v16; // r15
  __int64 i; // r13
  __int64 v18; // r12
  unsigned __int64 v19; // rsi
  __int128 *v20; // r14
  unsigned __int64 v21; // rbx
  _QWORD *v22; // rax
  __int64 v23; // r9
  __int64 *v24; // r14
  __int64 *v25; // rbx
  __int64 *v26; // rdx
  __int64 *v27; // r8
  __int64 v28; // r12
  unsigned __int64 v29; // r13
  __int64 v30; // rcx
  unsigned __int64 v31; // rdx
  unsigned __int64 v32; // rsi
  __int64 v33; // rcx
  _QWORD *v34; // rbx
  __int64 v35; // rdx
  _QWORD *v36; // r15
  _QWORD *v37; // rdx
  __int64 *v38; // rcx
  _QWORD *v39; // rax
  unsigned __int64 *v40; // rax
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // r8
  __int64 v44; // r13
  __int64 j; // r12
  __int64 v46; // r15
  unsigned __int64 v47; // rsi
  __int128 *v48; // r14
  unsigned __int64 v49; // rbx
  unsigned __int64 v50; // rsi
  __int64 *v51; // r14
  unsigned __int64 v52; // rbx
  int v53; // esi
  double v54; // xmm0_8
  __int64 v55; // rcx
  _QWORD *v56; // rax
  unsigned __int64 v57; // rcx
  char v58; // bl
  void *v59; // rcx
  __int64 *v60; // rdx
  unsigned __int64 *v61; // rax
  void *v62; // rcx
  __int128 *v63; // rcx
  void *v64; // rcx
  __int64 *v65; // rdx
  void *v66; // rcx
  void *v67; // rcx
  __int128 v69; // [rsp+38h] [rbp-D0h] BYREF
  __int128 v70; // [rsp+48h] [rbp-C0h]
  __int64 v71[2]; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int64 v72; // [rsp+68h] [rbp-A0h]
  unsigned __int64 v73; // [rsp+70h] [rbp-98h]
  __int128 v74; // [rsp+78h] [rbp-90h] BYREF
  __int128 v75; // [rsp+88h] [rbp-80h]
  __int128 v76; // [rsp+98h] [rbp-70h] BYREF
  __m128i v77; // [rsp+A8h] [rbp-60h]
  _QWORD v78[2]; // [rsp+B8h] [rbp-50h] BYREF
  unsigned __int64 v79; // [rsp+C8h] [rbp-40h]
  unsigned __int64 v80; // [rsp+D0h] [rbp-38h]
  __int64 v81; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v82; // [rsp+E0h] [rbp-28h]
  int v83; // [rsp+170h] [rbp+68h]
  __int64 v84; // [rsp+178h] [rbp+70h] BYREF
  __int64 v85; // [rsp+180h] [rbp+78h] BYREF

  v2 = qword_1E5DD3EA700();
  v83 = v2;
  if ( !(unsigned int)qword_1E5DD3EA130(a1, 0xFFFFFFFFLL) || v2 < 1 )
    return (unsigned int)v2;
  qword_1E5DD3EA128(a1, 0xFFFFFFFFLL);
  sub_1E5DCC52A80((__int64)v78, a1, 1u);
  sub_1E5DCC55ED0(a1, qword_1E5DD76B540);
  qword_1E5DD3EA590(a1);
  sub_1E5DCC58280(1u);
  if ( (unsigned int)qword_1E5DD3EA4B0(a1, 1, 1, 0) )
  {
    sub_1E5DCC58280(0);
    goto LABEL_137;
  }
  sub_1E5DCC58280(0);
  if ( !(unsigned int)qword_1E5DD3EA118(a1, 0xFFFFFFFFLL) )
  {
    sub_1E5DCC55E80(a1, 1u);
    goto LABEL_137;
  }
  sub_1E5DCC557E0(v71, a1, 0xFFFFFFFF);
  sub_1E5DCC55E80(a1, 1u);
  v84 = 0;
  v85 = 0;
  if ( sub_1E5DCD79030(a1, (double *)&v84, (double *)&v85) )
  {
    sub_1E5DCC57020(&v81);
    if ( byte_1E5DD3EA0BD )
    {
      if ( qword_1E5DD76B568 )
      {
        v3 = (char *)qword_1E5DD76B568 + 64;
        if ( !*((_QWORD *)qword_1E5DD76B568 + 10) && v3 != v78 )
        {
          v4 = v78;
          if ( v80 > 0xF )
            v4 = (_QWORD *)v78[0];
          sub_1E5DCC2A700((__int64)v3, (__int64)v4, v79);
        }
        v5 = (__int64 *)((__int64 (*)(void))sub_1E5DCD8B120)();
        if ( 0xAAAAAAAAAAAAAAABuLL * ((v5[1] - *v5) >> 5) < 0x14 )
        {
          sub_1E5DCD8A5A0("end)");
          v6 = *v5;
          v7 = v5[1];
          if ( *v5 != v7 && (unsigned __int8)sub_1E5DCD8A500(v7 - 64, (char *)qword_1E5DD76B568 + 32) )
          {
            v8 = sub_1E5DCC28FC0((__int64 *)&v69, 0xAAAAAAAAAAAAAAABuLL * ((v7 - v6) >> 5) + 1);
            v9 = sub_1E5DCC20E50((unsigned __int64 *)v8, 0, (unsigned __int64)" (variation ", 0xCu);
            v74 = 0;
            v75 = 0u;
            v74 = *(_OWORD *)v9;
            v75 = *((_OWORD *)v9 + 1);
            v9[2] = 0;
            v9[3] = 15;
            *(_BYTE *)v9 = 0;
            v10 = sub_1E5DCC2A7F0((unsigned __int64 *)&v74, (__int64)")", 1u);
            v76 = *(_OWORD *)v10;
            v11 = (__int128 *)v76;
            v77 = *((__m128i *)v10 + 1);
            v12 = v77;
            v10[2] = 0;
            v10[3] = 15;
            *(_BYTE *)v10 = 0;
            v13 = &v76;
            if ( _mm_srli_si128(v12, 8).m128i_u64[0] > 0xF )
              v13 = v11;
            sub_1E5DCC2A7F0((unsigned __int64 *)qword_1E5DD76B568, (__int64)v13, v12.m128i_u64[0]);
            if ( v77.m128i_i64[1] > 0xFuLL )
              sub_1E5DCC11830((__int64)&v76, (void *)v76, v77.m128i_i64[1]);
            if ( *((_QWORD *)&v75 + 1) > 0xFu )
              sub_1E5DCC11830((__int64)&v74, (void *)v74, *((__int64 *)&v75 + 1));
            *(_QWORD *)&v75 = 0;
            *((_QWORD *)&v75 + 1) = 15;
            LOBYTE(v74) = 0;
            sub_1E5DCC10CE0((__int64)&v69);
          }
          sub_1E5DCD8B260(v5, qword_1E5DD76B568);
        }
        v14 = sub_1E5DCC0EDE0((__int64)&unk_1E5DD7699C0, &v74, &qword_1E5DD2FA730);
        v15 = qword_1E5DD7699C8;
        if ( *v14 != qword_1E5DD7699C8 )
          sub_1E5DCD6A680((__int64)"incoming", &qword_1E5DD2FA730);
        sub_1E5DCD8B080(v15, 0);
      }
      v16 = v81;
      for ( i = v82; v16 != i; v16 += 40 )
      {
        v18 = *(_QWORD *)(v16 + 32);
        *(_QWORD *)&v70 = 12;
        *((_QWORD *)&v70 + 1) = 15;
        strcpy((char *)&v69, "net.Received");
        BYTE13(v69) = 0;
        HIWORD(v69) = 0;
        if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD769608, v18, &v69) )
        {
          v69 = 0;
          v70 = 0u;
          v19 = v79;
          v20 = (__int128 *)v78;
          if ( v80 > 0xF )
            v20 = (__int128 *)v78[0];
          if ( v79 > 0x7FFFFFFFFFFFFFFFLL )
            goto LABEL_143;
          if ( v79 > 0xF )
          {
            v21 = v79 | 0xF;
            if ( (v79 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( v21 < 0x16 )
                v21 = 22;
            }
            else
            {
              v21 = 0x7FFFFFFFFFFFFFFFLL;
            }
            *(_QWORD *)&v69 = sub_1E5DCC108E0(v21 + 1);
            *(_QWORD *)&v70 = v19;
            *((_QWORD *)&v70 + 1) = v21;
            sub_1E5DD16B4D0(v69, v20, v19 + 1);
          }
          else
          {
            *(_QWORD *)&v70 = v79;
            *((_QWORD *)&v70 + 1) = 15;
            v69 = *v20;
          }
          sub_1E5DCC55850(v18, &v69);
          v22 = (_QWORD *)sub_1E5DCC0F400((__int64)&v69, (__int64)&qword_1E5DD2FA730);
          sub_1E5DCC55850(v18, v22);
          v77.m128i_i64[0] = 12;
          v77.m128i_i64[1] = 15;
          strcpy((char *)&v76, "net.Received");
          BYTE13(v76) = 0;
          HIWORD(v76) = 0;
          sub_1E5DCD4CE20((_QWORD *)qword_1E5DD769608, v18, &v76, 2u);
        }
      }
    }
    v24 = (__int64 *)sub_1E5DD09BEE4(96);
    v24[7] = 0;
    *(_OWORD *)v24 = 0;
    v24[2] = 0;
    v24[3] = 15;
    *(_BYTE *)v24 = 0;
    v24[4] = 0;
    v24[5] = 0;
    v24[6] = 0;
    *((_OWORD *)v24 + 4) = 0;
    v24[10] = 0;
    v24[11] = 15;
    *((_BYTE *)v24 + 64) = 0;
    v25 = (__int64 *)qword_1E5DD76B568;
    qword_1E5DD76B568 = v24;
    if ( v25 )
    {
      sub_1E5DCC10CE0((__int64)(v25 + 8));
      sub_1E5DCC2A450(v25 + 4);
      sub_1E5DCC10CE0((__int64)v25);
      sub_1E5DD09C290(v25);
      v24 = (__int64 *)qword_1E5DD76B568;
    }
    if ( v24 != v71 )
    {
      v26 = v71;
      if ( v73 > 0xF )
        v26 = (__int64 *)v71[0];
      sub_1E5DCC2A700((__int64)v24, (__int64)v26, v72);
      v24 = (__int64 *)qword_1E5DD76B568;
    }
    v27 = v71;
    v28 = v71[0];
    v29 = v73;
    if ( v73 > 0xF )
      v27 = (__int64 *)v71[0];
    v30 = 0xCBF29CE484222325uLL;
    v31 = 0;
    v32 = v72;
    if ( v72 )
    {
      v23 = 0x100000001B3LL;
      do
        v30 = 0x100000001B3LL * (*((unsigned __int8 *)v27 + v31++) ^ (unsigned __int64)v30);
      while ( v31 < v72 );
    }
    v33 = qword_1E5DD7698E0 & v30;
    v34 = *(_QWORD **)(qword_1E5DD7698C8 + 16 * v33 + 8);
    v35 = qword_1E5DD7698B8;
    if ( v34 != (_QWORD *)qword_1E5DD7698B8 )
    {
      v36 = *(_QWORD **)(qword_1E5DD7698C8 + 16 * v33);
      while ( 1 )
      {
        v37 = v34 + 2;
        if ( v34[5] > 0xFu )
          v37 = (_QWORD *)*v37;
        v38 = v71;
        if ( v29 > 0xF )
          v38 = (__int64 *)v28;
        if ( v32 == v34[4] && (!v32 || !(unsigned int)sub_1E5DD16BBF0(v38, v37, v32, v23)) )
        {
          v35 = qword_1E5DD7698B8;
          goto LABEL_68;
        }
        if ( v34 == v36 )
          break;
        v34 = (_QWORD *)v34[1];
      }
      v35 = qword_1E5DD7698B8;
    }
    v34 = nullptr;
LABEL_68:
    v39 = (_QWORD *)v35;
    if ( v34 )
      v39 = v34;
    if ( v39 != (_QWORD *)v35 )
      *((_BYTE *)v24 + 57) = 1;
    v40 = sub_1E5DCD6A940((unsigned __int64 *)&v76, v71);
    sub_1E5DCD8A680(v42, v41, v43, v40);
    v44 = v81;
    for ( j = v82; v44 != j; v44 += 40 )
    {
      v46 = *(_QWORD *)(v44 + 32);
      *(_QWORD *)&v70 = 14;
      *((_QWORD *)&v70 + 1) = 15;
      strcpy((char *)&v69, "net.ReadHeader");
      HIBYTE(v69) = 0;
      if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD769608, v46, &v69) )
      {
        v69 = 0;
        v70 = 0u;
        v47 = v79;
        v48 = (__int128 *)v78;
        if ( v80 > 0xF )
          v48 = (__int128 *)v78[0];
        if ( v79 > 0x7FFFFFFFFFFFFFFFLL )
          sub_1E5DCC05CE0();
        if ( v79 > 0xF )
        {
          v49 = v79 | 0xF;
          if ( (v79 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( v49 < 0x16 )
              v49 = 22;
          }
          else
          {
            v49 = 0x7FFFFFFFFFFFFFFFLL;
          }
          *(_QWORD *)&v69 = sub_1E5DCC108E0(v49 + 1);
          *(_QWORD *)&v70 = v47;
          *((_QWORD *)&v70 + 1) = v49;
          sub_1E5DD16B4D0(v69, v48, v47 + 1);
        }
        else
        {
          *(_QWORD *)&v70 = v79;
          *((_QWORD *)&v70 + 1) = 15;
          v69 = *v48;
        }
        sub_1E5DCC55850(v46, &v69);
        v69 = 0;
        v70 = 0u;
        v50 = v72;
        v51 = v71;
        if ( v73 > 0xF )
          v51 = (__int64 *)v71[0];
        if ( v72 > 0x7FFFFFFFFFFFFFFFLL )
          sub_1E5DCC05CE0();
        if ( v72 > 0xF )
        {
          v52 = v72 | 0xF;
          if ( (v72 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( v52 < 0x16 )
              v52 = 22;
          }
          else
          {
            v52 = 0x7FFFFFFFFFFFFFFFLL;
          }
          *(_QWORD *)&v69 = sub_1E5DCC108E0(v52 + 1);
          *(_QWORD *)&v70 = v50;
          *((_QWORD *)&v70 + 1) = v52;
          sub_1E5DD16B4D0(v69, v51, v50 + 1);
        }
        else
        {
          *(_QWORD *)&v70 = v72;
          *((_QWORD *)&v70 + 1) = 15;
          v69 = *(_OWORD *)v51;
        }
        sub_1E5DCC55850(v46, &v69);
        qword_1E5DD3EA590(v46);
        qword_1E5DD3EA590(v46);
        HIBYTE(v74) = 0;
        *(_QWORD *)&v75 = 14;
        *((_QWORD *)&v75 + 1) = 15;
        strcpy((char *)&v74, "net.ReadHeader");
        sub_1E5DCD4CE20((_QWORD *)qword_1E5DD769608, v46, &v74, 4u);
      }
    }
    if ( sub_1E5DCD79130(v71) )
    {
      *((_BYTE *)qword_1E5DD76B568 + 57) = 1;
      v53 = 0;
      while ( 1 )
      {
        sub_1E5DCC55ED0(a1, qword_1E5DD76B548);
        sub_1E5DCC58280(1u);
        if ( (unsigned int)qword_1E5DD3EA4B0(a1, 0, 2, 0) )
          break;
        sub_1E5DCC58280(0);
        if ( !(unsigned int)qword_1E5DD3EA130(a1, 0xFFFFFFFFLL) || !(unsigned int)qword_1E5DD3EA130(a1, 4294967294LL) )
        {
          sub_1E5DCC55E80(a1, 2u);
          goto LABEL_108;
        }
        qword_1E5DD3EA128(a1, 4294967294LL);
        v54 = qword_1E5DD3EA128(a1, 0xFFFFFFFFLL);
        sub_1E5DCC55E80(a1, 2u);
        if ( v54 <= 0.0 )
          goto LABEL_108;
        sub_1E5DCC55ED0(a1, qword_1E5DD3EA690);
        qword_1E5DD3EA590(a1);
        sub_1E5DCC58280(1u);
        if ( (unsigned int)qword_1E5DD3EA4B0(a1, 1, 1, 0) )
        {
          sub_1E5DCC58280(0);
          sub_1E5DCC55E80(a1, 1u);
          goto LABEL_108;
        }
        sub_1E5DCC58280(0);
        sub_1E5DCC55E80(a1, 1u);
        if ( ++v53 >= 0x10000 )
          goto LABEL_108;
      }
      sub_1E5DCC58280(0);
LABEL_108:
      sub_1E5DCD8A5A0("// blocked");
      v56 = (_QWORD *)sub_1E5DCD8B120(v55, qword_1E5DD76B568);
      v57 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(v56[1] - *v56) >> 5);
      if ( v57 < 0x14 )
        sub_1E5DCD8B260(v56, qword_1E5DD76B568);
      sub_1E5DCD8B080(v57, 0);
      v69 = 0;
      v70 = 0u;
      *(_QWORD *)&v69 = sub_1E5DCC108E0(0x20u);
      *(_QWORD *)&v70 = 19;
      *((_QWORD *)&v70 + 1) = 31;
      strcpy((char *)v69, "netlogger_block_log");
      v58 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&unk_1E5DD76E200, (__int64)&v74, &v69) + 48LL);
      if ( *((_QWORD *)&v70 + 1) > 0xFu )
      {
        v59 = (void *)v69;
        if ( (unsigned __int64)(*((_QWORD *)&v70 + 1) + 1LL) >= 0x1000 )
        {
          v59 = *(void **)(v69 - 8);
          if ( (unsigned __int64)(v69 - (_QWORD)v59 - 8) > 0x1F )
          {
            sub_1E5DD0C2024(0, 0, 0, 0, 0);
            __debugbreak();
          }
        }
        sub_1E5DD09C290(v59);
      }
      if ( v58 )
      {
        v77.m128i_i64[0] = 8;
        v77.m128i_i64[1] = 15;
        v76 = *(unsigned __int64 *)"blocked ";
        v60 = v71;
        if ( v73 > 0xF )
          v60 = (__int64 *)v71[0];
        v61 = sub_1E5DCC2A7F0((unsigned __int64 *)&v76, (__int64)v60, v72);
        v69 = *(_OWORD *)v61;
        v70 = *((_OWORD *)v61 + 1);
        v61[2] = 0;
        v61[3] = 15;
        *(_BYTE *)v61 = 0;
        if ( v77.m128i_i64[1] > 0xFuLL )
        {
          v62 = (void *)v76;
          if ( (unsigned __int64)(v77.m128i_i64[1] + 1) >= 0x1000 )
          {
            v62 = *(void **)(v76 - 8);
            if ( (unsigned __int64)(v76 - (_QWORD)v62 - 8) > 0x1F )
            {
              sub_1E5DD0C2024(0, 0, 0, 0, 0);
              __debugbreak();
            }
          }
          sub_1E5DD09C290(v62);
        }
        v63 = &v69;
        if ( *((_QWORD *)&v70 + 1) > 0xFu )
          v63 = (__int128 *)v69;
        sub_1E5DCE7CD20(v63, 0);
        if ( *((_QWORD *)&v70 + 1) > 0xFu )
        {
          v64 = (void *)v69;
          if ( (unsigned __int64)(*((_QWORD *)&v70 + 1) + 1LL) >= 0x1000 )
          {
            v64 = *(void **)(v69 - 8);
            if ( (unsigned __int64)(v69 - (_QWORD)v64 - 8) > 0x1F )
            {
              sub_1E5DD0C2024(0, 0, 0, 0, 0);
              goto LABEL_149;
            }
          }
          sub_1E5DD09C290(v64);
        }
      }
      sub_1E5DCC55E80(a1, 1u);
      qword_1E5DD3EA590(a1);
    }
    else
    {
      byte_1E5DD3EA0BD = 1;
      v65 = v71;
      if ( v73 > 0xF )
        v65 = (__int64 *)v71[0];
      sub_1E5DCC2A700((__int64)&qword_1E5DD2FA730, (__int64)v65, v72);
    }
    sub_1E5DCC0EAC0(&v81);
    v2 = v83;
  }
  if ( v73 > 0xF )
  {
    v66 = (void *)v71[0];
    if ( v73 + 1 < 0x1000 || (v66 = *(void **)(v71[0] - 8), (unsigned __int64)(v71[0] - (_QWORD)v66 - 8) <= 0x1F) )
    {
      sub_1E5DD09C290(v66);
      goto LABEL_136;
    }
LABEL_149:
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
    JUMPOUT(0x1E5DCD7A1D2LL);
  }
LABEL_136:
  v72 = 0;
  v73 = 15;
  LOBYTE(v71[0]) = 0;
LABEL_137:
  if ( v80 > 0xF )
  {
    v67 = (void *)v78[0];
    if ( v80 + 1 >= 0x1000 )
    {
      v67 = *(void **)(v78[0] - 8LL);
      if ( (unsigned __int64)(v78[0] - (_QWORD)v67 - 8LL) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_143:
        sub_1E5DCC05CE0();
      }
    }
    sub_1E5DD09C290(v67);
  }
  return (unsigned int)v2;
}

