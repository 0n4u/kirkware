// RVA 0x17c1c0  size 1448 B  kind function
// class -
// symbol sub_1E5DCD7C1C0  category unclassified
// body is Hex-Rays output, unmodified: 0017c1c0.c
// RVA 0x17C1C0  EA 0x1E5DCD7C1C0  size 1448
// name sub_1E5DCD7C1C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD7C1C0(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  const void **v4; // rax
  __int64 v5; // rsi
  __int64 v6; // r13
  __int64 v7; // r15
  unsigned __int64 v8; // rdi
  __int128 *v9; // r14
  unsigned __int64 v10; // rbx
  _QWORD *v11; // rax
  __int64 v12; // r13
  __int64 i; // rsi
  __int64 v14; // r15
  unsigned __int64 v15; // rdi
  __int128 *v16; // r14
  unsigned __int64 v17; // rbx
  _QWORD *v18; // rax
  unsigned int v19; // edi
  double (__fastcall *v20)(__int64); // rbx
  double (__fastcall *v21)(__int64, _QWORD); // rbx
  __int64 v22; // rax
  __int64 v23; // rcx
  bool v24; // al
  int v25; // ecx
  void *v26; // rcx
  void *v27; // rcx
  __int128 v29; // [rsp+30h] [rbp-89h] BYREF
  __int64 v30; // [rsp+40h] [rbp-79h]
  unsigned __int64 v31; // [rsp+48h] [rbp-71h]
  size_t v32[4]; // [rsp+50h] [rbp-69h] BYREF
  _QWORD v33[2]; // [rsp+70h] [rbp-49h] BYREF
  unsigned __int64 v34; // [rsp+80h] [rbp-39h]
  unsigned __int64 v35; // [rsp+88h] [rbp-31h]
  size_t v36[4]; // [rsp+90h] [rbp-29h] BYREF
  __int64 v37; // [rsp+B0h] [rbp-9h] BYREF
  __int64 v38; // [rsp+B8h] [rbp-1h]
  unsigned int v39; // [rsp+128h] [rbp+6Fh]
  double v40; // [rsp+130h] [rbp+77h] BYREF
  double v41; // [rsp+138h] [rbp+7Fh] BYREF

  v2 = qword_1E5DD3EA6E8();
  v3 = v2;
  v39 = v2;
  if ( byte_1E5DD3EA0BD
    && v2 >= 1
    && (unsigned int)qword_1E5DD3EA130(a1, 0xFFFFFFFFLL)
    && sub_1E5DCD79030(a1, &v41, &v40) )
  {
    qword_1E5DD3EA128(a1, 0xFFFFFFFFLL);
    sub_1E5DCC52A80((__int64)v33, a1, 1u);
    v4 = (const void **)sub_1E5DCC0F400((__int64)v32, (__int64)v33);
    sub_1E5DCD6AC00(v4);
    sub_1E5DCD8ACE0();
    sub_1E5DCC57020(&v37);
    v5 = v37;
    v6 = v38;
    if ( v37 != v38 )
    {
      do
      {
        v7 = *(_QWORD *)(v5 + 32);
        HIBYTE(v36[1]) = 0;
        v36[2] = 14;
        v36[3] = 15;
        strcpy((char *)v36, "net.ReadDouble");
        if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD769608, v7, v36) )
        {
          v29 = 0;
          v30 = 0;
          v31 = 0;
          v8 = v34;
          v9 = (__int128 *)v33;
          if ( v35 > 0xF )
            v9 = (__int128 *)v33[0];
          if ( v34 > 0x7FFFFFFFFFFFFFFFLL )
            std::_Xlength_error();
          if ( v34 > 0xF )
          {
            v10 = v34 | 0xF;
            if ( (v34 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( v10 < 0x16 )
                v10 = 22;
            }
            else
            {
              v10 = 0x7FFFFFFFFFFFFFFFLL;
            }
            *(_QWORD *)&v29 = operator_new(v10 + 1);
            v30 = v8;
            v31 = v10;
            memmove((void *)v29, v9, v8 + 1);
          }
          else
          {
            v30 = v34;
            v31 = 15;
            v29 = *v9;
          }
          sub_1E5DCC55850(v7, &v29);
          v11 = (_QWORD *)sub_1E5DCC0F400((__int64)v32, (__int64)&qword_1E5DD2FA730);
          sub_1E5DCC55850(v7, v11);
          qword_1E5DD3EA590(v7);
          HIBYTE(v32[1]) = 0;
          v32[2] = 14;
          v32[3] = 15;
          strcpy((char *)v32, "net.ReadDouble");
          sub_1E5DCD4CE20((_QWORD *)qword_1E5DD769608, v7, v32, 3u);
        }
        v5 += 40;
      }
      while ( v5 != v6 );
      v12 = v38;
      for ( i = v37; i != v12; i += 40 )
      {
        v14 = *(_QWORD *)(i + 32);
        v30 = 14;
        v31 = 15;
        strcpy((char *)&v29, "net.ReadDouble");
        HIBYTE(v29) = 0;
        if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD7696C8, v14, (size_t *)&v29) )
        {
          v29 = 0;
          v30 = 0;
          v31 = 0;
          v15 = v34;
          v16 = (__int128 *)v33;
          if ( v35 > 0xF )
            v16 = (__int128 *)v33[0];
          if ( v34 > 0x7FFFFFFFFFFFFFFFLL )
            std::_Xlength_error();
          if ( v34 > 0xF )
          {
            v17 = v34 | 0xF;
            if ( (v34 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( v17 < 0x16 )
                v17 = 22;
            }
            else
            {
              v17 = 0x7FFFFFFFFFFFFFFFLL;
            }
            *(_QWORD *)&v29 = operator_new(v17 + 1);
            v30 = v15;
            v31 = v17;
            memmove((void *)v29, v16, v15 + 1);
          }
          else
          {
            v30 = v34;
            v31 = 15;
            v29 = *v16;
          }
          sub_1E5DCC55850(v14, &v29);
          v18 = (_QWORD *)sub_1E5DCC0F400((__int64)&v29, (__int64)&qword_1E5DD2FA750);
          sub_1E5DCC55850(v14, v18);
          qword_1E5DD3EA590(v14);
          v30 = 14;
          v31 = 15;
          strcpy((char *)&v29, "net.ReadDouble");
          HIBYTE(v29) = 0;
          v19 = sub_1E5DCD4D410((_QWORD *)qword_1E5DD7696C8, v14, (__int64)&v29, 3u, 1);
          if ( (unsigned int)qword_1E5DD3EA130(v14, 0xFFFFFFFFLL) )
          {
            v20 = qword_1E5DD3EA590;
            qword_1E5DD3EA128(v14, 0xFFFFFFFFLL);
            v20(a1);
            v21 = qword_1E5DD3EA488;
            v22 = sub_1E5DCC572C0((__int64)&v29, v14);
            v23 = *(_QWORD *)(v22 + 16);
            if ( *(_QWORD *)(v22 + 24) > 0xFu )
              v22 = *(_QWORD *)v22;
            if ( v23 == 6 )
            {
              v25 = *(_DWORD *)v22 - 1701407843;
              if ( *(_DWORD *)v22 == 1701407843 )
                v25 = *(unsigned __int16 *)(v22 + 4) - 29806;
              v24 = v25 == 0;
            }
            else
            {
              v24 = 0;
            }
            v21(a1, !v24 - 3);
            if ( v31 > 0xF )
            {
              v26 = (void *)v29;
              if ( v31 + 1 >= 0x1000 )
              {
                v26 = *(void **)(v29 - 8);
                if ( (unsigned __int64)(v29 - (_QWORD)v26 - 8) > 0x1F )
                  invalid_parameter_noinfo_noreturn();
              }
              operator_delete(v26);
            }
          }
          sub_1E5DCC55E80(v14, v19);
        }
      }
    }
    sub_1E5DCC0EAC0(&v37);
    if ( v35 > 0xF )
    {
      v27 = (void *)v33[0];
      if ( v35 + 1 >= 0x1000 )
      {
        v27 = *(void **)(v33[0] - 8LL);
        if ( (unsigned __int64)(v33[0] - (_QWORD)v27 - 8LL) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v27);
    }
    return v39;
  }
  return v3;
}

