// RVA 0x172430  size 2149 B  kind function
// class -
// symbol sub_1E5DCD72430  category unclassified
// body is Hex-Rays output, unmodified: 00172430.c
// RVA 0x172430  EA 0x1E5DCD72430  size 2149
// name sub_1E5DCD72430
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD72430(__int64 a1)
{
  size_t v2; // rbx
  unsigned __int64 v3; // r15
  LPVOID *v4; // rax
  __m128i v5; // xmm1
  void *v6; // rcx
  LPVOID *v7; // rdx
  LPVOID *v8; // rax
  __int64 *v9; // rbx
  LPVOID *v10; // rdx
  _BYTE *v11; // rbx
  unsigned __int64 v12; // r8
  unsigned __int8 *v13; // rdx
  __int64 v14; // r9
  unsigned __int64 i; // rcx
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // r14
  unsigned __int64 v20; // rdi
  LPVOID *v21; // r13
  __int64 v22; // r12
  unsigned __int64 v23; // rsi
  LPVOID *v24; // r15
  unsigned __int64 v25; // rbx
  LPVOID *v26; // rsi
  unsigned __int64 v27; // rbx
  __int64 j; // r14
  __int64 v29; // r12
  unsigned __int64 v30; // rsi
  LPVOID *v31; // r15
  unsigned __int64 v32; // rbx
  LPVOID *v33; // rsi
  unsigned __int64 v34; // rbx
  unsigned int v35; // ebx
  _QWORD *v36; // rax
  unsigned int v37; // ebx
  void *v38; // r8
  LPVOID *v39; // rax
  __int128 v41; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v42; // [rsp+40h] [rbp-C0h]
  __int64 v43; // [rsp+48h] [rbp-B8h]
  LPVOID v44[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v45; // [rsp+60h] [rbp-A0h]
  _QWORD v46[3]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int64 v47; // [rsp+88h] [rbp-78h]
  LPVOID lpMem[2]; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int64 v49; // [rsp+A0h] [rbp-60h]
  unsigned __int64 v50; // [rsp+A8h] [rbp-58h]
  __int64 v51; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v52; // [rsp+B8h] [rbp-48h]
  size_t v53[4]; // [rsp+C8h] [rbp-38h] BYREF
  size_t v54[13]; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v56; // [rsp+168h] [rbp+68h]
  __int64 v57; // [rsp+168h] [rbp+68h]
  unsigned __int64 v58; // [rsp+170h] [rbp+70h]

  *(_OWORD *)v44 = 0;
  v2 = 0;
  *(_QWORD *)&v45 = 0;
  v3 = 15;
  *((_QWORD *)&v45 + 1) = 15;
  LOBYTE(v44[0]) = 0;
  if ( (unsigned int)qword_1E5DD3EA118(a1, 1) )
  {
    v4 = (LPVOID *)sub_1E5DCC557E0(v46, a1, 1u);
    if ( v44 != v4 )
    {
      *(_OWORD *)v44 = *(_OWORD *)v4;
      v45 = *((_OWORD *)v4 + 1);
      v5 = (__m128i)v45;
      v4[2] = nullptr;
      v4[3] = (LPVOID)15;
      *(_BYTE *)v4 = 0;
      v3 = _mm_srli_si128(v5, 8).m128i_u64[0];
      v2 = v5.m128i_i64[0];
    }
    if ( v47 > 0xF )
    {
      v6 = (void *)v46[0];
      if ( v47 + 1 >= 0x1000 )
      {
        v6 = *(void **)(v46[0] - 8LL);
        if ( (unsigned __int64)(v46[0] - (_QWORD)v6 - 8LL) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v6);
    }
    v7 = v44;
    if ( v3 > 0xF )
      v7 = (LPVOID *)v44[0];
    sub_1E5DCC2A700((__int64)&qword_1E5DD2FA750, v7, v2);
    byte_1E5DD3EA0BE = 1;
    v8 = (LPVOID *)sub_1E5DD09BEE4(96);
    v8[7] = nullptr;
    *(_OWORD *)v8 = 0;
    v8[2] = nullptr;
    v8[3] = (LPVOID)15;
    *(_BYTE *)v8 = 0;
    v8[4] = nullptr;
    v8[5] = nullptr;
    v8[6] = nullptr;
    *((_OWORD *)v8 + 4) = 0;
    v8[10] = nullptr;
    v8[11] = (LPVOID)15;
    *((_BYTE *)v8 + 64) = 0;
    v9 = (__int64 *)qword_1E5DD76B570;
    qword_1E5DD76B570 = v8;
    if ( v9 )
    {
      std::string::_Tidy_deallocate((__int64)(v9 + 8));
      sub_1E5DCC2A450(v9 + 4);
      std::string::_Tidy_deallocate((__int64)v9);
      operator_delete(v9);
      v8 = (LPVOID *)qword_1E5DD76B570;
    }
    if ( v8 != v44 )
    {
      v10 = v44;
      if ( *((_QWORD *)&v45 + 1) > 0xFu )
        v10 = (LPVOID *)v44[0];
      sub_1E5DCC2A700((__int64)v8, v10, v45);
      v8 = (LPVOID *)qword_1E5DD76B570;
    }
    *((_BYTE *)v8 + 56) = 0;
    v11 = qword_1E5DD76B570;
    v12 = *((_QWORD *)qword_1E5DD76B570 + 2);
    v13 = (unsigned __int8 *)qword_1E5DD76B570;
    if ( *((_QWORD *)qword_1E5DD76B570 + 3) > 0xFu )
      v13 = *(unsigned __int8 **)qword_1E5DD76B570;
    v14 = 0xCBF29CE484222325uLL;
    for ( i = 0; i < v12; ++i )
      v14 = 0x100000001B3LL * (v13[i] ^ (unsigned __int64)v14);
    v16 = sub_1E5DCC10F60(&qword_1E5DD769940, &v41, (size_t *)qword_1E5DD76B570, v14)[1];
    v17 = qword_1E5DD769948;
    if ( v16 )
      v17 = v16;
    if ( v17 != qword_1E5DD769948 )
      v11[57] = 1;
    v18 = sub_1E5DCD6A940((__int64)v46, (__int64 *)v44);
    sub_1E5DCD89C10("net.Start(\"{}\")", v18);
    sub_1E5DCC52A80((__int64)lpMem, a1, 1u);
    sub_1E5DCC57020(&v51);
    v19 = v51;
    v56 = v52;
    v3 = *((_QWORD *)&v45 + 1);
    v58 = *((_QWORD *)&v45 + 1);
    v20 = v45;
    v21 = (LPVOID *)v44[0];
    if ( v51 != v52 )
    {
      do
      {
        v22 = *(_QWORD *)(v19 + 32);
        v53[1] = 116;
        v53[2] = 9;
        v53[3] = 15;
        v53[0] = 0x726174532E74656ELL;
        if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD769608, v22, v53) )
        {
          v41 = 0;
          v42 = 0;
          v43 = 0;
          v23 = v49;
          v24 = lpMem;
          if ( v50 > 0xF )
            v24 = (LPVOID *)lpMem[0];
          if ( v49 > 0x7FFFFFFFFFFFFFFFLL )
            std::_Xlength_error();
          if ( v49 > 0xF )
          {
            v25 = v49 | 0xF;
            if ( (v49 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( v25 < 0x16 )
                v25 = 22;
            }
            else
            {
              v25 = 0x7FFFFFFFFFFFFFFFLL;
            }
            *(_QWORD *)&v41 = operator_new(v25 + 1);
            v42 = v23;
            v43 = v25;
            memmove((void *)v41, v24, v23 + 1);
          }
          else
          {
            v42 = v49;
            v43 = 15;
            v41 = *(_OWORD *)v24;
          }
          sub_1E5DCC55850(v22, &v41);
          v41 = 0;
          v42 = 0;
          v43 = 0;
          v26 = v44;
          v3 = v58;
          if ( v58 > 0xF )
            v26 = v21;
          if ( v20 > 0x7FFFFFFFFFFFFFFFLL )
            std::_Xlength_error();
          if ( v20 > 0xF )
          {
            v27 = v20 | 0xF;
            if ( (v20 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( v27 < 0x16 )
                v27 = 22;
            }
            else
            {
              v27 = 0x7FFFFFFFFFFFFFFFLL;
            }
            *(_QWORD *)&v41 = operator_new(v27 + 1);
            v42 = v20;
            v43 = v27;
            memmove((void *)v41, v26, v20 + 1);
          }
          else
          {
            v42 = v20;
            v43 = 15;
            v41 = *(_OWORD *)v26;
          }
          sub_1E5DCC55850(v22, &v41);
          v54[1] = 116;
          v54[2] = 9;
          v54[3] = 15;
          v54[0] = 0x726174532E74656ELL;
          sub_1E5DCD4CE20((_QWORD *)qword_1E5DD769608, v22, v54, 2u);
        }
        v19 += 40;
      }
      while ( v19 != v56 );
      v57 = v52;
      for ( j = v51; j != v57; j += 40 )
      {
        v29 = *(_QWORD *)(j + 32);
        *((_QWORD *)&v41 + 1) = 116;
        v42 = 9;
        v43 = 15;
        *(_QWORD *)&v41 = 0x726174532E74656ELL;
        if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD7696C8, v29, (size_t *)&v41) )
        {
          v41 = 0;
          v42 = 0;
          v43 = 0;
          v30 = v49;
          v31 = lpMem;
          if ( v50 > 0xF )
            v31 = (LPVOID *)lpMem[0];
          if ( v49 > 0x7FFFFFFFFFFFFFFFLL )
            std::_Xlength_error();
          if ( v49 > 0xF )
          {
            v32 = v49 | 0xF;
            if ( (v49 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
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
            v42 = v49;
            v43 = 15;
            v41 = *(_OWORD *)v31;
          }
          sub_1E5DCC55850(v29, &v41);
          v41 = 0;
          v42 = 0;
          v43 = 0;
          v33 = v44;
          v3 = v58;
          if ( v58 > 0xF )
            v33 = v21;
          if ( v20 > 0x7FFFFFFFFFFFFFFFLL )
            std::_Xlength_error();
          if ( v20 > 0xF )
          {
            v34 = v20 | 0xF;
            if ( (v20 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( v34 < 0x16 )
                v34 = 22;
            }
            else
            {
              v34 = 0x7FFFFFFFFFFFFFFFLL;
            }
            *(_QWORD *)&v41 = operator_new(v34 + 1);
            v42 = v20;
            v43 = v34;
            memmove((void *)v41, v33, v20 + 1);
          }
          else
          {
            v42 = v20;
            v43 = 15;
            v41 = *(_OWORD *)v33;
          }
          sub_1E5DCC55850(v29, &v41);
          v46[1] = 116;
          v46[2] = 9;
          v47 = 15;
          v46[0] = 0x726174532E74656ELL;
          v35 = sub_1E5DCD4D410((_QWORD *)qword_1E5DD7696C8, v29, (__int64)v46, 2u, 1);
          if ( (unsigned int)qword_1E5DD3EA118(v29, 0xFFFFFFFFLL) )
          {
            v36 = sub_1E5DCC557E0(v46, v29, 0xFFFFFFFF);
            sub_1E5DCC55850(a1, v36);
            qword_1E5DD3EA488(a1, 1);
          }
          sub_1E5DCC55E80(v29, v35);
        }
      }
    }
    v37 = qword_1E5DD3EA740(a1);
    sub_1E5DCC0EAC0(&v51);
    if ( v50 > 0xF )
    {
      v38 = lpMem[0];
      if ( v50 + 1 >= 0x1000 )
      {
        v38 = *((void **)lpMem[0] - 1);
        if ( (unsigned __int64)((char *)lpMem[0] - (char *)v38 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v38);
    }
    v49 = 0;
    v50 = 15;
    LOBYTE(lpMem[0]) = 0;
  }
  else
  {
    v37 = qword_1E5DD3EA740(a1);
    v21 = (LPVOID *)v44[0];
  }
  if ( v3 > 0xF )
  {
    v39 = v21;
    if ( v3 + 1 >= 0x1000 )
    {
      v21 = (LPVOID *)*(v21 - 1);
      if ( (unsigned __int64)((char *)v39 - (char *)v21 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v21);
  }
  return v37;
}

