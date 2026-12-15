// RVA 0x174360  size 2181 B  kind function
// class -
// symbol sub_1E5DCD74360  category unclassified
// body is Hex-Rays output, unmodified: 00174360.c
// RVA 0x174360  EA 0x1E5DCD74360  size 2181
// name sub_1E5DCD74360
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD74360(__int64 a1)
{
  __int64 v3; // rax
  __int64 v4; // rdi
  _QWORD *v5; // rbx
  _QWORD *v6; // rdx
  __int64 *v7; // rcx
  __int64 v8; // rsi
  __int64 v9; // r12
  __int64 v10; // r15
  unsigned __int64 v11; // rdi
  LPVOID *v12; // r14
  unsigned __int64 v13; // rbx
  __int64 v14; // rdi
  __int64 *v15; // r14
  unsigned __int64 v16; // rbx
  unsigned __int64 v17; // rdi
  __int64 *v18; // r14
  unsigned __int64 v19; // rbx
  __int64 v20; // r12
  __int64 i; // rsi
  __int64 v22; // r15
  unsigned __int64 v23; // rdi
  LPVOID *v24; // r14
  unsigned __int64 v25; // rbx
  __int64 v26; // rdi
  __int64 *v27; // r14
  unsigned __int64 v28; // rbx
  unsigned __int64 v29; // rdi
  __int64 *v30; // r14
  unsigned __int64 v31; // rbx
  unsigned int v32; // ebx
  _QWORD *v33; // rax
  unsigned int v34; // ebx
  void *v35; // r8
  void *v36; // rcx
  __int128 v37; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v38; // [rsp+40h] [rbp-C0h]
  __int64 v39; // [rsp+48h] [rbp-B8h]
  __int64 v40[2]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v41; // [rsp+60h] [rbp-A0h]
  unsigned __int64 v42; // [rsp+68h] [rbp-98h]
  LPVOID lpMem[2]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int64 v44; // [rsp+80h] [rbp-80h]
  unsigned __int64 v45; // [rsp+88h] [rbp-78h]
  _QWORD v46[4]; // [rsp+90h] [rbp-70h] BYREF
  size_t v47[4]; // [rsp+B0h] [rbp-50h] BYREF
  size_t v48[4]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v49; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v50; // [rsp+F8h] [rbp-8h]

  if ( !(unsigned int)qword_1E5DD3EA118(a1, 1) )
    return qword_1E5DD3EA6A0(a1);
  sub_1E5DCC557E0(v40, a1, 1u);
  sub_1E5DCC52A80((__int64)lpMem, a1, 1u);
  v3 = sub_1E5DCD6A940((__int64)v46, v40);
  sub_1E5DCD89C10("net.WriteString(\"{}\")", v3);
  v4 = qword_1E5DD7698F8;
  v5 = *(_QWORD **)qword_1E5DD7698F8;
  if ( *(_QWORD *)qword_1E5DD7698F8 != qword_1E5DD7698F8 )
  {
    while ( 1 )
    {
      v6 = v5 + 2;
      if ( v5[5] > 0xFu )
        v6 = (_QWORD *)*v6;
      v7 = v40;
      if ( v42 > 0xF )
        v7 = (__int64 *)v40[0];
      if ( sub_1E5DD0BDE40(v7, v6) )
        break;
      v5 = (_QWORD *)*v5;
      if ( v5 == (_QWORD *)v4 )
        goto LABEL_13;
    }
    if ( qword_1E5DD76B570 )
      *((_BYTE *)qword_1E5DD76B570 + 57) = 1;
  }
LABEL_13:
  sub_1E5DCC57020(&v49);
  v8 = v49;
  v9 = v50;
  if ( v49 != v50 )
  {
    do
    {
      v10 = *(_QWORD *)(v8 + 32);
      v47[2] = 15;
      v47[3] = 15;
      strcpy((char *)v47, "net.WriteString");
      if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD769608, v10, v47) )
      {
        v37 = 0;
        v38 = 0;
        v39 = 0;
        v11 = v44;
        v12 = lpMem;
        if ( v45 > 0xF )
          v12 = (LPVOID *)lpMem[0];
        if ( v44 > 0x7FFFFFFFFFFFFFFFLL )
          std::_Xlength_error();
        if ( v44 > 0xF )
        {
          v13 = v44 | 0xF;
          if ( (v44 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( v13 < 0x16 )
              v13 = 22;
          }
          else
          {
            v13 = 0x7FFFFFFFFFFFFFFFLL;
          }
          *(_QWORD *)&v37 = operator_new(v13 + 1);
          v38 = v11;
          v39 = v13;
          memmove((void *)v37, v12, v11 + 1);
        }
        else
        {
          v38 = v44;
          v39 = 15;
          v37 = *(_OWORD *)v12;
        }
        sub_1E5DCC55850(v10, &v37);
        v37 = 0;
        v38 = 0;
        v39 = 0;
        v14 = xmmword_1E5DD2FA760;
        v15 = &qword_1E5DD2FA750;
        if ( *((_QWORD *)&xmmword_1E5DD2FA760 + 1) > 0xFu )
          v15 = (__int64 *)qword_1E5DD2FA750;
        if ( (unsigned __int64)xmmword_1E5DD2FA760 > 0x7FFFFFFFFFFFFFFFLL )
          std::_Xlength_error();
        if ( (unsigned __int64)xmmword_1E5DD2FA760 > 0xF )
        {
          v16 = xmmword_1E5DD2FA760 | 0xF;
          if ( ((unsigned __int64)xmmword_1E5DD2FA760 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( v16 < 0x16 )
              v16 = 22;
          }
          else
          {
            v16 = 0x7FFFFFFFFFFFFFFFLL;
          }
          *(_QWORD *)&v37 = operator_new(v16 + 1);
          v38 = v14;
          v39 = v16;
          memmove((void *)v37, v15, v14 + 1);
        }
        else
        {
          v38 = xmmword_1E5DD2FA760;
          v39 = 15;
          v37 = *(_OWORD *)v15;
        }
        sub_1E5DCC55850(v10, &v37);
        v37 = 0;
        v38 = 0;
        v39 = 0;
        v17 = v41;
        v18 = v40;
        if ( v42 > 0xF )
          v18 = (__int64 *)v40[0];
        if ( v41 > 0x7FFFFFFFFFFFFFFFLL )
          std::_Xlength_error();
        if ( v41 > 0xF )
        {
          v19 = v41 | 0xF;
          if ( (v41 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( v19 < 0x16 )
              v19 = 22;
          }
          else
          {
            v19 = 0x7FFFFFFFFFFFFFFFLL;
          }
          *(_QWORD *)&v37 = operator_new(v19 + 1);
          v38 = v17;
          v39 = v19;
          memmove((void *)v37, v18, v17 + 1);
        }
        else
        {
          v38 = v41;
          v39 = 15;
          v37 = *(_OWORD *)v18;
        }
        sub_1E5DCC55850(v10, &v37);
        v48[2] = 15;
        v48[3] = 15;
        strcpy((char *)v48, "net.WriteString");
        sub_1E5DCD4CE20((_QWORD *)qword_1E5DD769608, v10, v48, 3u);
      }
      v8 += 40;
    }
    while ( v8 != v9 );
    v20 = v50;
    for ( i = v49; i != v20; i += 40 )
    {
      v22 = *(_QWORD *)(i + 32);
      v38 = 15;
      v39 = 15;
      strcpy((char *)&v37, "net.WriteString");
      if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD7696C8, v22, (size_t *)&v37) )
      {
        v37 = 0;
        v38 = 0;
        v39 = 0;
        v23 = v44;
        v24 = lpMem;
        if ( v45 > 0xF )
          v24 = (LPVOID *)lpMem[0];
        if ( v44 > 0x7FFFFFFFFFFFFFFFLL )
          std::_Xlength_error();
        if ( v44 > 0xF )
        {
          v25 = v44 | 0xF;
          if ( (v44 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( v25 < 0x16 )
              v25 = 22;
          }
          else
          {
            v25 = 0x7FFFFFFFFFFFFFFFLL;
          }
          *(_QWORD *)&v37 = operator_new(v25 + 1);
          v38 = v23;
          v39 = v25;
          memmove((void *)v37, v24, v23 + 1);
        }
        else
        {
          v38 = v44;
          v39 = 15;
          v37 = *(_OWORD *)v24;
        }
        sub_1E5DCC55850(v22, &v37);
        v37 = 0;
        v38 = 0;
        v39 = 0;
        v26 = xmmword_1E5DD2FA760;
        v27 = &qword_1E5DD2FA750;
        if ( *((_QWORD *)&xmmword_1E5DD2FA760 + 1) > 0xFu )
          v27 = (__int64 *)qword_1E5DD2FA750;
        if ( (unsigned __int64)xmmword_1E5DD2FA760 > 0x7FFFFFFFFFFFFFFFLL )
          std::_Xlength_error();
        if ( (unsigned __int64)xmmword_1E5DD2FA760 > 0xF )
        {
          v28 = xmmword_1E5DD2FA760 | 0xF;
          if ( ((unsigned __int64)xmmword_1E5DD2FA760 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( v28 < 0x16 )
              v28 = 22;
          }
          else
          {
            v28 = 0x7FFFFFFFFFFFFFFFLL;
          }
          *(_QWORD *)&v37 = operator_new(v28 + 1);
          v38 = v26;
          v39 = v28;
          memmove((void *)v37, v27, v26 + 1);
        }
        else
        {
          v38 = xmmword_1E5DD2FA760;
          v39 = 15;
          v37 = *(_OWORD *)v27;
        }
        sub_1E5DCC55850(v22, &v37);
        v37 = 0;
        v38 = 0;
        v39 = 0;
        v29 = v41;
        v30 = v40;
        if ( v42 > 0xF )
          v30 = (__int64 *)v40[0];
        if ( v41 > 0x7FFFFFFFFFFFFFFFLL )
          std::_Xlength_error();
        if ( v41 > 0xF )
        {
          v31 = v41 | 0xF;
          if ( (v41 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( v31 < 0x16 )
              v31 = 22;
          }
          else
          {
            v31 = 0x7FFFFFFFFFFFFFFFLL;
          }
          *(_QWORD *)&v37 = operator_new(v31 + 1);
          v38 = v29;
          v39 = v31;
          memmove((void *)v37, v30, v29 + 1);
        }
        else
        {
          v38 = v41;
          v39 = 15;
          v37 = *(_OWORD *)v30;
        }
        sub_1E5DCC55850(v22, &v37);
        v46[2] = 15;
        v46[3] = 15;
        strcpy((char *)v46, "net.WriteString");
        v32 = sub_1E5DCD4D410((_QWORD *)qword_1E5DD7696C8, v22, (__int64)v46, 3u, 1);
        if ( (unsigned int)qword_1E5DD3EA118(v22, 0xFFFFFFFFLL) )
        {
          v33 = sub_1E5DCC557E0(v46, v22, 0xFFFFFFFF);
          sub_1E5DCC55850(a1, v33);
          qword_1E5DD3EA488(a1, 1);
        }
        sub_1E5DCC55E80(v22, v32);
      }
    }
  }
  v34 = qword_1E5DD3EA6A0(a1);
  sub_1E5DCC0EAC0(&v49);
  if ( v45 > 0xF )
  {
    v35 = lpMem[0];
    if ( v45 + 1 >= 0x1000 )
    {
      v35 = *((void **)lpMem[0] - 1);
      if ( (unsigned __int64)((char *)lpMem[0] - (char *)v35 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v35);
  }
  v44 = 0;
  v45 = 15;
  LOBYTE(lpMem[0]) = 0;
  if ( v42 > 0xF )
  {
    v36 = (void *)v40[0];
    if ( v42 + 1 >= 0x1000 )
    {
      v36 = *(void **)(v40[0] - 8);
      if ( (unsigned __int64)(v40[0] - (_QWORD)v36 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v36);
  }
  return v34;
}

