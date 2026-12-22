// RVA 0x48A20  EA 0x1E5DCC48A20  size 1420
// name sub_1E5DCC48A20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 *__fastcall sub_1E5DCC48A20(__int64 a1, unsigned __int64 *a2, unsigned int a3, __int64 a4)
{
  unsigned int v4; // r12d
  unsigned __int64 *v5; // rsi
  _QWORD *v7; // rax
  unsigned __int64 v8; // r8
  void *v9; // rcx
  unsigned __int64 *v10; // rax
  unsigned __int64 *v11; // rsi
  __int64 v12; // rdi
  unsigned __int64 v13; // rbx
  __int64 v14; // rcx
  unsigned __int64 v15; // r8
  unsigned __int64 v16; // r8
  unsigned __int64 v17; // r14
  unsigned __int64 v18; // r15
  LPVOID *v19; // rax
  unsigned __int64 v20; // rdi
  unsigned __int64 v21; // r13
  char *v22; // rsi
  unsigned __int64 v23; // rcx
  unsigned __int64 v24; // rdx
  char *v25; // r12
  unsigned __int64 v26; // r8
  char *v27; // r14
  char *v28; // rax
  LPVOID *v29; // rdx
  void *v30; // rcx
  void *v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rdi
  __int64 v34; // rdx
  LPVOID *v35; // rdx
  void *v36; // rcx
  __int64 v38; // rax
  __int64 v39; // rdi
  __int64 v40; // rdx
  unsigned __int64 v41; // r8
  LPVOID *v42; // rdx
  char v43[4]; // [rsp+30h] [rbp-50h] BYREF
  int v44; // [rsp+34h] [rbp-4Ch]
  LPVOID lpMem[2]; // [rsp+38h] [rbp-48h] BYREF
  unsigned __int64 v46; // [rsp+48h] [rbp-38h]
  unsigned __int64 v47; // [rsp+50h] [rbp-30h]
  void *v48; // [rsp+58h] [rbp-28h] BYREF
  unsigned __int64 v49; // [rsp+70h] [rbp-10h]

  v4 = a3;
  v5 = a2;
  *(_OWORD *)a2 = 0;
  a2[2] = 13;
  a2[3] = 15;
  strcpy((char *)a2, "syntax error ");
  v44 = 1;
  if ( *(_QWORD *)(a4 + 16) )
  {
    v43[0] = 32;
    v7 = (_QWORD *)sub_1E5DCC491D0(lpMem, a2, a4, v43);
    v8 = v7[2];
    if ( v7[3] > 0xFu )
      v7 = (_QWORD *)*v7;
    sub_1E5DCC2A7F0(v5, (__int64)v7, v8);
    if ( v47 > 0xF )
    {
      v9 = lpMem[0];
      if ( v47 + 1 >= 0x1000 )
      {
        v9 = *((void **)lpMem[0] - 1);
        if ( (unsigned __int64)((char *)lpMem[0] - (char *)v9 - 8) > 0x1F )
        {
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
          goto LABEL_64;
        }
      }
      sub_1E5DD09C290(v9);
    }
  }
  sub_1E5DCC2A7F0(v5, (__int64)"- ", 2u);
  if ( *(_DWORD *)(a1 + 64) != 14 )
  {
    v38 = ((__int64 (*)(void))sub_1E5DCC4ABA0)();
    v39 = v38;
    *(_OWORD *)lpMem = 0;
    v46 = 0;
    v47 = 15;
    LOBYTE(lpMem[0]) = 0;
    v44 = 5;
    v13 = -1;
    v40 = -1;
    do
      ++v40;
    while ( *(_BYTE *)(v38 + v40) );
    sub_1E5DCC1E9F0((unsigned __int64 *)lpMem, v40 + 11);
    sub_1E5DCC2A7F0((unsigned __int64 *)lpMem, (__int64)"unexpected ", 0xBu);
    v41 = -1;
    do
      ++v41;
    while ( *(_BYTE *)(v39 + v41) );
    sub_1E5DCC2A7F0((unsigned __int64 *)lpMem, v39, v41);
    v42 = lpMem;
    if ( v47 > 0xF )
      v42 = (LPVOID *)lpMem[0];
    sub_1E5DCC2A7F0(v5, (__int64)v42, v46);
    if ( v47 > 0xF )
    {
      v31 = lpMem[0];
      if ( v47 + 1 >= 0x1000 )
      {
        v31 = *((void **)lpMem[0] - 1);
        if ( (unsigned __int64)((char *)lpMem[0] - (char *)v31 - 8) > 0x1F )
          goto LABEL_62;
      }
      goto LABEL_39;
    }
    goto LABEL_40;
  }
  v10 = sub_1E5DCC48820(a1 + 72, (unsigned __int64 *)&v48);
  v11 = v10;
  v12 = *(_QWORD *)(a1 + 184);
  *(_OWORD *)lpMem = 0;
  v46 = 0;
  v47 = 15;
  LOBYTE(lpMem[0]) = 0;
  v44 = 3;
  v13 = -1;
  v14 = -1;
  do
    ++v14;
  while ( *(_BYTE *)(v12 + v14) );
  sub_1E5DCC1E9F0((unsigned __int64 *)lpMem, v14 + v10[2] + 15);
  v15 = -1;
  do
    ++v15;
  while ( *(_BYTE *)(v12 + v15) );
  sub_1E5DCC2A7F0((unsigned __int64 *)lpMem, v12, v15);
  sub_1E5DCC2A7F0((unsigned __int64 *)lpMem, (__int64)"; last read: '", 0xEu);
  v16 = v11[2];
  if ( v11[3] > 0xF )
    v11 = (unsigned __int64 *)*v11;
  sub_1E5DCC2A7F0((unsigned __int64 *)lpMem, (__int64)v11, v16);
  v17 = v46;
  v18 = v47;
  if ( v46 < v47 )
  {
    ++v46;
    v19 = lpMem;
    if ( v47 > 0xF )
      v19 = (LPVOID *)lpMem[0];
    *(_WORD *)((char *)v19 + v17) = 39;
    v20 = v47;
    v21 = v46;
    v22 = (char *)lpMem[0];
    goto LABEL_30;
  }
  v20 = 0x7FFFFFFFFFFFFFFFLL;
  if ( v46 == 0x7FFFFFFFFFFFFFFFLL )
LABEL_64:
    sub_1E5DCC05CE0();
  v21 = v46 + 1;
  v23 = (v46 + 1) | 0xF;
  if ( v23 <= 0x7FFFFFFFFFFFFFFFLL )
  {
    v24 = v47 >> 1;
    if ( v47 <= 0x7FFFFFFFFFFFFFFFLL - (v47 >> 1) )
    {
      v20 = (v46 + 1) | 0xF;
      if ( v23 < v24 + v47 )
        v20 = v24 + v47;
    }
  }
  v22 = (char *)sub_1E5DCC108E0(v20 + 1);
  v46 = v17 + 1;
  v47 = v20;
  v25 = &v22[v17];
  v26 = v17;
  if ( v18 <= 0xF )
  {
    sub_1E5DD16B4D0(v22, lpMem, v17);
    *(_WORD *)v25 = 39;
  }
  else
  {
    v27 = (char *)lpMem[0];
    sub_1E5DD16B4D0(v22, lpMem[0], v26);
    *(_WORD *)v25 = 39;
    v28 = v27;
    if ( v18 + 1 >= 0x1000 )
    {
      v27 = *((char **)v27 - 1);
      if ( (unsigned __int64)(v28 - v27 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        goto LABEL_66;
      }
    }
    sub_1E5DD09C290(v27);
  }
  v4 = a3;
  lpMem[0] = v22;
LABEL_30:
  v29 = lpMem;
  if ( v20 > 0xF )
    v29 = (LPVOID *)v22;
  v5 = a2;
  sub_1E5DCC2A7F0(a2, (__int64)v29, v21);
  if ( v47 > 0xF )
  {
    v30 = lpMem[0];
    if ( v47 + 1 < 0x1000
      || (v30 = *((void **)lpMem[0] - 1), (unsigned __int64)((char *)lpMem[0] - (char *)v30 - 8) <= 0x1F) )
    {
      sub_1E5DD09C290(v30);
      goto LABEL_36;
    }
LABEL_66:
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
    goto LABEL_67;
  }
LABEL_36:
  if ( v49 > 0xF )
  {
    v31 = v48;
    if ( v49 + 1 < 0x1000 || (v31 = *((void **)v48 - 1), (unsigned __int64)((_BYTE *)v48 - (_BYTE *)v31 - 8) <= 0x1F) )
    {
LABEL_39:
      sub_1E5DD09C290(v31);
      goto LABEL_40;
    }
LABEL_67:
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
    JUMPOUT(0x1E5DCC48FABLL);
  }
LABEL_40:
  if ( v4 )
  {
    v32 = sub_1E5DCC4ABA0(v4);
    v33 = v32;
    *(_OWORD *)lpMem = 0;
    v46 = 0;
    v47 = 15;
    LOBYTE(lpMem[0]) = 0;
    v44 = 9;
    v34 = -1;
    do
      ++v34;
    while ( *(_BYTE *)(v32 + v34) );
    sub_1E5DCC1E9F0((unsigned __int64 *)lpMem, v34 + 11);
    sub_1E5DCC2A7F0((unsigned __int64 *)lpMem, (__int64)"; expected ", 0xBu);
    do
      ++v13;
    while ( *(_BYTE *)(v33 + v13) );
    sub_1E5DCC2A7F0((unsigned __int64 *)lpMem, v33, v13);
    v35 = lpMem;
    if ( v47 > 0xF )
      v35 = (LPVOID *)lpMem[0];
    sub_1E5DCC2A7F0(v5, (__int64)v35, v46);
    if ( v47 > 0xF )
    {
      v36 = lpMem[0];
      if ( v47 + 1 < 0x1000
        || (v36 = *((void **)lpMem[0] - 1), (unsigned __int64)((char *)lpMem[0] - (char *)v36 - 8) <= 0x1F) )
      {
        sub_1E5DD09C290(v36);
        return v5;
      }
LABEL_62:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      __debugbreak();
    }
  }
  return v5;
}

