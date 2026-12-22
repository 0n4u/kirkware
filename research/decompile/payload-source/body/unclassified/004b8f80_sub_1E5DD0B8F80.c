// RVA 0x4b8f80  size 741 B  kind function
// class -
// symbol sub_1E5DD0B8F80  category unclassified
// body is Hex-Rays output, unmodified: 004b8f80.c
// RVA 0x4B8F80  EA 0x1E5DD0B8F80  size 741
// name sub_1E5DD0B8F80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0B8F80(__int64 a1, __int64 a2, char *a3)
{
  __int128 *v5; // r14
  unsigned __int64 v6; // rdi
  __int64 v7; // rbx
  unsigned __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rax
  unsigned __int64 v11; // rdx
  void *v12; // rcx
  void *v13; // rax
  __int64 v14; // rcx
  __int64 *v15; // r9
  __int64 v16; // r14
  __int128 *v17; // rbx
  char *v18; // rbx
  __int128 *v19; // rax
  _BYTE *v20; // rax
  int v21; // eax
  unsigned __int64 v22; // rdi
  __int64 v23; // rcx
  unsigned __int64 v24; // rdx
  char *v25; // rax
  char *v26; // rbx
  unsigned __int8 v27; // bl
  __int128 v29; // [rsp+30h] [rbp-58h] BYREF
  unsigned __int64 v30; // [rsp+40h] [rbp-48h]
  unsigned __int64 v31; // [rsp+48h] [rbp-40h]

  v29 = 0;
  v30 = 0;
  v31 = 0;
  v5 = (__int128 *)a2;
  if ( *(_QWORD *)(a2 + 24) > 0xFu )
    v5 = *(__int128 **)a2;
  v6 = *(_QWORD *)(a2 + 16);
  v7 = 0x7FFFFFFFFFFFFFFFLL;
  if ( v6 > 0x7FFFFFFFFFFFFFFFLL )
    std::_Xlength_error();
  if ( v6 > 0xF )
  {
    if ( (v6 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      v7 = v6 | 0xF;
      if ( (v6 | 0xF) < 0x16 )
        v7 = 22;
      v14 = v7 + 1;
      if ( (unsigned __int64)(v7 + 1) < 0x1000 )
      {
        if ( v7 == -1 )
          v13 = nullptr;
        else
          v13 = (void *)sub_1E5DD09BEE4(v14);
LABEL_18:
        *(_QWORD *)&v29 = v13;
        v30 = v6;
        v31 = v7;
        memmove(v13, v5, v6 + 1);
        v8 = v7;
        goto LABEL_19;
      }
      v9 = v7 + 40;
      if ( v7 + 40 < (unsigned __int64)(v7 + 1) )
        sub_1E5DCC05B10(v14, a2);
    }
    else
    {
      v9 = 0x8000000000000027uLL;
    }
    v10 = sub_1E5DD09BEE4(v9);
    v12 = (void *)v10;
    if ( !v10 )
      goto LABEL_46;
    v13 = (void *)((v10 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
    *((_QWORD *)v13 - 1) = v12;
    goto LABEL_18;
  }
  v30 = *(_QWORD *)(a2 + 16);
  v8 = 15;
  v31 = 15;
  v29 = *v5;
LABEL_19:
  v15 = &qword_1E5DD2F8F48;
  if ( *((_QWORD *)&xmmword_1E5DD2F8F58 + 1) > 0xFu )
    v15 = (__int64 *)qword_1E5DD2F8F48;
  v16 = xmmword_1E5DD2F8F58;
  if ( (unsigned __int64)xmmword_1E5DD2F8F58 > v8 - v6 )
  {
    sub_1E5DCF5C720((void **)&v29, xmmword_1E5DD2F8F58, 0, v15, xmmword_1E5DD2F8F58);
  }
  else
  {
    v30 = xmmword_1E5DD2F8F58 + v6;
    v17 = &v29;
    if ( v8 > 0xF )
      v17 = (__int128 *)v29;
    v18 = (char *)v17 + v6;
    memmove(v18, v15, xmmword_1E5DD2F8F58);
    v18[v16] = 0;
  }
  *(_DWORD *)(a1 + 16400) = v30;
  v19 = &v29;
  if ( v31 > 0xF )
    v19 = (__int128 *)v29;
  *(_QWORD *)(a1 + 16392) = v19;
  *((_QWORD *)a3 + 2) = 0;
  v20 = a3;
  if ( *((_QWORD *)a3 + 3) > 0xFu )
    v20 = *(_BYTE **)a3;
  *v20 = 0;
  while ( 1 )
  {
    *(_DWORD *)(a1 + 16416) = 0x4000;
    *(_QWORD *)(a1 + 16408) = a1 + 4;
    v21 = sub_1E5DCF49FF0(a1 + 16392, 2u);
    if ( v21 == 2 || (unsigned int)(v21 + 4) <= 1 )
      break;
    v22 = 0x4000LL - *(unsigned int *)(a1 + 16416);
    v23 = *((_QWORD *)a3 + 2);
    v24 = *((_QWORD *)a3 + 3);
    if ( v22 > v24 - v23 )
    {
      sub_1E5DCF5C720((void **)a3, v22, 0, (const void *)(a1 + 4), 0x4000LL - *(unsigned int *)(a1 + 16416));
    }
    else
    {
      *((_QWORD *)a3 + 2) = v23 + v22;
      v25 = a3;
      if ( v24 > 0xF )
        v25 = *(char **)a3;
      v26 = &v25[v23];
      memmove(&v25[v23], (const void *)(a1 + 4), v22);
      v26[v22] = 0;
    }
    if ( *(_DWORD *)(a1 + 16416) )
    {
      v27 = 1;
      goto LABEL_41;
    }
  }
  v27 = 0;
LABEL_41:
  if ( v31 > 0xF )
  {
    v12 = (void *)v29;
    if ( v31 + 1 < 0x1000
      || (v11 = v31 + 40, v12 = *(void **)(v29 - 8), (unsigned __int64)(v29 - (_QWORD)v12 - 8) <= 0x1F) )
    {
      operator_delete(v12);
      return v27;
    }
LABEL_46:
    sub_1E5DD0C1FF4(v12, v11);
  }
  return v27;
}

