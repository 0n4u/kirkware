// RVA 0x174bf0  size 1542 B  kind function
// class -
// symbol sub_1E5DCD74BF0  category unclassified
// body is Hex-Rays output, unmodified: 00174bf0.c
// RVA 0x174BF0  EA 0x1E5DCD74BF0  size 1542
// name sub_1E5DCD74BF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD74BF0(__int64 a1)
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
  unsigned int v21; // edi
  double (__fastcall *v22)(__int64); // rbx
  unsigned int v23; // ebx
  void *v24; // r8
  __int128 v25; // [rsp+38h] [rbp-79h] BYREF
  __int64 v26; // [rsp+48h] [rbp-69h]
  __int64 v27; // [rsp+50h] [rbp-61h]
  LPVOID lpMem[2]; // [rsp+58h] [rbp-59h] BYREF
  unsigned __int64 v29; // [rsp+68h] [rbp-49h]
  unsigned __int64 v30; // [rsp+70h] [rbp-41h]
  size_t v31[4]; // [rsp+78h] [rbp-39h] BYREF
  size_t v32[4]; // [rsp+98h] [rbp-19h] BYREF
  __int64 v33; // [rsp+B8h] [rbp+7h] BYREF
  __int64 v34; // [rsp+C0h] [rbp+Fh]

  if ( !(unsigned int)qword_1E5DD3EA130(a1, 1) )
    return qword_1E5DD3EA6F0(a1);
  qword_1E5DD3EA128(a1, 1);
  sub_1E5DCC52A80((__int64)lpMem, a1, 1u);
  sub_1E5DCD8A110();
  sub_1E5DCC57020(&v33);
  v3 = v33;
  v4 = v34;
  if ( v33 != v34 )
  {
    do
    {
      v5 = *(_QWORD *)(v3 + 32);
      HIBYTE(v31[1]) = 0;
      v31[2] = 14;
      v31[3] = 15;
      strcpy((char *)v31, "net.WriteFloat");
      if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD769608, v5, v31) )
      {
        v25 = 0;
        v26 = 0;
        v27 = 0;
        v6 = v29;
        v7 = lpMem;
        if ( v30 > 0xF )
          v7 = (LPVOID *)lpMem[0];
        if ( v29 > 0x7FFFFFFFFFFFFFFFLL )
          std::_Xlength_error();
        if ( v29 > 0xF )
        {
          v8 = v29 | 0xF;
          if ( (v29 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( v8 < 0x16 )
              v8 = 22;
          }
          else
          {
            v8 = 0x7FFFFFFFFFFFFFFFLL;
          }
          *(_QWORD *)&v25 = operator_new(v8 + 1);
          v26 = v6;
          v27 = v8;
          memmove((void *)v25, v7, v6 + 1);
        }
        else
        {
          v26 = v29;
          v27 = 15;
          v25 = *(_OWORD *)v7;
        }
        sub_1E5DCC55850(v5, &v25);
        v25 = 0;
        v26 = 0;
        v27 = 0;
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
          *(_QWORD *)&v25 = operator_new(v11 + 1);
          v26 = v9;
          v27 = v11;
          memmove((void *)v25, v10, v9 + 1);
        }
        else
        {
          v26 = xmmword_1E5DD2FA760;
          v27 = 15;
          v25 = *(_OWORD *)v10;
        }
        sub_1E5DCC55850(v5, &v25);
        qword_1E5DD3EA590(v5);
        HIBYTE(v32[1]) = 0;
        v32[2] = 14;
        v32[3] = 15;
        strcpy((char *)v32, "net.WriteFloat");
        sub_1E5DCD4CE20((_QWORD *)qword_1E5DD769608, v5, v32, 3u);
      }
      v3 += 40;
    }
    while ( v3 != v4 );
    v12 = v34;
    for ( i = v33; i != v12; i += 40 )
    {
      v14 = *(_QWORD *)(i + 32);
      v26 = 14;
      v27 = 15;
      strcpy((char *)&v25, "net.WriteFloat");
      HIBYTE(v25) = 0;
      if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD7696C8, v14, (size_t *)&v25) )
      {
        v25 = 0;
        v26 = 0;
        v27 = 0;
        v15 = v29;
        v16 = lpMem;
        if ( v30 > 0xF )
          v16 = (LPVOID *)lpMem[0];
        if ( v29 > 0x7FFFFFFFFFFFFFFFLL )
          std::_Xlength_error();
        if ( v29 > 0xF )
        {
          v17 = v29 | 0xF;
          if ( (v29 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( v17 < 0x16 )
              v17 = 22;
          }
          else
          {
            v17 = 0x7FFFFFFFFFFFFFFFLL;
          }
          *(_QWORD *)&v25 = operator_new(v17 + 1);
          v26 = v15;
          v27 = v17;
          memmove((void *)v25, v16, v15 + 1);
        }
        else
        {
          v26 = v29;
          v27 = 15;
          v25 = *(_OWORD *)v16;
        }
        sub_1E5DCC55850(v14, &v25);
        v25 = 0;
        v26 = 0;
        v27 = 0;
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
          *(_QWORD *)&v25 = operator_new(v20 + 1);
          v26 = v18;
          v27 = v20;
          memmove((void *)v25, v19, v18 + 1);
        }
        else
        {
          v26 = xmmword_1E5DD2FA760;
          v27 = 15;
          v25 = *(_OWORD *)v19;
        }
        sub_1E5DCC55850(v14, &v25);
        qword_1E5DD3EA590(v14);
        v26 = 14;
        v27 = 15;
        strcpy((char *)&v25, "net.WriteFloat");
        HIBYTE(v25) = 0;
        v21 = sub_1E5DCD4D410((_QWORD *)qword_1E5DD7696C8, v14, (__int64)&v25, 3u, 1);
        if ( (unsigned int)qword_1E5DD3EA130(v14, 0xFFFFFFFFLL) )
        {
          v22 = qword_1E5DD3EA590;
          qword_1E5DD3EA128(v14, 0xFFFFFFFFLL);
          v22(a1);
          qword_1E5DD3EA488(a1, 1);
        }
        sub_1E5DCC55E80(v14, v21);
      }
    }
  }
  v23 = qword_1E5DD3EA6F0(a1);
  sub_1E5DCC0EAC0(&v33);
  if ( v30 > 0xF )
  {
    v24 = lpMem[0];
    if ( v30 + 1 >= 0x1000 )
    {
      v24 = *((void **)lpMem[0] - 1);
      if ( (unsigned __int64)((char *)lpMem[0] - (char *)v24 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v24);
  }
  return v23;
}

