// RVA 0x14ce20  size 1509 B  kind function
// class -
// symbol sub_1E5DCD4CE20  category crt-stl
// body is Hex-Rays output, unmodified: 0014ce20.c
// RVA 0x14CE20  EA 0x1E5DCD4CE20  size 1509
// name sub_1E5DCD4CE20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCD4CE20(_QWORD *a1, __int64 a2, size_t *a3, unsigned int a4)
{
  signed int v4; // esi
  __int64 v6; // r14
  unsigned __int64 v8; // r9
  _QWORD *v9; // rcx
  _QWORD *v10; // rax
  _QWORD *v11; // rdx
  _QWORD *v12; // rcx
  _QWORD *v13; // rbx
  size_t v14; // r8
  size_t v15; // rdx
  __int64 v16; // r9
  size_t i; // rcx
  _QWORD *v18; // r15
  void **v19; // rax
  char *v20; // rdi
  unsigned int v21; // esi
  __int64 v22; // rbx
  __int64 *v23; // rbx
  unsigned __int64 v24; // r14
  __int128 *v25; // r15
  unsigned __int64 v26; // rsi
  unsigned __int64 v27; // r14
  __int128 *v28; // r15
  unsigned __int64 v29; // rsi
  unsigned __int64 v30; // r14
  __int128 *v31; // r15
  unsigned __int64 v32; // rsi
  __int64 **v33; // rcx
  __int64 *j; // rax
  __int64 *k; // rcx
  unsigned __int64 v36; // r9
  char *v37; // r8
  __int64 v38; // rdx
  unsigned __int64 v39; // rcx
  void **v40; // rdx
  char *v41; // rax
  void *v42; // rax
  char *v43; // rbx
  void *v44; // rcx
  __int128 v45; // [rsp+30h] [rbp-A9h] BYREF
  unsigned __int64 v46; // [rsp+40h] [rbp-99h]
  __int64 v47; // [rsp+48h] [rbp-91h]
  __int128 v48; // [rsp+50h] [rbp-89h] BYREF
  unsigned __int64 v49; // [rsp+60h] [rbp-79h]
  __int64 v50; // [rsp+68h] [rbp-71h]
  __int128 v51; // [rsp+70h] [rbp-69h] BYREF
  unsigned __int64 v52; // [rsp+80h] [rbp-59h]
  __int64 v53; // [rsp+88h] [rbp-51h]
  _QWORD v54[2]; // [rsp+90h] [rbp-49h] BYREF
  unsigned __int64 v55; // [rsp+A0h] [rbp-39h]
  unsigned __int64 v56; // [rsp+A8h] [rbp-31h]
  void (__fastcall *v57)(__int64, __int128 *, __int128 *, __int128 *); // [rsp+B0h] [rbp-29h]
  _QWORD *v58; // [rsp+B8h] [rbp-21h]
  __int128 *v59; // [rsp+C0h] [rbp-19h]
  __int128 *v60; // [rsp+C8h] [rbp-11h]
  __int64 v61[11]; // [rsp+D8h] [rbp-1h] BYREF
  unsigned int v62; // [rsp+140h] [rbp+67h]

  v4 = a4;
  v6 = a2;
  sub_1E5DCC58280(1u);
  v8 = sub_1E5DCC57130(v6);
  v9 = (_QWORD *)(a1[3]
                + 16
                * (a1[6]
                 & (0x100000001B3LL
                  * (HIBYTE(v8)
                   ^ (0x100000001B3LL
                    * ((0x100000001B3LL
                      * (BYTE5(v8)
                       ^ (0x100000001B3LL
                        * (BYTE4(v8)
                         ^ (0x100000001B3LL
                          * (BYTE3(v8)
                           ^ (0x100000001B3LL
                            * (BYTE2(v8)
                             ^ (0x100000001B3LL
                              * (BYTE1(v8) ^ (0x100000001B3LL * ((unsigned __int8)v8 ^ 0xCBF29CE484222325uLL))))))))))))
                     ^ BYTE6(v8)))))));
  v10 = (_QWORD *)v9[1];
  v11 = (_QWORD *)a1[1];
  if ( v10 != v11 )
  {
    v12 = (_QWORD *)*v9;
    if ( v8 == v10[2] )
      goto LABEL_7;
    while ( v10 != v12 )
    {
      v10 = (_QWORD *)v10[1];
      if ( v8 == v10[2] )
        goto LABEL_7;
    }
  }
  v10 = nullptr;
LABEL_7:
  if ( !v10 )
    v10 = (_QWORD *)a1[1];
  if ( v10 != v11 )
  {
    v13 = v10 + 3;
    v14 = a3[2];
    v15 = (size_t)a3;
    if ( a3[3] > 0xF )
      v15 = *a3;
    v16 = 0xCBF29CE484222325uLL;
    for ( i = 0; i < v14; ++i )
      v16 = 0x100000001B3LL * (*(unsigned __int8 *)(v15 + i) ^ (unsigned __int64)v16);
    v18 = (_QWORD *)sub_1E5DCC10F60(v13, v61, a3, v16)[1];
    v58 = v18;
    if ( v18 )
    {
      if ( v18 != (_QWORD *)v13[1] )
      {
        v19 = (void **)v18[7];
        v20 = (char *)*v19;
        if ( *v19 != v19 )
        {
          do
          {
            v62 = *((_DWORD *)v20 + 12);
            sub_1E5DCC55970(v6, v62);
            if ( v4 > 0 )
            {
              v21 = ~v4;
              v22 = a4;
              do
              {
                qword_1E5DD3EA168(v6, v21);
                --v22;
              }
              while ( v22 );
              v4 = a4;
            }
            if ( (unsigned int)sub_1E5DCC55730(v6, v4, 0) )
            {
              sub_1E5DCC557E0(v54, v6, 0xFFFFFFFF);
              sub_1E5DCC55E80(v6, 1u);
              v23 = *(__int64 **)qword_1E5DD769888;
              if ( !*(_BYTE *)(*(_QWORD *)qword_1E5DD769888 + 25LL) )
              {
                do
                {
                  v57 = (void (__fastcall *)(__int64, __int128 *, __int128 *, __int128 *))v23[8];
                  v59 = &v45;
                  v45 = 0;
                  v46 = 0;
                  v47 = 0;
                  v24 = v55;
                  v25 = (__int128 *)v54;
                  if ( v56 > 0xF )
                    v25 = (__int128 *)v54[0];
                  if ( v55 > 0x7FFFFFFFFFFFFFFFLL )
                    std::_Xlength_error();
                  if ( v55 > 0xF )
                  {
                    v26 = v55 | 0xF;
                    if ( (v55 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
                    {
                      if ( v26 < 0x16 )
                        v26 = 22;
                    }
                    else
                    {
                      v26 = 0x7FFFFFFFFFFFFFFFLL;
                    }
                    *(_QWORD *)&v45 = operator_new(v26 + 1);
                    v46 = v24;
                    v47 = v26;
                    memmove((void *)v45, v25, v24 + 1);
                  }
                  else
                  {
                    v46 = v55;
                    v47 = 15;
                    v45 = *v25;
                  }
                  v60 = &v48;
                  v48 = 0;
                  v49 = 0;
                  v50 = 0;
                  v27 = *((_QWORD *)v20 + 4);
                  v28 = (__int128 *)(v20 + 16);
                  if ( *((_QWORD *)v20 + 5) > 0xFu )
                    v28 = *((__int128 **)v20 + 2);
                  if ( v27 > 0x7FFFFFFFFFFFFFFFLL )
                    std::_Xlength_error();
                  if ( v27 > 0xF )
                  {
                    v29 = v27 | 0xF;
                    if ( (v27 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
                    {
                      if ( v29 < 0x16 )
                        v29 = 22;
                    }
                    else
                    {
                      v29 = 0x7FFFFFFFFFFFFFFFLL;
                    }
                    *(_QWORD *)&v48 = operator_new(v29 + 1);
                    v49 = v27;
                    v50 = v29;
                    memmove((void *)v48, v28, v27 + 1);
                  }
                  else
                  {
                    v49 = *((_QWORD *)v20 + 4);
                    v50 = 15;
                    v48 = *v28;
                  }
                  v51 = 0;
                  v52 = 0;
                  v53 = 0;
                  v30 = a3[2];
                  v31 = (__int128 *)a3;
                  if ( a3[3] > 0xF )
                    v31 = (__int128 *)*a3;
                  if ( v30 > 0x7FFFFFFFFFFFFFFFLL )
                    std::_Xlength_error();
                  if ( v30 > 0xF )
                  {
                    v32 = v30 | 0xF;
                    if ( (v30 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
                    {
                      if ( v32 < 0x16 )
                        v32 = 22;
                    }
                    else
                    {
                      v32 = 0x7FFFFFFFFFFFFFFFLL;
                    }
                    *(_QWORD *)&v51 = operator_new(v32 + 1);
                    v52 = v30;
                    v53 = v32;
                    memmove((void *)v51, v31, v30 + 1);
                  }
                  else
                  {
                    v52 = a3[2];
                    v53 = 15;
                    v51 = *v31;
                  }
                  v6 = a2;
                  v57(a2, &v51, &v48, &v45);
                  v33 = (__int64 **)v23[2];
                  if ( *((_BYTE *)v33 + 25) )
                  {
                    for ( j = (__int64 *)v23[1]; !*((_BYTE *)j + 25); j = (__int64 *)j[1] )
                    {
                      if ( v23 != (__int64 *)j[2] )
                        break;
                      v23 = j;
                    }
                    v23 = j;
                  }
                  else
                  {
                    v23 = (__int64 *)v23[2];
                    for ( k = *v33; !*((_BYTE *)k + 25); k = (__int64 *)*k )
                      v23 = k;
                  }
                }
                while ( !*((_BYTE *)v23 + 25) );
                v18 = v58;
                v4 = a4;
              }
              sub_1E5DCC530D0(v6, v62);
              v36 = *((_QWORD *)v20 + 4);
              v37 = v20 + 16;
              if ( *((_QWORD *)v20 + 5) > 0xFu )
                v37 = *((char **)v20 + 2);
              v38 = 0xCBF29CE484222325uLL;
              v39 = 0;
              if ( v36 )
              {
                do
                  v38 = 0x100000001B3LL * ((unsigned __int8)v37[v39++] ^ (unsigned __int64)v38);
                while ( v39 < v36 );
                v4 = a4;
              }
              v40 = (void **)(v18[9] + 16 * (v18[12] & v38));
              v41 = (char *)*v40;
              if ( v40[1] == v20 )
              {
                if ( v41 == v20 )
                {
                  v42 = (void *)v18[7];
                  *v40 = v42;
                }
                else
                {
                  v42 = *((void **)v20 + 1);
                }
                v40[1] = v42;
              }
              else if ( v41 == v20 )
              {
                *v40 = *(void **)v20;
              }
              v43 = *(char **)v20;
              --v18[8];
              **((_QWORD **)v20 + 1) = v43;
              *((_QWORD *)v43 + 1) = *((_QWORD *)v20 + 1);
              std::string::_Tidy_deallocate((__int64)(v20 + 16));
              operator_delete(v20);
              if ( v56 > 0xF )
              {
                v44 = (void *)v54[0];
                if ( v56 + 1 >= 0x1000 )
                {
                  v44 = *(void **)(v54[0] - 8LL);
                  if ( (unsigned __int64)(v54[0] - (_QWORD)v44 - 8LL) > 0x1F )
                    invalid_parameter_noinfo_noreturn();
                }
                operator_delete(v44);
              }
              v55 = 0;
              v56 = 15;
              LOBYTE(v54[0]) = 0;
              v20 = v43;
            }
            else
            {
              v20 = *(char **)v20;
            }
          }
          while ( v20 != (char *)v18[7] );
        }
      }
    }
  }
  sub_1E5DCC55E80(v6, v4);
  sub_1E5DCC58280(0);
  std::string::_Tidy_deallocate((__int64)a3);
}

