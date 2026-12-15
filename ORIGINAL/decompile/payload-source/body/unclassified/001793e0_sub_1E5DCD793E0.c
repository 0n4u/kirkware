// RVA 0x1793e0  size 3571 B  kind function
// class -
// symbol sub_1E5DCD793E0  category unclassified
// body is Hex-Rays output, unmodified: 001793e0.c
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
  const void **v8; // rax
  const void **v9; // rax
  void **v10; // rax
  __int128 *v11; // xmm0_8
  __m128i v12; // xmm1
  __int128 *v13; // rdx
  _QWORD *v14; // rax
  __int64 v15; // rcx
  __int64 v16; // r15
  __int64 i; // r13
  __int64 v18; // r12
  size_t v19; // rsi
  __int128 *v20; // r14
  size_t v21; // rbx
  _QWORD *v22; // rax
  __int64 *v23; // r14
  __int64 *v24; // rbx
  __int64 *v25; // rdx
  __int64 *v26; // r8
  __int64 v27; // r12
  unsigned __int64 v28; // r13
  __int64 v29; // rcx
  size_t v30; // rdx
  size_t j; // rsi
  __int64 v32; // rcx
  _QWORD *v33; // rbx
  __int64 v34; // rdx
  _QWORD *v35; // r15
  _QWORD *v36; // rdx
  __int64 *v37; // rcx
  _QWORD *v38; // rax
  __int64 v39; // rax
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // r8
  __int64 v43; // r13
  __int64 k; // r12
  __int64 v45; // r15
  size_t v46; // rsi
  __int128 *v47; // r14
  size_t v48; // rbx
  size_t v49; // rsi
  __int64 *v50; // r14
  size_t v51; // rbx
  int v52; // esi
  double v53; // xmm0_8
  __int64 v54; // rcx
  _QWORD *v55; // rax
  unsigned __int64 v56; // rcx
  char v57; // bl
  void *v58; // rcx
  __int64 *v59; // rdx
  void **v60; // rax
  void *v61; // rcx
  __int128 *v62; // rcx
  void *v63; // rcx
  __int64 *v64; // rdx
  void *v65; // rcx
  void *v66; // rcx
  __int128 v68; // [rsp+38h] [rbp-D0h] BYREF
  __int128 v69; // [rsp+48h] [rbp-C0h]
  __int64 v70[2]; // [rsp+58h] [rbp-B0h] BYREF
  size_t v71; // [rsp+68h] [rbp-A0h]
  unsigned __int64 v72; // [rsp+70h] [rbp-98h]
  __int128 v73; // [rsp+78h] [rbp-90h] BYREF
  __int128 v74; // [rsp+88h] [rbp-80h]
  __int128 v75; // [rsp+98h] [rbp-70h] BYREF
  __m128i v76; // [rsp+A8h] [rbp-60h]
  _QWORD v77[2]; // [rsp+B8h] [rbp-50h] BYREF
  size_t v78; // [rsp+C8h] [rbp-40h]
  unsigned __int64 v79; // [rsp+D0h] [rbp-38h]
  __int64 v80; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v81; // [rsp+E0h] [rbp-28h]
  int v82; // [rsp+170h] [rbp+68h]
  __int64 v83; // [rsp+178h] [rbp+70h] BYREF
  __int64 v84; // [rsp+180h] [rbp+78h] BYREF

  v2 = qword_1E5DD3EA700();
  v82 = v2;
  if ( (unsigned int)qword_1E5DD3EA130(a1, 0xFFFFFFFFLL) && v2 >= 1 )
  {
    qword_1E5DD3EA128(a1, 0xFFFFFFFFLL);
    sub_1E5DCC52A80((__int64)v77, a1, 1u);
    sub_1E5DCC55ED0(a1, qword_1E5DD76B540);
    qword_1E5DD3EA590(a1);
    sub_1E5DCC58280(1u);
    if ( (unsigned int)qword_1E5DD3EA4B0(a1, 1, 1, 0) )
    {
      sub_1E5DCC58280(0);
    }
    else
    {
      sub_1E5DCC58280(0);
      if ( (unsigned int)qword_1E5DD3EA118(a1, 0xFFFFFFFFLL) )
      {
        sub_1E5DCC557E0(v70, a1, 0xFFFFFFFF);
        sub_1E5DCC55E80(a1, 1u);
        v83 = 0;
        v84 = 0;
        if ( sub_1E5DCD79030(a1, (double *)&v83, (double *)&v84) )
        {
          sub_1E5DCC57020(&v80);
          if ( byte_1E5DD3EA0BD )
          {
            if ( qword_1E5DD76B568 )
            {
              v3 = (char *)qword_1E5DD76B568 + 64;
              if ( !*((_QWORD *)qword_1E5DD76B568 + 10) && v3 != v77 )
              {
                v4 = v77;
                if ( v79 > 0xF )
                  v4 = (_QWORD *)v77[0];
                sub_1E5DCC2A700((__int64)v3, v4, v78);
              }
              v5 = (__int64 *)((__int64 (*)(void))sub_1E5DCD8B120)();
              if ( 0xAAAAAAAAAAAAAAABuLL * ((v5[1] - *v5) >> 5) < 0x14 )
              {
                sub_1E5DCD8A5A0("end)");
                v6 = *v5;
                v7 = v5[1];
                if ( *v5 != v7 && (unsigned __int8)sub_1E5DCD8A500(v7 - 64, (char *)qword_1E5DD76B568 + 32) )
                {
                  v8 = (const void **)sub_1E5DCC28FC0(&v68, 0xAAAAAAAAAAAAAAABuLL * ((v7 - v6) >> 5) + 1);
                  v9 = sub_1E5DCC20E50(v8, 0, " (variation ", 0xCu);
                  v73 = 0;
                  v74 = 0u;
                  v73 = *(_OWORD *)v9;
                  v74 = *((_OWORD *)v9 + 1);
                  v9[2] = nullptr;
                  v9[3] = (const void *)15;
                  *(_BYTE *)v9 = 0;
                  v10 = sub_1E5DCC2A7F0((void **)&v73, ")", 1u);
                  v75 = *(_OWORD *)v10;
                  v11 = (__int128 *)v75;
                  v76 = *((__m128i *)v10 + 1);
                  v12 = v76;
                  v10[2] = nullptr;
                  v10[3] = (void *)15;
                  *(_BYTE *)v10 = 0;
                  v13 = &v75;
                  if ( _mm_srli_si128(v12, 8).m128i_u64[0] > 0xF )
                    v13 = v11;
                  sub_1E5DCC2A7F0((void **)qword_1E5DD76B568, v13, v12.m128i_u64[0]);
                  if ( v76.m128i_i64[1] > 0xFuLL )
                    sub_1E5DCC11830((__int64)&v75, (void *)v75, v76.m128i_i64[1]);
                  if ( *((_QWORD *)&v74 + 1) > 0xFu )
                    sub_1E5DCC11830((__int64)&v73, (void *)v73, *((__int64 *)&v74 + 1));
                  *(_QWORD *)&v74 = 0;
                  *((_QWORD *)&v74 + 1) = 15;
                  LOBYTE(v73) = 0;
                  std::string::_Tidy_deallocate((__int64)&v68);
                }
                sub_1E5DCD8B260(v5, qword_1E5DD76B568);
              }
              v14 = sub_1E5DCC0EDE0((__int64)&unk_1E5DD7699C0, &v73, &qword_1E5DD2FA730);
              v15 = qword_1E5DD7699C8;
              if ( *v14 != qword_1E5DD7699C8 )
                sub_1E5DCD6A680("incoming", &qword_1E5DD2FA730);
              sub_1E5DCD8B080(v15, 0);
            }
            v16 = v80;
            for ( i = v81; v16 != i; v16 += 40 )
            {
              v18 = *(_QWORD *)(v16 + 32);
              *(_QWORD *)&v69 = 12;
              *((_QWORD *)&v69 + 1) = 15;
              strcpy((char *)&v68, "net.Received");
              BYTE13(v68) = 0;
              HIWORD(v68) = 0;
              if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD769608, v18, (size_t *)&v68) )
              {
                v68 = 0;
                v69 = 0u;
                v19 = v78;
                v20 = (__int128 *)v77;
                if ( v79 > 0xF )
                  v20 = (__int128 *)v77[0];
                if ( v78 > 0x7FFFFFFFFFFFFFFFLL )
                  std::_Xlength_error();
                if ( v78 > 0xF )
                {
                  v21 = v78 | 0xF;
                  if ( (v78 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
                  {
                    if ( v21 < 0x16 )
                      v21 = 22;
                  }
                  else
                  {
                    v21 = 0x7FFFFFFFFFFFFFFFLL;
                  }
                  *(_QWORD *)&v68 = operator_new(v21 + 1);
                  *(_QWORD *)&v69 = v19;
                  *((_QWORD *)&v69 + 1) = v21;
                  memmove((void *)v68, v20, v19 + 1);
                }
                else
                {
                  *(_QWORD *)&v69 = v78;
                  *((_QWORD *)&v69 + 1) = 15;
                  v68 = *v20;
                }
                sub_1E5DCC55850(v18, &v68);
                v22 = (_QWORD *)sub_1E5DCC0F400((__int64)&v68, (__int64)&qword_1E5DD2FA730);
                sub_1E5DCC55850(v18, v22);
                v76.m128i_i64[0] = 12;
                v76.m128i_i64[1] = 15;
                strcpy((char *)&v75, "net.Received");
                BYTE13(v75) = 0;
                HIWORD(v75) = 0;
                sub_1E5DCD4CE20((_QWORD *)qword_1E5DD769608, v18, (size_t *)&v75, 2u);
              }
            }
          }
          v23 = (__int64 *)sub_1E5DD09BEE4(96);
          v23[7] = 0;
          *(_OWORD *)v23 = 0;
          v23[2] = 0;
          v23[3] = 15;
          *(_BYTE *)v23 = 0;
          v23[4] = 0;
          v23[5] = 0;
          v23[6] = 0;
          *((_OWORD *)v23 + 4) = 0;
          v23[10] = 0;
          v23[11] = 15;
          *((_BYTE *)v23 + 64) = 0;
          v24 = (__int64 *)qword_1E5DD76B568;
          qword_1E5DD76B568 = v23;
          if ( v24 )
          {
            std::string::_Tidy_deallocate((__int64)(v24 + 8));
            sub_1E5DCC2A450(v24 + 4);
            std::string::_Tidy_deallocate((__int64)v24);
            operator_delete(v24);
            v23 = (__int64 *)qword_1E5DD76B568;
          }
          if ( v23 != v70 )
          {
            v25 = v70;
            if ( v72 > 0xF )
              v25 = (__int64 *)v70[0];
            sub_1E5DCC2A700((__int64)v23, v25, v71);
            v23 = (__int64 *)qword_1E5DD76B568;
          }
          v26 = v70;
          v27 = v70[0];
          v28 = v72;
          if ( v72 > 0xF )
            v26 = (__int64 *)v70[0];
          v29 = 0xCBF29CE484222325uLL;
          v30 = 0;
          for ( j = v71; v30 < v71; ++v30 )
            v29 = 0x100000001B3LL * (*((unsigned __int8 *)v26 + v30) ^ (unsigned __int64)v29);
          v32 = qword_1E5DD7698E0 & v29;
          v33 = *(_QWORD **)(qword_1E5DD7698C8 + 16 * v32 + 8);
          v34 = qword_1E5DD7698B8;
          if ( v33 != (_QWORD *)qword_1E5DD7698B8 )
          {
            v35 = *(_QWORD **)(qword_1E5DD7698C8 + 16 * v32);
            while ( 1 )
            {
              v36 = v33 + 2;
              if ( v33[5] > 0xFu )
                v36 = (_QWORD *)*v36;
              v37 = v70;
              if ( v28 > 0xF )
                v37 = (__int64 *)v27;
              if ( j == v33[4] && (!j || !memcmp(v37, v36, j)) )
              {
                v34 = qword_1E5DD7698B8;
                goto LABEL_67;
              }
              if ( v33 == v35 )
                break;
              v33 = (_QWORD *)v33[1];
            }
            v34 = qword_1E5DD7698B8;
          }
          v33 = nullptr;
LABEL_67:
          v38 = (_QWORD *)v34;
          if ( v33 )
            v38 = v33;
          if ( v38 != (_QWORD *)v34 )
            *((_BYTE *)v23 + 57) = 1;
          v39 = sub_1E5DCD6A940((__int64)&v75, v70);
          sub_1E5DCD8A680(v41, v40, v42, v39);
          v43 = v80;
          for ( k = v81; v43 != k; v43 += 40 )
          {
            v45 = *(_QWORD *)(v43 + 32);
            *(_QWORD *)&v69 = 14;
            *((_QWORD *)&v69 + 1) = 15;
            strcpy((char *)&v68, "net.ReadHeader");
            HIBYTE(v68) = 0;
            if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD769608, v45, (size_t *)&v68) )
            {
              v68 = 0;
              v69 = 0u;
              v46 = v78;
              v47 = (__int128 *)v77;
              if ( v79 > 0xF )
                v47 = (__int128 *)v77[0];
              if ( v78 > 0x7FFFFFFFFFFFFFFFLL )
                std::_Xlength_error();
              if ( v78 > 0xF )
              {
                v48 = v78 | 0xF;
                if ( (v78 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
                {
                  if ( v48 < 0x16 )
                    v48 = 22;
                }
                else
                {
                  v48 = 0x7FFFFFFFFFFFFFFFLL;
                }
                *(_QWORD *)&v68 = operator_new(v48 + 1);
                *(_QWORD *)&v69 = v46;
                *((_QWORD *)&v69 + 1) = v48;
                memmove((void *)v68, v47, v46 + 1);
              }
              else
              {
                *(_QWORD *)&v69 = v78;
                *((_QWORD *)&v69 + 1) = 15;
                v68 = *v47;
              }
              sub_1E5DCC55850(v45, &v68);
              v68 = 0;
              v69 = 0u;
              v49 = v71;
              v50 = v70;
              if ( v72 > 0xF )
                v50 = (__int64 *)v70[0];
              if ( v71 > 0x7FFFFFFFFFFFFFFFLL )
                std::_Xlength_error();
              if ( v71 > 0xF )
              {
                v51 = v71 | 0xF;
                if ( (v71 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
                {
                  if ( v51 < 0x16 )
                    v51 = 22;
                }
                else
                {
                  v51 = 0x7FFFFFFFFFFFFFFFLL;
                }
                *(_QWORD *)&v68 = operator_new(v51 + 1);
                *(_QWORD *)&v69 = v49;
                *((_QWORD *)&v69 + 1) = v51;
                memmove((void *)v68, v50, v49 + 1);
              }
              else
              {
                *(_QWORD *)&v69 = v71;
                *((_QWORD *)&v69 + 1) = 15;
                v68 = *(_OWORD *)v50;
              }
              sub_1E5DCC55850(v45, &v68);
              qword_1E5DD3EA590(v45);
              qword_1E5DD3EA590(v45);
              HIBYTE(v73) = 0;
              *(_QWORD *)&v74 = 14;
              *((_QWORD *)&v74 + 1) = 15;
              strcpy((char *)&v73, "net.ReadHeader");
              sub_1E5DCD4CE20((_QWORD *)qword_1E5DD769608, v45, (size_t *)&v73, 4u);
            }
          }
          if ( sub_1E5DCD79130((size_t *)v70) )
          {
            *((_BYTE *)qword_1E5DD76B568 + 57) = 1;
            v52 = 0;
            while ( 1 )
            {
              sub_1E5DCC55ED0(a1, qword_1E5DD76B548);
              sub_1E5DCC58280(1u);
              if ( (unsigned int)qword_1E5DD3EA4B0(a1, 0, 2, 0) )
                break;
              sub_1E5DCC58280(0);
              if ( !(unsigned int)qword_1E5DD3EA130(a1, 0xFFFFFFFFLL)
                || !(unsigned int)qword_1E5DD3EA130(a1, 4294967294LL) )
              {
                sub_1E5DCC55E80(a1, 2u);
                goto LABEL_107;
              }
              qword_1E5DD3EA128(a1, 4294967294LL);
              v53 = qword_1E5DD3EA128(a1, 0xFFFFFFFFLL);
              sub_1E5DCC55E80(a1, 2u);
              if ( v53 <= 0.0 )
                goto LABEL_107;
              sub_1E5DCC55ED0(a1, qword_1E5DD3EA690);
              qword_1E5DD3EA590(a1);
              sub_1E5DCC58280(1u);
              if ( (unsigned int)qword_1E5DD3EA4B0(a1, 1, 1, 0) )
              {
                sub_1E5DCC58280(0);
                sub_1E5DCC55E80(a1, 1u);
                goto LABEL_107;
              }
              sub_1E5DCC58280(0);
              sub_1E5DCC55E80(a1, 1u);
              if ( ++v52 >= 0x10000 )
                goto LABEL_107;
            }
            sub_1E5DCC58280(0);
LABEL_107:
            sub_1E5DCD8A5A0("// blocked");
            v55 = (_QWORD *)sub_1E5DCD8B120(v54, qword_1E5DD76B568);
            v56 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(v55[1] - *v55) >> 5);
            if ( v56 < 0x14 )
              sub_1E5DCD8B260(v55, qword_1E5DD76B568);
            sub_1E5DCD8B080(v56, 0);
            v68 = 0;
            v69 = 0u;
            *(_QWORD *)&v68 = operator_new(0x20u);
            *(_QWORD *)&v69 = 19;
            *((_QWORD *)&v69 + 1) = 31;
            strcpy((char *)v68, "netlogger_block_log");
            v57 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&unk_1E5DD76E200, (__int64)&v73, &v68) + 48LL);
            if ( *((_QWORD *)&v69 + 1) > 0xFu )
            {
              v58 = (void *)v68;
              if ( (unsigned __int64)(*((_QWORD *)&v69 + 1) + 1LL) >= 0x1000 )
              {
                v58 = *(void **)(v68 - 8);
                if ( (unsigned __int64)(v68 - (_QWORD)v58 - 8) > 0x1F )
                  invalid_parameter_noinfo_noreturn();
              }
              operator_delete(v58);
            }
            if ( v57 )
            {
              v76.m128i_i64[0] = 8;
              v76.m128i_i64[1] = 15;
              v75 = *(unsigned __int64 *)"blocked ";
              v59 = v70;
              if ( v72 > 0xF )
                v59 = (__int64 *)v70[0];
              v60 = sub_1E5DCC2A7F0((void **)&v75, v59, v71);
              v68 = *(_OWORD *)v60;
              v69 = *((_OWORD *)v60 + 1);
              v60[2] = nullptr;
              v60[3] = (void *)15;
              *(_BYTE *)v60 = 0;
              if ( v76.m128i_i64[1] > 0xFuLL )
              {
                v61 = (void *)v75;
                if ( (unsigned __int64)(v76.m128i_i64[1] + 1) >= 0x1000 )
                {
                  v61 = *(void **)(v75 - 8);
                  if ( (unsigned __int64)(v75 - (_QWORD)v61 - 8) > 0x1F )
                    invalid_parameter_noinfo_noreturn();
                }
                operator_delete(v61);
              }
              v62 = &v68;
              if ( *((_QWORD *)&v69 + 1) > 0xFu )
                v62 = (__int128 *)v68;
              sub_1E5DCE7CD20(v62, 0);
              if ( *((_QWORD *)&v69 + 1) > 0xFu )
              {
                v63 = (void *)v68;
                if ( (unsigned __int64)(*((_QWORD *)&v69 + 1) + 1LL) >= 0x1000 )
                {
                  v63 = *(void **)(v68 - 8);
                  if ( (unsigned __int64)(v68 - (_QWORD)v63 - 8) > 0x1F )
                    invalid_parameter_noinfo_noreturn();
                }
                operator_delete(v63);
              }
            }
            sub_1E5DCC55E80(a1, 1u);
            qword_1E5DD3EA590(a1);
          }
          else
          {
            byte_1E5DD3EA0BD = 1;
            v64 = v70;
            if ( v72 > 0xF )
              v64 = (__int64 *)v70[0];
            sub_1E5DCC2A700((__int64)&qword_1E5DD2FA730, v64, v71);
          }
          sub_1E5DCC0EAC0(&v80);
          v2 = v82;
        }
        if ( v72 > 0xF )
        {
          v65 = (void *)v70[0];
          if ( v72 + 1 >= 0x1000 )
          {
            v65 = *(void **)(v70[0] - 8);
            if ( (unsigned __int64)(v70[0] - (_QWORD)v65 - 8) > 0x1F )
              invalid_parameter_noinfo_noreturn();
          }
          operator_delete(v65);
        }
        v71 = 0;
        v72 = 15;
        LOBYTE(v70[0]) = 0;
      }
      else
      {
        sub_1E5DCC55E80(a1, 1u);
      }
    }
    if ( v79 > 0xF )
    {
      v66 = (void *)v77[0];
      if ( v79 + 1 >= 0x1000 )
      {
        v66 = *(void **)(v77[0] - 8LL);
        if ( (unsigned __int64)(v77[0] - (_QWORD)v66 - 8LL) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v66);
    }
  }
  return (unsigned int)v2;
}

