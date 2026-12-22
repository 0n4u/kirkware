// RVA 0x17a1e0  size 1481 B  kind function
// class -
// symbol sub_1E5DCD7A1E0  category unclassified
// body is Hex-Rays output, unmodified: 0017a1e0.c
// RVA 0x17A1E0  EA 0x1E5DCD7A1E0  size 1481
// name sub_1E5DCD7A1E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD7A1E0(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  unsigned __int64 v4; // rbx
  const void **v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rsi
  __int64 v8; // r12
  __int64 v9; // r15
  unsigned __int64 v10; // rdi
  __int128 *v11; // r14
  _QWORD *v12; // rax
  __int64 v13; // r12
  __int64 i; // rsi
  __int64 v15; // r15
  unsigned __int64 v16; // rdi
  __int128 *v17; // r14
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
  unsigned __int64 v40; // [rsp+130h] [rbp+77h] BYREF
  double v41; // [rsp+138h] [rbp+7Fh] BYREF

  v2 = qword_1E5DD3EA738();
  v3 = v2;
  v39 = v2;
  if ( byte_1E5DD3EA0BD
    && v2 >= 1
    && (unsigned int)qword_1E5DD3EA130(a1, 0xFFFFFFFFLL)
    && sub_1E5DCD79030(a1, &v41, (double *)&v40) )
  {
    v4 = (unsigned int)(int)qword_1E5DD3EA128(a1, 0xFFFFFFFFLL);
    v40 = v4;
    sub_1E5DCC52A80((__int64)v33, a1, 1u);
    v5 = (const void **)sub_1E5DCC0F400((__int64)v32, (__int64)v33);
    sub_1E5DCD6AC00(v5);
    sub_1E5DCD8A7E0(v6, (unsigned int)v4);
    sub_1E5DCC57020(&v37);
    v7 = v37;
    v8 = v38;
    if ( v37 != v38 )
    {
      do
      {
        v9 = *(_QWORD *)(v7 + 32);
        HIDWORD(v36[1]) = 0;
        v36[2] = 11;
        v36[3] = 15;
        strcpy((char *)v36, "net.ReadBit");
        if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD769608, v9, v36) )
        {
          v29 = 0;
          v30 = 0;
          v31 = 0;
          v10 = v34;
          v11 = (__int128 *)v33;
          if ( v35 > 0xF )
            v11 = (__int128 *)v33[0];
          if ( v34 > 0x7FFFFFFFFFFFFFFFLL )
            std::_Xlength_error();
          if ( v34 > 0xF )
          {
            v4 = v34 | 0xF;
            if ( (v34 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( v4 < 0x16 )
                v4 = 22;
            }
            else
            {
              v4 = 0x7FFFFFFFFFFFFFFFLL;
            }
            *(_QWORD *)&v29 = operator_new(v4 + 1);
            v30 = v10;
            v31 = v4;
            memmove((void *)v29, v11, v10 + 1);
            LODWORD(v4) = v40;
          }
          else
          {
            v30 = v34;
            v31 = 15;
            v29 = *v11;
          }
          sub_1E5DCC55850(v9, &v29);
          v12 = (_QWORD *)sub_1E5DCC0F400((__int64)v32, (__int64)&qword_1E5DD2FA730);
          sub_1E5DCC55850(v9, v12);
          qword_1E5DD3EA590(v9);
          HIDWORD(v32[1]) = 0;
          v32[2] = 11;
          v32[3] = 15;
          strcpy((char *)v32, "net.ReadBit");
          sub_1E5DCD4CE20((_QWORD *)qword_1E5DD769608, v9, v32, 3u);
        }
        v7 += 40;
      }
      while ( v7 != v8 );
      v13 = v38;
      for ( i = v37; i != v13; i += 40 )
      {
        v15 = *(_QWORD *)(i + 32);
        v30 = 11;
        v31 = 15;
        *(_QWORD *)&v29 = 0x646165522E74656ELL;
        *((_QWORD *)&v29 + 1) = 7629122;
        if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD7696C8, v15, (size_t *)&v29) )
        {
          v29 = 0;
          v30 = 0;
          v31 = 0;
          v16 = v34;
          v17 = (__int128 *)v33;
          if ( v35 > 0xF )
            v17 = (__int128 *)v33[0];
          if ( v34 > 0x7FFFFFFFFFFFFFFFLL )
            std::_Xlength_error();
          if ( v34 > 0xF )
          {
            v4 = v34 | 0xF;
            if ( (v34 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( v4 < 0x16 )
                v4 = 22;
            }
            else
            {
              v4 = 0x7FFFFFFFFFFFFFFFLL;
            }
            *(_QWORD *)&v29 = operator_new(v4 + 1);
            v30 = v16;
            v31 = v4;
            memmove((void *)v29, v17, v16 + 1);
            LODWORD(v4) = v40;
          }
          else
          {
            v30 = v34;
            v31 = 15;
            v29 = *v17;
          }
          sub_1E5DCC55850(v15, &v29);
          v18 = (_QWORD *)sub_1E5DCC0F400((__int64)&v29, (__int64)&qword_1E5DD2FA750);
          sub_1E5DCC55850(v15, v18);
          qword_1E5DD3EA598(v15, (_DWORD)v4 == 1);
          v30 = 11;
          v31 = 15;
          *(_QWORD *)&v29 = 0x646165522E74656ELL;
          *((_QWORD *)&v29 + 1) = 7629122;
          v19 = sub_1E5DCD4D410((_QWORD *)qword_1E5DD7696C8, v15, (__int64)&v29, 3u, 1);
          if ( (unsigned int)qword_1E5DD3EA130(v15, 0xFFFFFFFFLL) )
          {
            v20 = qword_1E5DD3EA590;
            qword_1E5DD3EA128(v15, 0xFFFFFFFFLL);
            v20(a1);
            v21 = qword_1E5DD3EA488;
            v22 = sub_1E5DCC572C0((__int64)&v29, v15);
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
            LODWORD(v4) = v40;
          }
          sub_1E5DCC55E80(v15, v19);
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

