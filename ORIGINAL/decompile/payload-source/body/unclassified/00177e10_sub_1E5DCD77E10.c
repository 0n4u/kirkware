// RVA 0x177e10  size 1448 B  kind function
// class -
// symbol sub_1E5DCD77E10  category unclassified
// body is Hex-Rays output, unmodified: 00177e10.c
// RVA 0x177E10  EA 0x1E5DCD77E10  size 1448
// name sub_1E5DCD77E10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD77E10(__int64 a1)
{
  __int64 v3; // rsi
  __int64 v4; // r12
  __int64 v5; // r15
  unsigned __int64 v6; // rdi
  LPVOID *v7; // r14
  unsigned __int64 v8; // rbx
  __int64 v9; // rdi
  __int64 *v10; // r14
  unsigned __int64 v11; // rbx
  __int64 v12; // r12
  __int64 i; // rsi
  __int64 v14; // r15
  unsigned __int64 v15; // rdi
  LPVOID *v16; // r14
  unsigned __int64 v17; // rbx
  __int64 v18; // rdi
  __int64 *v19; // r14
  unsigned __int64 v20; // rbx
  unsigned int v21; // ebx
  unsigned int v22; // ebx
  void *v23; // r8
  __int128 v24; // [rsp+30h] [rbp-89h] BYREF
  __int64 v25; // [rsp+40h] [rbp-79h]
  __int64 v26; // [rsp+48h] [rbp-71h]
  LPVOID lpMem[2]; // [rsp+50h] [rbp-69h] BYREF
  unsigned __int64 v28; // [rsp+60h] [rbp-59h]
  unsigned __int64 v29; // [rsp+68h] [rbp-51h]
  __int64 v30; // [rsp+70h] [rbp-49h] BYREF
  __int64 v31; // [rsp+78h] [rbp-41h]
  size_t v32[4]; // [rsp+88h] [rbp-31h] BYREF
  size_t v33[4]; // [rsp+A8h] [rbp-11h] BYREF
  _QWORD v34[5]; // [rsp+C8h] [rbp+Fh] BYREF

  if ( !byte_1E5DD3EA0BE )
    return qword_1E5DD3EA688(a1);
  sub_1E5DCC52A80((__int64)lpMem, a1, 1u);
  sub_1E5DCC57020(&v30);
  v3 = v30;
  v4 = v31;
  if ( v30 != v31 )
  {
    do
    {
      v5 = *(_QWORD *)(v3 + 32);
      v32[1] = 116;
      v32[2] = 9;
      v32[3] = 15;
      v32[0] = 0x726F62412E74656ELL;
      if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD769608, v5, v32) )
      {
        v24 = 0;
        v25 = 0;
        v26 = 0;
        v6 = v28;
        v7 = lpMem;
        if ( v29 > 0xF )
          v7 = (LPVOID *)lpMem[0];
        if ( v28 > 0x7FFFFFFFFFFFFFFFLL )
          std::_Xlength_error();
        if ( v28 > 0xF )
        {
          v8 = v28 | 0xF;
          if ( (v28 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( v8 < 0x16 )
              v8 = 22;
          }
          else
          {
            v8 = 0x7FFFFFFFFFFFFFFFLL;
          }
          *(_QWORD *)&v24 = operator_new(v8 + 1);
          v25 = v6;
          v26 = v8;
          memmove((void *)v24, v7, v6 + 1);
        }
        else
        {
          v25 = v28;
          v26 = 15;
          v24 = *(_OWORD *)v7;
        }
        sub_1E5DCC55850(v5, &v24);
        v24 = 0;
        v25 = 0;
        v26 = 0;
        v9 = xmmword_1E5DD2FA760;
        v10 = &qword_1E5DD2FA750;
        if ( *((_QWORD *)&xmmword_1E5DD2FA760 + 1) > 0xFu )
          v10 = (__int64 *)qword_1E5DD2FA750;
        if ( (unsigned __int64)xmmword_1E5DD2FA760 > 0x7FFFFFFFFFFFFFFFLL )
          std::_Xlength_error();
        if ( (unsigned __int64)xmmword_1E5DD2FA760 > 0xF )
        {
          v11 = xmmword_1E5DD2FA760 | 0xF;
          if ( ((unsigned __int64)xmmword_1E5DD2FA760 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( v11 < 0x16 )
              v11 = 22;
          }
          else
          {
            v11 = 0x7FFFFFFFFFFFFFFFLL;
          }
          *(_QWORD *)&v24 = operator_new(v11 + 1);
          v25 = v9;
          v26 = v11;
          memmove((void *)v24, v10, v9 + 1);
        }
        else
        {
          v25 = xmmword_1E5DD2FA760;
          v26 = 15;
          v24 = *(_OWORD *)v10;
        }
        sub_1E5DCC55850(v5, &v24);
        v33[1] = 116;
        v33[2] = 9;
        v33[3] = 15;
        v33[0] = 0x726F62412E74656ELL;
        sub_1E5DCD4CE20((_QWORD *)qword_1E5DD769608, v5, v33, 2u);
      }
      v3 += 40;
    }
    while ( v3 != v4 );
    v12 = v31;
    for ( i = v30; i != v12; i += 40 )
    {
      v14 = *(_QWORD *)(i + 32);
      *((_QWORD *)&v24 + 1) = 116;
      v25 = 9;
      v26 = 15;
      *(_QWORD *)&v24 = 0x726F62412E74656ELL;
      if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD769600, v14, (size_t *)&v24) )
      {
        v24 = 0;
        v25 = 0;
        v26 = 0;
        v15 = v28;
        v16 = lpMem;
        if ( v29 > 0xF )
          v16 = (LPVOID *)lpMem[0];
        if ( v28 > 0x7FFFFFFFFFFFFFFFLL )
          std::_Xlength_error();
        if ( v28 > 0xF )
        {
          v17 = v28 | 0xF;
          if ( (v28 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( v17 < 0x16 )
              v17 = 22;
          }
          else
          {
            v17 = 0x7FFFFFFFFFFFFFFFLL;
          }
          *(_QWORD *)&v24 = operator_new(v17 + 1);
          v25 = v15;
          v26 = v17;
          memmove((void *)v24, v16, v15 + 1);
        }
        else
        {
          v25 = v28;
          v26 = 15;
          v24 = *(_OWORD *)v16;
        }
        sub_1E5DCC55850(v14, &v24);
        v24 = 0;
        v25 = 0;
        v26 = 0;
        v18 = xmmword_1E5DD2FA760;
        v19 = &qword_1E5DD2FA750;
        if ( *((_QWORD *)&xmmword_1E5DD2FA760 + 1) > 0xFu )
          v19 = (__int64 *)qword_1E5DD2FA750;
        if ( (unsigned __int64)xmmword_1E5DD2FA760 > 0x7FFFFFFFFFFFFFFFLL )
          std::_Xlength_error();
        if ( (unsigned __int64)xmmword_1E5DD2FA760 > 0xF )
        {
          v20 = xmmword_1E5DD2FA760 | 0xF;
          if ( ((unsigned __int64)xmmword_1E5DD2FA760 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( v20 < 0x16 )
              v20 = 22;
          }
          else
          {
            v20 = 0x7FFFFFFFFFFFFFFFLL;
          }
          *(_QWORD *)&v24 = operator_new(v20 + 1);
          v25 = v18;
          v26 = v20;
          memmove((void *)v24, v19, v18 + 1);
        }
        else
        {
          v25 = xmmword_1E5DD2FA760;
          v26 = 15;
          v24 = *(_OWORD *)v19;
        }
        sub_1E5DCC55850(v14, &v24);
        v34[1] = 116;
        v34[2] = 9;
        v34[3] = 15;
        v34[0] = 0x726F62412E74656ELL;
        v21 = sub_1E5DCD4D410((_QWORD *)qword_1E5DD769600, v14, (__int64)v34, 2u, 1);
        if ( sub_1E5DCC55C00(v14, 0xFFFFFFFF) && (unsigned int)qword_1E5DD3EA160(v14, 0xFFFFFFFFLL) == 1 )
        {
          sub_1E5DCC55E80(v14, v21);
          v22 = 0;
          goto LABEL_56;
        }
        sub_1E5DCC55E80(v14, v21);
      }
    }
  }
  v22 = qword_1E5DD3EA688(a1);
LABEL_56:
  sub_1E5DCC0EAC0(&v30);
  if ( v29 > 0xF )
  {
    v23 = lpMem[0];
    if ( v29 + 1 >= 0x1000 )
    {
      v23 = *((void **)lpMem[0] - 1);
      if ( (unsigned __int64)((char *)lpMem[0] - (char *)v23 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v23);
  }
  return v22;
}

