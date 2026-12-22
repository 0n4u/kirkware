// RVA 0x169F40  EA 0x1E5DCD69F40  size 1493
// name sub_1E5DCD69F40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DCD69F40(__int64 *a1, char *a2)
{
  __int64 *v2; // r12
  int v3; // r13d
  unsigned __int64 v4; // rbx
  unsigned __int64 v5; // rdi
  char *v6; // rcx
  _QWORD *v7; // r8
  char *v8; // r9
  char *v9; // r8
  __int64 v10; // rdx
  unsigned __int64 v11; // r15
  LPVOID *v12; // rsi
  char v13; // r14
  LPVOID *v14; // rax
  unsigned __int64 v15; // r12
  unsigned __int64 v16; // r13
  unsigned __int64 v17; // rcx
  LPVOID *v18; // r15
  LPVOID *v19; // rax
  LPVOID *v20; // rax
  LPVOID *v21; // rax
  unsigned __int64 v22; // rbx
  LPVOID *v23; // rax
  unsigned __int64 i; // rcx
  LPVOID *v25; // rax
  LPVOID *v26; // rax
  unsigned __int64 v27; // rbx
  LPVOID *v28; // r12
  char *v29; // r12
  unsigned __int64 v30; // r14
  unsigned __int64 v31; // rbx
  void *v32; // rcx
  LPVOID *v33; // rax
  LPVOID *v34; // rax
  LPVOID *v35; // rax
  unsigned __int64 v36; // rbx
  LPVOID *v37; // rax
  LPVOID *v38; // rax
  LPVOID *v39; // rax
  unsigned __int64 v40; // rbx
  LPVOID *v41; // r14
  char *v42; // r14
  unsigned __int64 v43; // rbx
  void *v44; // rcx
  LPVOID *v45; // rax
  int v47; // [rsp+30h] [rbp-39h]
  __int64 v48; // [rsp+38h] [rbp-31h]
  LPVOID lpMem[2]; // [rsp+40h] [rbp-29h] BYREF
  unsigned __int64 v50; // [rsp+50h] [rbp-19h]
  __int64 v51; // [rsp+58h] [rbp-11h]
  __int128 v52; // [rsp+60h] [rbp-9h] BYREF
  __int128 v53; // [rsp+70h] [rbp+7h]
  char *v55; // [rsp+D8h] [rbp+6Fh]
  char *v56; // [rsp+E0h] [rbp+77h]

  v2 = a1;
  *a1 = 0;
  a1[1] = 0;
  a1[2] = 0;
  v3 = 1;
  v47 = 1;
  *(_OWORD *)lpMem = 0;
  v4 = 0;
  v50 = 0;
  v5 = 15;
  v51 = 15;
  LOBYTE(lpMem[0]) = 0;
  v6 = a2;
  if ( *((_QWORD *)a2 + 3) <= 0xFu )
  {
    v8 = a2;
    v55 = a2;
    v7 = a2;
  }
  else
  {
    v6 = *(char **)a2;
    v7 = *(_QWORD **)a2;
    v8 = *(char **)a2;
    v55 = *(char **)a2;
  }
  v9 = (char *)v7 + *((_QWORD *)a2 + 2);
  v56 = v9;
  v10 = 0x7FFFFFFFFFFFFFFFLL;
  v48 = 0x7FFFFFFFFFFFFFFFLL;
  v11 = -1;
  v12 = (LPVOID *)lpMem[0];
  if ( v6 == v9 )
    goto LABEL_77;
  do
  {
    v13 = *v8;
    if ( *v8 == 10 )
    {
      if ( v4 )
      {
        do
        {
          v20 = lpMem;
          if ( v5 > 0xF )
            v20 = v12;
          if ( *((_BYTE *)v20 + v4 - 1) != 32 )
          {
            v21 = lpMem;
            if ( v5 > 0xF )
              v21 = v12;
            if ( *((_BYTE *)v21 + v4 - 1) != 9 )
              break;
          }
          v22 = v4 - 1;
          v50 = v22;
          v23 = lpMem;
          if ( v5 > 0xF )
            v23 = v12;
          *((_BYTE *)v23 + v22) = 0;
          v4 = v50;
          v5 = v51;
          v12 = (LPVOID *)lpMem[0];
        }
        while ( v50 );
      }
      for ( i = 0; i < v4; ++i )
      {
        v25 = lpMem;
        if ( v5 > 0xF )
          v25 = v12;
        if ( *((_BYTE *)v25 + i) != 32 )
        {
          v26 = lpMem;
          if ( v5 > 0xF )
            v26 = v12;
          if ( *((_BYTE *)v26 + i) != 9 )
            break;
        }
      }
      if ( i < v4 )
      {
        v52 = 0;
        v53 = 0;
        if ( i > v4 )
          goto LABEL_109;
        v27 = v4 - i;
        if ( v27 != -1 )
          v11 = v27;
        v28 = lpMem;
        if ( v5 > 0xF )
          v28 = v12;
        v29 = (char *)v28 + i;
        if ( v11 > 0x7FFFFFFFFFFFFFFFLL )
          goto LABEL_110;
        if ( v11 > 0xF )
        {
          v30 = v11 | 0xF;
          if ( (v11 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( v30 < 0x16 )
              v30 = 22;
          }
          else
          {
            v30 = 0x7FFFFFFFFFFFFFFFLL;
          }
          v31 = sub_1E5DCC108E0(v30 + 1);
          *(_QWORD *)&v52 = v31;
          *(_QWORD *)&v53 = v11;
          *((_QWORD *)&v53 + 1) = v30;
          sub_1E5DD16B4D0(v31, v29, v11);
          *(_BYTE *)(v31 + v11) = 0;
        }
        else
        {
          *(_QWORD *)&v53 = v11;
          *((_QWORD *)&v53 + 1) = 15;
          sub_1E5DD16B4D0(&v52, v29, v11);
          *((_BYTE *)&v52 + v11) = 0;
        }
        v3 |= 4u;
        v47 = v3;
        sub_1E5DCC384D0(a1, &v52);
        if ( *((_QWORD *)&v53 + 1) > 0xFu )
        {
          v32 = (void *)v52;
          if ( (unsigned __int64)(*((_QWORD *)&v53 + 1) + 1LL) >= 0x1000 )
          {
            v32 = *(void **)(v52 - 8);
            if ( (unsigned __int64)(v52 - (_QWORD)v32 - 8) > 0x1F )
              goto LABEL_111;
          }
          sub_1E5DD09C290(v32);
        }
        v9 = v56;
        v8 = v55;
      }
      v50 = 0;
      v33 = lpMem;
      if ( v5 > 0xF )
        v33 = v12;
      *(_BYTE *)v33 = 0;
      goto LABEL_64;
    }
    if ( v13 == 13 )
      goto LABEL_65;
    if ( v4 < v5 )
    {
      v50 = v4 + 1;
      v14 = lpMem;
      if ( v5 > 0xF )
        v14 = v12;
      *((_BYTE *)v14 + v4) = v13;
      *((_BYTE *)v14 + v4 + 1) = 0;
LABEL_64:
      v12 = (LPVOID *)lpMem[0];
      v4 = v50;
      v5 = v51;
      goto LABEL_65;
    }
    v15 = v4;
    if ( v4 == 0x7FFFFFFFFFFFFFFFLL )
      goto LABEL_110;
    ++v4;
    v16 = v5;
    v5 = v4 | 0xF;
    if ( (v4 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      v17 = v16 >> 1;
      if ( v16 <= 0x7FFFFFFFFFFFFFFFLL - (v16 >> 1) )
      {
        if ( v5 < v17 + v16 )
          v5 = v17 + v16;
      }
      else
      {
        v5 = 0x7FFFFFFFFFFFFFFFLL;
      }
    }
    else
    {
      v5 = 0x7FFFFFFFFFFFFFFFLL;
    }
    v18 = (LPVOID *)sub_1E5DCC108E0(v5 + 1);
    v50 = v4;
    v51 = v5;
    if ( v16 <= 0xF )
    {
      sub_1E5DD16B4D0(v18, lpMem, v15);
      *((_BYTE *)v18 + v15) = v13;
      *((_BYTE *)v18 + v15 + 1) = 0;
    }
    else
    {
      sub_1E5DD16B4D0(v18, v12, v15);
      *((_BYTE *)v18 + v15) = v13;
      *((_BYTE *)v18 + v15 + 1) = 0;
      v19 = v12;
      if ( v16 + 1 >= 0x1000 )
      {
        v12 = (LPVOID *)*(v12 - 1);
        if ( (unsigned __int64)((char *)v19 - (char *)v12 - 8) > 0x1F )
          goto LABEL_111;
      }
      sub_1E5DD09C290(v12);
    }
    v12 = v18;
    lpMem[0] = v18;
    v8 = v55;
    v3 = v47;
    v9 = v56;
LABEL_65:
    v55 = ++v8;
    v10 = 0x7FFFFFFFFFFFFFFFLL;
    v11 = -1;
  }
  while ( v8 != v9 );
  if ( v4 )
  {
    do
    {
      v34 = lpMem;
      if ( v5 > 0xF )
        v34 = v12;
      if ( *((_BYTE *)v34 + v4 - 1) != 32 )
      {
        v35 = lpMem;
        if ( v5 > 0xF )
          v35 = v12;
        if ( *((_BYTE *)v35 + v4 - 1) != 9 )
          break;
      }
      v36 = v4 - 1;
      v50 = v36;
      v37 = lpMem;
      if ( v5 > 0xF )
        v37 = v12;
      *((_BYTE *)v37 + v36) = 0;
      v4 = v50;
      v5 = v51;
      v12 = (LPVOID *)lpMem[0];
    }
    while ( v50 );
  }
  v2 = a1;
LABEL_77:
  for ( i = 0; i < v4; ++i )
  {
    v38 = lpMem;
    if ( v5 > 0xF )
      v38 = v12;
    if ( *((_BYTE *)v38 + i) != 32 )
    {
      v39 = lpMem;
      if ( v5 > 0xF )
        v39 = v12;
      if ( *((_BYTE *)v39 + i) != 9 )
        break;
    }
  }
  if ( i < v4 )
  {
    v52 = 0;
    v53 = 0;
    if ( i <= v4 )
    {
      v40 = v4 - i;
      if ( v40 != -1 )
        v11 = v40;
      v41 = lpMem;
      if ( v5 > 0xF )
        v41 = v12;
      v42 = (char *)v41 + i;
      if ( v11 > 0x7FFFFFFFFFFFFFFFLL )
LABEL_110:
        sub_1E5DCC05CE0();
      if ( v11 > 0xF )
      {
        if ( (v11 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
        {
          v10 = v11 | 0xF;
          if ( (v11 | 0xF) < 0x16 )
            v10 = 22;
          v48 = v10;
        }
        v43 = sub_1E5DCC108E0(v10 + 1);
        *(_QWORD *)&v52 = v43;
        *(_QWORD *)&v53 = v11;
        *((_QWORD *)&v53 + 1) = v48;
        sub_1E5DD16B4D0(v43, v42, v11);
        *(_BYTE *)(v43 + v11) = 0;
      }
      else
      {
        *(_QWORD *)&v53 = v11;
        *((_QWORD *)&v53 + 1) = 15;
        sub_1E5DD16B4D0(&v52, v42, v11);
        *((_BYTE *)&v52 + v11) = 0;
      }
      sub_1E5DCC384D0(v2, &v52);
      if ( *((_QWORD *)&v53 + 1) > 0xFu )
      {
        v44 = (void *)v52;
        if ( (unsigned __int64)(*((_QWORD *)&v53 + 1) + 1LL) >= 0x1000 )
        {
          v44 = *(void **)(v52 - 8);
          if ( (unsigned __int64)(v52 - (_QWORD)v44 - 8) > 0x1F )
          {
LABEL_111:
            sub_1E5DD0C2024(0, 0, 0, 0, 0);
            JUMPOUT(0x1E5DCD6A514LL);
          }
        }
        sub_1E5DD09C290(v44);
      }
      goto LABEL_103;
    }
LABEL_109:
    sub_1E5DCC20E30(i, v10, v9);
  }
LABEL_103:
  if ( v5 > 0xF )
  {
    v45 = v12;
    if ( v5 + 1 >= 0x1000 )
    {
      v12 = (LPVOID *)*(v12 - 1);
      if ( (unsigned __int64)((char *)v45 - (char *)v12 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        goto LABEL_109;
      }
    }
    sub_1E5DD09C290(v12);
  }
  return v2;
}

