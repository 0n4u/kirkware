// RVA 0x2e37c0  size 1078 B  kind function
// class -
// symbol sub_1E5DCEE37C0  category crt-stl
// body is Hex-Rays output, unmodified: 002e37c0.c
// RVA 0x2E37C0  EA 0x1E5DCEE37C0  size 1078
// name sub_1E5DCEE37C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DCEE37C0(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // esi
  unsigned __int8 *v5; // rdx
  unsigned __int8 v6; // r9
  int v7; // esi
  char *v8; // r14
  char *v9; // rcx
  char *v10; // rax
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // rbx
  signed __int64 v13; // rbx
  unsigned __int64 v14; // rbx
  unsigned __int64 v15; // rbx
  const void *v16; // rdx
  size_t v17; // rbx
  void *v18; // rcx
  void *v19; // rcx
  char *v20; // rcx
  char *v21; // rbx
  _QWORD *v23; // rdi
  __int64 v24; // rcx
  _QWORD *v25; // rbx
  __int64 v26; // r8
  _QWORD *v27; // rax
  char v28[16]; // [rsp+30h] [rbp-50h] BYREF
  int v29; // [rsp+40h] [rbp-40h] BYREF
  __int128 v30; // [rsp+48h] [rbp-38h]
  __int64 v31; // [rsp+58h] [rbp-28h]
  __int128 v32; // [rsp+60h] [rbp-20h]
  __int64 v33; // [rsp+70h] [rbp-10h]
  char v34; // [rsp+78h] [rbp-8h]

  v4 = -123124;
  v5 = (unsigned __int8 *)&dword_1E5DD26BC80 + 1;
  v6 = 116;
  do
  {
    if ( v6 == 35 && *v5 == 35 && v5[1] == 35 )
      v4 = -123124;
    v4 = dword_1E5DD256440[v6 ^ (unsigned __int64)(unsigned __int8)v4] ^ (v4 >> 8);
    v6 = *v5++;
  }
  while ( v6 );
  v7 = ~v4;
  v8 = nullptr;
  if ( dword_1E5DD76EF64 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                     + 16LL) )
  {
    sub_1E5DD09BE68(&dword_1E5DD76EF64);
    if ( dword_1E5DD76EF64 == -1 )
    {
      v23 = (_QWORD *)sub_1E5DD09BEE4(80);
      *v23 = v23;
      v23[1] = v23;
      qword_1E5DD76EEC8 = v23;
      qword_1E5DD76EED8 = 0;
      xmmword_1E5DD76EEE0 = 0;
      qword_1E5DD76EEF0 = 7;
      qword_1E5DD76EEF8 = 8;
      dword_1E5DD76EEC0 = 1065353216;
      v25 = (_QWORD *)sub_1E5DD09BEE4(128);
      v26 = (*((_QWORD *)&xmmword_1E5DD76EEE0 + 1) - qword_1E5DD76EED8) >> 3;
      if ( v26 )
        sub_1E5DCDB0940(v24, (void *)qword_1E5DD76EED8, v26);
      qword_1E5DD76EED8 = (__int64)v25;
      v27 = v25 + 16;
      *(_QWORD *)&xmmword_1E5DD76EEE0 = v25 + 16;
      *((_QWORD *)&xmmword_1E5DD76EEE0 + 1) = v25 + 16;
      do
        *v25++ = v23;
      while ( v25 != v27 );
      sub_1E5DD09C278(sub_1E5DD18D250);
      sub_1E5DD09BDFC(&dword_1E5DD76EF64);
    }
  }
  v9 = *(char **)(qword_1E5DD76EED8
                + 16
                * (qword_1E5DD76EEF0
                 & (0x100000001B3LL
                  * (HIBYTE(v7)
                   ^ (0x100000001B3LL
                    * (BYTE2(v7)
                     ^ (0x100000001B3LL * (BYTE1(v7) ^ (0x100000001B3LL * ((unsigned __int8)v7 ^ 0xCBF29CE484222325uLL)))))))))
                + 8);
  if ( v9 != qword_1E5DD76EEC8 )
  {
    if ( v7 == *((_DWORD *)v9 + 4) )
      goto LABEL_14;
    while ( v9 != *(char **)(qword_1E5DD76EED8
                           + 16
                           * (qword_1E5DD76EEF0
                            & (0x100000001B3LL
                             * (HIBYTE(v7)
                              ^ (0x100000001B3LL
                               * (BYTE2(v7)
                                ^ (0x100000001B3LL
                                 * (BYTE1(v7) ^ (0x100000001B3LL * ((unsigned __int8)v7 ^ 0xCBF29CE484222325uLL)))))))))) )
    {
      v9 = *((char **)v9 + 1);
      if ( v7 == *((_DWORD *)v9 + 4) )
        goto LABEL_14;
    }
  }
  v9 = nullptr;
