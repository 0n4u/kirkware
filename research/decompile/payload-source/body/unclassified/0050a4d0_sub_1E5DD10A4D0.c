// RVA 0x50a4d0  size 984 B  kind function
// class -
// symbol sub_1E5DD10A4D0  category unclassified
// body is Hex-Rays output, unmodified: 0050a4d0.c
// RVA 0x50A4D0  EA 0x1E5DD10A4D0  size 984
// name sub_1E5DD10A4D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD10A4D0(__int64 a1, __int64 a2, LPVOID *p_lpMem)
{
  unsigned int v3; // ebx
  void *v4; // rbp
  void **v5; // r12
  unsigned __int16 v6; // r13
  __int64 v9; // rcx
  _QWORD *v10; // rdx
  unsigned __int64 v11; // rdi
  __int64 v12; // rax
  size_t v13; // rsi
  __int64 v14; // rcx
  _QWORD *v15; // rdx
  unsigned __int64 v16; // rdi
  void *v17; // rax
  size_t v18; // rsi
  __int64 v19; // rdi
  _QWORD *v20; // rcx
  __int64 v21; // rsi
  BOOL v22; // r13d
  bool v23; // zf
  _QWORD *v24; // rcx
  unsigned __int64 v25; // rbp
  unsigned __int64 v26; // rax
  void *v27; // rax
  void *v28; // r13
  void *v29; // rax
  void *v30; // rbp
  LPVOID v31; // rcx
  LPVOID lpMem; // [rsp+30h] [rbp-48h] BYREF
  int v34; // [rsp+38h] [rbp-40h]
  void *v35; // [rsp+40h] [rbp-38h] BYREF
  int v36; // [rsp+48h] [rbp-30h]
  BOOL v37; // [rsp+80h] [rbp+8h]

  v3 = 0;
  v4 = nullptr;
  v5 = (void **)a2;
  v6 = 0;
  v36 = 1;
  v35 = nullptr;
  v34 = 1;
  lpMem = nullptr;
  if ( a1 == a2 )
  {
    if ( &v35 != (void **)a2 && *(_WORD *)(a2 + 10) )
    {
      v9 = *(unsigned __int16 *)(a2 + 10) - 1LL;
      if ( *(_WORD *)(a2 + 10) != 1 )
      {
        v10 = (_QWORD *)(*(_QWORD *)a2 + 8 * v9);
        do
        {
          if ( *v10 )
            break;
          --v10;
          --v9;
        }
        while ( v9 );
      }
      v11 = v9 + 1;
      LOWORD(v36) = *((_WORD *)v5 + 4);
      if ( v9 == -1 )
      {
        v13 = 8 * v11;
        memset((void *)(8 * v11), 0, -8LL * v11);
      }
      else
      {
        if ( v11 > 0x2710 )
        {
          v3 = -16;
          goto LABEL_62;
        }
        v12 = sub_1E5DD0C5850(v9 + 1);
        if ( !v12 )
        {
          v3 = -16;
          goto LABEL_62;
        }
        HIWORD(v36) = v11;
        v13 = 8 * v11;
        v4 = (void *)v12;
        v35 = (void *)v12;
      }
      memmove(v4, *v5, v13);
    }
    v5 = &v35;
  }
  if ( (LPVOID *)a1 == p_lpMem )
  {
    if ( &lpMem != p_lpMem && *((_WORD *)p_lpMem + 5) )
    {
      v14 = *((unsigned __int16 *)p_lpMem + 5) - 1LL;
      if ( *((_WORD *)p_lpMem + 5) != 1 )
      {
        v15 = (char *)*p_lpMem + 8 * v14;
        do
        {
          if ( *v15 )
            break;
          --v15;
          --v14;
        }
        while ( v14 );
      }
      v16 = v14 + 1;
      LOWORD(v34) = *((_WORD *)p_lpMem + 4);
      if ( v14 == -1 )
      {
        v18 = 8 * v16;
        memset((void *)(8 * v16), 0, -8LL * v16);
        v17 = lpMem;
      }
      else
      {
        if ( v16 > 0x2710 )
        {
          v3 = -16;
          goto LABEL_62;
        }
        v17 = (void *)sub_1E5DD0C5850(v14 + 1);
        if ( !v17 )
        {
          v3 = -16;
          goto LABEL_62;
        }
        HIWORD(v34) = v16;
        v18 = 8 * v16;
        lpMem = v17;
      }
      memmove(v17, *p_lpMem, v18);
    }
    p_lpMem = &lpMem;
  }
  v19 = *((unsigned __int16 *)v5 + 5);
  if ( *((_WORD *)v5 + 5) )
  {
    v20 = (char *)*v5 + 8 * v19 - 8;
    do
    {
      if ( *v20 )
        break;
      --v20;
      --v19;
    }
    while ( v19 );
  }
  v21 = *((unsigned __int16 *)p_lpMem + 5);
  v22 = v19 == 0;
  v23 = v21 == 0;
  if ( *((_WORD *)p_lpMem + 5) )
  {
    v24 = (char *)*p_lpMem + 8 * v21 - 8;
    do
    {
      if ( *v24 )
        break;
      --v24;
      --v21;
    }
    while ( v21 );
    v23 = v21 == 0;
  }
  v25 = v21 + v19;
  if ( v23 )
    v22 = 1;
  v37 = v22;
  if ( v25 <= 0x2710 )
  {
    v26 = *(unsigned __int16 *)(a1 + 10);
    if ( v26 < v25 )
    {
      v27 = (void *)sub_1E5DD0C5850(v21 + v19);
      v28 = v27;
      if ( !v27 )
      {
        v3 = -16;
        goto LABEL_61;
      }
      if ( *(_QWORD *)a1 )
      {
        memmove(v27, *(const void **)a1, 8LL * *(unsigned __int16 *)(a1 + 10));
        sub_1E5DD1016D0(*(LPVOID *)a1, 8LL * *(unsigned __int16 *)(a1 + 10));
      }
      *(_QWORD *)a1 = v28;
      LOWORD(v26) = v21 + v19;
      v22 = v37;
      *(_WORD *)(a1 + 10) = v25;
    }
    if ( !(_WORD)v26 )
    {
      v29 = (void *)sub_1E5DD0C5850(1);
      v30 = v29;
      if ( !v29 )
      {
        v3 = -16;
        goto LABEL_61;
      }
      if ( *(_QWORD *)a1 )
      {
        memmove(v29, *(const void **)a1, 8LL * *(unsigned __int16 *)(a1 + 10));
        sub_1E5DD1016D0(*(LPVOID *)a1, 8LL * *(unsigned __int16 *)(a1 + 10));
      }
      LOWORD(v26) = 1;
      *(_QWORD *)a1 = v30;
      *(_WORD *)(a1 + 10) = 1;
    }
    memset(*(void **)a1, 0, 8LL * (unsigned __int16)v26);
    **(_QWORD **)a1 = 0;
    v31 = *(LPVOID *)a1;
    *(_WORD *)(a1 + 8) = 1;
    sub_1E5DD129E30((_DWORD)v31, (unsigned int)*v5, v19, (unsigned int)*p_lpMem, v21);
    if ( v22 )
      *(_WORD *)(a1 + 8) = 1;
    else
      *(_WORD *)(a1 + 8) = *((_WORD *)p_lpMem + 4) * *((_WORD *)v5 + 4);
    goto LABEL_61;
  }
  v3 = -16;
LABEL_61:
  v4 = v35;
  v6 = HIWORD(v34);
LABEL_62:
  if ( lpMem )
    sub_1E5DD1016D0(lpMem, 8LL * v6);
  if ( v4 )
    sub_1E5DD1016D0(v4, 8LL * HIWORD(v36));
  return v3;
}

