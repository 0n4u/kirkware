// RVA 0x14d410  size 1768 B  kind function
// class -
// symbol sub_1E5DCD4D410  category crt-stl
// body is Hex-Rays output, unmodified: 0014d410.c
// RVA 0x14D410  EA 0x1E5DCD4D410  size 1768
// name sub_1E5DCD4D410
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD4D410(_QWORD *a1, __int64 a2, __int64 a3, unsigned int a4, signed int a5)
{
  __int64 v5; // r15
  _QWORD *v6; // r14
  int v9; // r12d
  size_t *v10; // rax
  unsigned __int64 v11; // r9
  __int64 v12; // rax
  _QWORD *v13; // rbx
  _QWORD *v14; // rcx
  _QWORD *v15; // rax
  __int64 v16; // rbx
  _QWORD *v17; // rsi
  __int64 v18; // rbx
  void **v19; // rax
  char *v20; // rdi
  unsigned int v21; // ebx
  int v22; // eax
  int v23; // r12d
  __int64 v24; // rbx
  __int64 *v25; // rbx
  unsigned __int64 v26; // r15
  __int128 *v27; // r12
  unsigned __int64 v28; // r14
  unsigned __int64 v29; // r15
  __int128 *v30; // r12
  unsigned __int64 v31; // r14
  unsigned __int64 v32; // r15
  __int128 *v33; // r12
  unsigned __int64 v34; // r14
  __int64 **v35; // rcx
  __int64 *i; // rax
  __int64 *j; // rcx
  unsigned __int64 v38; // r9
  char *v39; // r8
  __int64 v40; // rdx
  unsigned __int64 v41; // rcx
  void **v42; // rdx
  char *v43; // rax
  void *v44; // rax
  char *v45; // rbx
  void *v46; // rcx
  int v47; // eax
  unsigned int v48; // ebx
  __int64 v50; // rbx
  __int64 v51; // [rsp+30h] [rbp-91h] BYREF
  _QWORD *v52; // [rsp+38h] [rbp-89h]
  void (__fastcall *v53)(__int64, __int128 *, __int128 *, __int128 *); // [rsp+40h] [rbp-81h]
  _QWORD v54[2]; // [rsp+48h] [rbp-79h] BYREF
  unsigned __int64 v55; // [rsp+58h] [rbp-69h]
  unsigned __int64 v56; // [rsp+60h] [rbp-61h]
  __int128 v57; // [rsp+68h] [rbp-59h] BYREF
  unsigned __int64 v58; // [rsp+78h] [rbp-49h]
  __int64 v59; // [rsp+80h] [rbp-41h]
  __int128 v60; // [rsp+88h] [rbp-39h] BYREF
  unsigned __int64 v61; // [rsp+98h] [rbp-29h]
  __int64 v62; // [rsp+A0h] [rbp-21h]
  __int128 v63; // [rsp+A8h] [rbp-19h] BYREF
  unsigned __int64 v64; // [rsp+B8h] [rbp-9h]
  __int64 v65; // [rsp+C0h] [rbp-1h]
  __int128 *v66; // [rsp+C8h] [rbp+7h]
  __int128 *v67; // [rsp+D0h] [rbp+Fh]

  v5 = a4;
  v6 = (_QWORD *)a3;
  v52 = (_QWORD *)a3;
  v9 = a5;
  if ( !a5 )
  {
    v10 = (size_t *)sub_1E5DCC0F400((__int64)v54, a3);
    sub_1E5DCD4CE20(a1, a2, v10, v5);
LABEL_97:
    std::string::_Tidy_deallocate((__int64)v6);
    return 0;
  }
  sub_1E5DCC58280(1u);
  v11 = sub_1E5DCC57130(a2);
  v12 = a1[3];
  v13 = *(_QWORD **)(v12
                   + 16
                   * (a1[6]
                    & (0x100000001B3LL
                     * (HIBYTE(v11)
                      ^ (0x100000001B3LL
                       * (BYTE6(v11)
                        ^ (0x100000001B3LL
                         * (BYTE5(v11)
                          ^ (0x100000001B3LL
                           * (BYTE4(v11)
                            ^ (0x100000001B3LL
                             * (BYTE3(v11)
                              ^ (0x100000001B3LL
                               * (BYTE2(v11)
                                ^ (0x100000001B3LL
                                 * (BYTE1(v11) ^ (0x100000001B3LL * ((unsigned __int8)v11 ^ 0xCBF29CE484222325uLL)))))))))))))))))
                   + 8);
  v14 = (_QWORD *)a1[1];
  if ( v13 == v14 )
    goto LABEL_8;
  v15 = *(_QWORD **)(v12
                   + 16
                   * (a1[6]
                    & (0x100000001B3LL
                     * (HIBYTE(v11)
                      ^ (0x100000001B3LL
                       * (BYTE6(v11)
                        ^ (0x100000001B3LL
                         * (BYTE5(v11)
                          ^ (0x100000001B3LL
                           * (BYTE4(v11)
                            ^ (0x100000001B3LL
                             * (BYTE3(v11)
                              ^ (0x100000001B3LL
                               * (BYTE2(v11)
                                ^ (0x100000001B3LL
                                 * (BYTE1(v11) ^ (0x100000001B3LL * ((unsigned __int8)v11 ^ 0xCBF29CE484222325uLL))))))))))))))))));
  if ( v11 != v13[2] )
  {
    while ( v13 != v15 )
    {
      v13 = (_QWORD *)v13[1];
      if ( v11 == v13[2] )
        goto LABEL_9;
    }
LABEL_8:
    v13 = nullptr;
  }
LABEL_9:
  if ( !v13 )
    v13 = (_QWORD *)a1[1];
  if ( v13 == v14 )
  {
    sub_1E5DCC55E80(a2, v5);
    if ( a5 > 0 )
    {
      v16 = (unsigned int)a5;
      do
      {
        qword_1E5DD3EA458(a2);
        --v16;
      }
      while ( v16 );
LABEL_95:
      sub_1E5DCC58280(0);
      std::string::_Tidy_deallocate((__int64)v6);
      return (unsigned int)v9;
    }
    goto LABEL_96;
  }
  sub_1E5DCC0EDE0((__int64)(v13 + 3), &v51, v6);
  v17 = (_QWORD *)v51;
  if ( v51 == v13[4] )
  {
    sub_1E5DCC55E80(a2, v5);
    if ( a5 > 0 )
    {
      v18 = (unsigned int)a5;
      do
      {
        qword_1E5DD3EA458(a2);
        --v18;
      }
      while ( v18 );
      goto LABEL_95;
    }
LABEL_96:
    sub_1E5DCC58280(0);
    goto LABEL_97;
  }
  v19 = *(void ***)(v51 + 56);
  v20 = (char *)*v19;
  if ( *v19 == v19 )
  {
LABEL_92:
    sub_1E5DCC55E80(a2, v5);
    if ( v9 > 0 )
    {
      v50 = (unsigned int)v9;
      do
      {
        qword_1E5DD3EA458(a2);
        --v50;
      }
      while ( v50 );
      goto LABEL_95;
    }
    goto LABEL_96;
  }
  while ( 1 )
  {
    LODWORD(v51) = *((_DWORD *)v20 + 12);
    v21 = v51;
    qword_1E5DD3EA140(a2);
    v23 = v22;
    sub_1E5DCC55970(a2, v21);
    if ( (int)v5 > 0 )
    {
      v24 = v5;
      do
      {
        qword_1E5DD3EA168(a2, (unsigned int)~(_DWORD)v5);
        --v24;
      }
      while ( v24 );
      v6 = v52;
    }
    if ( !(unsigned int)sub_1E5DCC55730(a2, a4, a5) )
      break;
    sub_1E5DCC557E0(v54, a2, 0xFFFFFFFF);
    sub_1E5DCC55E80(a2, 1u);
    v25 = *(__int64 **)qword_1E5DD769888;
    if ( !*(_BYTE *)(*(_QWORD *)qword_1E5DD769888 + 25LL) )
    {
      do
      {
        v53 = (void (__fastcall *)(__int64, __int128 *, __int128 *, __int128 *))v25[8];
        v66 = &v57;
        v57 = 0;
        v58 = 0;
        v59 = 0;
        v26 = v55;
        v27 = (__int128 *)v54;
        if ( v56 > 0xF )
          v27 = (__int128 *)v54[0];
        if ( v55 > 0x7FFFFFFFFFFFFFFFLL )
          std::_Xlength_error();
        if ( v55 > 0xF )
        {
          v28 = v55 | 0xF;
          if ( (v55 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( v28 < 0x16 )
              v28 = 22;
          }
          else
          {
            v28 = 0x7FFFFFFFFFFFFFFFLL;
          }
          *(_QWORD *)&v57 = operator_new(v28 + 1);
          v58 = v26;
          v59 = v28;
          memmove((void *)v57, v27, v26 + 1);
        }
        else
        {
          v58 = v55;
          v59 = 15;
          v57 = *v27;
        }
        v67 = &v60;
        v60 = 0;
        v61 = 0;
        v62 = 0;
        v29 = *((_QWORD *)v20 + 4);
        v30 = (__int128 *)(v20 + 16);
        if ( *((_QWORD *)v20 + 5) > 0xFu )
          v30 = *((__int128 **)v20 + 2);
        if ( v29 > 0x7FFFFFFFFFFFFFFFLL )
          std::_Xlength_error();
        if ( v29 > 0xF )
        {
          v31 = v29 | 0xF;
          if ( (v29 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( v31 < 0x16 )
              v31 = 22;
          }
          else
          {
            v31 = 0x7FFFFFFFFFFFFFFFLL;
          }
          *(_QWORD *)&v60 = operator_new(v31 + 1);
          v61 = v29;
          v62 = v31;
          memmove((void *)v60, v30, v29 + 1);
        }
        else
        {
          v61 = *((_QWORD *)v20 + 4);
          v62 = 15;
          v60 = *v30;
        }
        v63 = 0;
        v64 = 0;
        v65 = 0;
        v6 = v52;
        v32 = v52[2];
        v33 = (__int128 *)v52;
        if ( v52[3] > 0xFu )
          v33 = (__int128 *)*v52;
        if ( v32 > 0x7FFFFFFFFFFFFFFFLL )
          std::_Xlength_error();
        if ( v32 > 0xF )
        {
          v34 = v32 | 0xF;
          if ( (v32 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( v34 < 0x16 )
              v34 = 22;
          }
          else
          {
            v34 = 0x7FFFFFFFFFFFFFFFLL;
          }
          *(_QWORD *)&v63 = operator_new(v34 + 1);
          v64 = v32;
          v65 = v34;
          memmove((void *)v63, v33, v32 + 1);
          v6 = v52;
        }
        else
        {
          v64 = v52[2];
          v65 = 15;
          v63 = *v33;
        }
        v53(a2, &v63, &v60, &v57);
        v35 = (__int64 **)v25[2];
        if ( *((_BYTE *)v35 + 25) )
        {
          for ( i = (__int64 *)v25[1]; !*((_BYTE *)i + 25); i = (__int64 *)i[1] )
          {
            if ( v25 != (__int64 *)i[2] )
              break;
            v25 = i;
          }
          v25 = i;
        }
        else
        {
          v25 = (__int64 *)v25[2];
          for ( j = *v35; !*((_BYTE *)j + 25); j = (__int64 *)*j )
            v25 = j;
        }
      }
      while ( !*((_BYTE *)v25 + 25) );
    }
    sub_1E5DCC530D0(a2, v51);
    v38 = *((_QWORD *)v20 + 4);
    v39 = v20 + 16;
    if ( *((_QWORD *)v20 + 5) > 0xFu )
      v39 = *((char **)v20 + 2);
    v40 = 0xCBF29CE484222325uLL;
    v41 = 0;
    if ( v38 )
    {
      do
        v40 = 0x100000001B3LL * ((unsigned __int8)v39[v41++] ^ (unsigned __int64)v40);
      while ( v41 < v38 );
      v6 = v52;
    }
    v42 = (void **)(v17[9] + 16 * (v17[12] & v40));
    v43 = (char *)*v42;
    if ( v42[1] == v20 )
    {
      if ( v43 == v20 )
      {
        v44 = (void *)v17[7];
        *v42 = v44;
      }
      else
      {
        v44 = *((void **)v20 + 1);
      }
      v42[1] = v44;
    }
    else if ( v43 == v20 )
    {
      *v42 = *(void **)v20;
    }
    v45 = *(char **)v20;
    --v17[8];
    **((_QWORD **)v20 + 1) = v45;
    *((_QWORD *)v45 + 1) = *((_QWORD *)v20 + 1);
    std::string::_Tidy_deallocate((__int64)(v20 + 16));
    operator_delete(v20);
    if ( v56 > 0xF )
    {
      v46 = (void *)v54[0];
      if ( v56 + 1 >= 0x1000 )
      {
        v46 = *(void **)(v54[0] - 8LL);
        if ( (unsigned __int64)(v54[0] - (_QWORD)v46 - 8LL) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v46);
    }
    v55 = 0;
    v56 = 15;
    LOBYTE(v54[0]) = 0;
    v20 = v45;
LABEL_86:
    if ( v20 == (char *)v17[7] )
    {
      LODWORD(v5) = a4;
      v9 = a5;
      goto LABEL_92;
    }
    v5 = a4;
  }
  qword_1E5DD3EA140(a2);
  v48 = v47 - v23;
  if ( v47 - v23 <= 0 || sub_1E5DCC55BA0(a2, 0xFFFFFFFF) )
  {
    sub_1E5DCC55E80(a2, v48);
    v20 = *(char **)v20;
    goto LABEL_86;
  }
  if ( (int)a4 > 0 )
  {
    do
    {
      qword_1E5DD3EA138(a2, ~v48);
      --v5;
    }
    while ( v5 );
  }
  sub_1E5DCC58280(0);
  std::string::_Tidy_deallocate((__int64)v6);
  return v48;
}