LABEL_14:
  v10 = (char *)qword_1E5DD76EEC8;
  if ( v9 )
    v10 = v9;
  if ( v10 != qword_1E5DD76EEC8 )
    goto LABEL_38;
  v29 = v7;
  v30 = 0;
  v31 = 0;
  v11 = (__int64)(*(_QWORD *)(a3 + 8) - *(_QWORD *)a3) >> 2;
  if ( v11 )
  {
    if ( v11 > 0x3FFFFFFFFFFFFFFFLL )
      sub_1E5DCC21F50();
    v12 = 4 * v11;
    *(_QWORD *)&v30 = operator_new(v12);
    *((_QWORD *)&v30 + 1) = v30;
    v31 = v12 + v30;
    v13 = *(_QWORD *)(a3 + 8) - *(_QWORD *)a3;
    memmove((void *)v30, *(const void **)a3, v13);
    *((_QWORD *)&v30 + 1) = v30 + 4 * (v13 >> 2);
  }
  v32 = 0;
  v33 = 0;
  v14 = (__int64)(*(_QWORD *)(a3 + 32) - *(_QWORD *)(a3 + 24)) >> 4;
  if ( v14 )
  {
    if ( v14 > 0xFFFFFFFFFFFFFFFLL )
      sub_1E5DCC21F50();
    v15 = 16 * v14;
    *(_QWORD *)&v32 = operator_new(v15);
    *((_QWORD *)&v32 + 1) = v32;
    v33 = v15 + v32;
    v16 = *(const void **)(a3 + 24);
    v17 = *(_QWORD *)(a3 + 32) - (_QWORD)v16;
    memmove((void *)v32, v16, v17);
    *((_QWORD *)&v32 + 1) = (v17 & 0xFFFFFFFFFFFFFFF0uLL) + v32;
  }
  v34 = *(_BYTE *)(a3 + 48);
  sub_1E5DCEEBEC0(v9, v28, &v29);
  v18 = (void *)v32;
  if ( (_QWORD)v32 )
  {
    if ( ((v33 - (_QWORD)v32) & 0xFFFFFFFFFFFFFFF0uLL) >= 0x1000 )
    {
      v18 = *(void **)(v32 - 8);
      if ( (unsigned __int64)(v32 - (_QWORD)v18 - 8) > 0x1F )
        goto LABEL_39;
    }
    operator_delete(v18);
    v32 = 0;
    v33 = 0;
  }
  v19 = (void *)v30;
  if ( (_QWORD)v30 )
  {
    if ( ((v31 - (_QWORD)v30) & 0xFFFFFFFFFFFFFFFCuLL) < 0x1000
      || (v19 = *(void **)(v30 - 8), (unsigned __int64)(v30 - (_QWORD)v19 - 8) <= 0x1F) )
    {
      operator_delete(v19);
      goto LABEL_31;
    }
LABEL_39:
    invalid_parameter_noinfo_noreturn();
  }
LABEL_31:
  v20 = *(char **)(qword_1E5DD76EED8
                 + 16
                 * (qword_1E5DD76EEF0
                  & (0x100000001B3LL
                   * (HIBYTE(v7)
                    ^ (0x100000001B3LL
                     * (BYTE2(v7)
                      ^ (0x100000001B3LL
                       * (BYTE1(v7) ^ (0x100000001B3LL * ((unsigned __int8)v7 ^ 0xCBF29CE484222325uLL)))))))))
                 + 8);
  v10 = (char *)qword_1E5DD76EEC8;
  if ( v20 != qword_1E5DD76EEC8 )
  {
    if ( v7 == *((_DWORD *)v20 + 4) )
    {
LABEL_35:
      v8 = v20;
    }
    else
    {
      while ( v20 != *(char **)(qword_1E5DD76EED8
                              + 16
                              * (qword_1E5DD76EEF0
                               & (0x100000001B3LL
                                * (HIBYTE(v7)
                                 ^ (0x100000001B3LL
                                  * (BYTE2(v7)
                                   ^ (0x100000001B3LL
                                    * (BYTE1(v7) ^ (0x100000001B3LL * ((unsigned __int8)v7 ^ 0xCBF29CE484222325uLL)))))))))) )
      {
        v20 = *((char **)v20 + 1);
        if ( v7 == *((_DWORD *)v20 + 4) )
          goto LABEL_35;
      }
    }
  }
  if ( v8 )
    v10 = v8;
LABEL_38:
  v21 = v10 + 24;
  sub_1E5DCC20360(a3 + 24);
  sub_1E5DCC2E490(a3);
  return v21;
}

