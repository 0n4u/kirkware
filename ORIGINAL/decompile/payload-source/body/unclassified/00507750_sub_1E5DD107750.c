// RVA 0x507750  size 1376 B  kind function
// class -
// symbol sub_1E5DD107750  category unclassified
// body is Hex-Rays output, unmodified: 00507750.c
// RVA 0x507750  EA 0x1E5DD107750  size 1376
// name sub_1E5DD107750
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD107750(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int16 v4; // r12
  _BYTE *v5; // r14
  unsigned int v8; // ebx
  unsigned int v9; // eax
  _BYTE *v10; // r15
  unsigned __int16 v11; // di
  unsigned __int64 v12; // rdx
  __int64 v13; // r8
  unsigned __int64 v14; // rcx
  __int64 v15; // r11
  __int64 v16; // r8
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // rcx
  __int16 v19; // r13
  __int16 v20; // di
  unsigned __int16 v21; // r8
  unsigned __int64 v22; // rbx
  unsigned __int64 v23; // rax
  _QWORD *v24; // rcx
  unsigned __int64 v25; // rcx
  __int64 *v26; // rdx
  bool v27; // cc
  _QWORD *v28; // rcx
  unsigned __int64 v29; // rax
  unsigned __int64 v30; // rdi
  int v31; // eax
  __int64 v32; // rax
  __int64 v33; // rax
  _QWORD *v34; // rax
  unsigned __int64 v35; // rax
  _QWORD *v36; // rcx
  bool v37; // cc
  int v38; // eax
  unsigned __int64 *v39; // rax
  unsigned __int64 v40; // rcx
  _BYTE *v41; // rax
  _BYTE *v42; // rsi
  unsigned int v43; // eax
  __int64 v44; // rdi
  unsigned __int64 v45; // r8
  unsigned __int64 v46; // rdi
  size_t v47; // rsi
  _BYTE v49[8]; // [rsp+18h] [rbp-38h] BYREF
  __int64 v50; // [rsp+20h] [rbp-30h] BYREF
  LPVOID v51; // [rsp+28h] [rbp-28h] BYREF
  int v52; // [rsp+30h] [rbp-20h]
  LPVOID lpMem; // [rsp+38h] [rbp-18h] BYREF
  int v54; // [rsp+40h] [rbp-10h]
  __int64 v56; // [rsp+A8h] [rbp+58h]

  v52 = 1;
  v51 = nullptr;
  lpMem = nullptr;
  v4 = 0;
  v54 = 1;
  v5 = nullptr;
  v8 = sub_1E5DD1054C0((__int64)&v51, a2);
  if ( v8 )
  {
LABEL_108:
    v10 = v51;
    goto LABEL_109;
  }
  v9 = sub_1E5DD1054C0((__int64)&lpMem, a3);
  v10 = v51;
  v8 = v9;
  if ( v9 )
  {
LABEL_106:
    v4 = HIWORD(v54);
    v5 = lpMem;
    goto LABEL_109;
  }
  v11 = HIWORD(v52);
  v12 = 0;
  v13 = 0;
  if ( HIWORD(v52) )
  {
LABEL_4:
    v14 = 0;
    while ( ((*((_QWORD *)v51 + v13) >> v14) & 1) == 0 )
    {
      ++v14;
      ++v12;
      if ( v14 >= 0x40 )
      {
        if ( ++v13 < (unsigned __int64)HIWORD(v52) )
          goto LABEL_4;
        goto LABEL_8;
      }
    }
  }
  else
  {
LABEL_8:
    v12 = 0;
  }
  v4 = HIWORD(v54);
  v15 = 0;
  v5 = lpMem;
  v16 = 0;
  if ( HIWORD(v54) )
  {
LABEL_10:
    v17 = 0;
    while ( ((*((_QWORD *)lpMem + v16) >> v17) & 1) == 0 )
    {
      ++v17;
      ++v15;
      if ( v17 >= 0x40 )
      {
        if ( ++v16 < (unsigned __int64)HIWORD(v54) )
          goto LABEL_10;
        goto LABEL_14;
      }
    }
    v18 = v15;
    if ( v15 )
      goto LABEL_17;
  }
  else
  {
LABEL_14:
    v18 = 0;
    v15 = 0;
  }
  if ( !((unsigned __int64)HIWORD(v54) << 6) || (*(_DWORD *)lpMem & 1) == 0 )
  {
    v8 = sub_1E5DD1054C0(a1, a2);
    goto LABEL_110;
  }
LABEL_17:
  v50 = 0;
  LOWORD(v54) = 1;
  v19 = 1;
  LOWORD(v52) = 1;
  if ( v18 >= v12 )
    v15 = v12;
  v20 = 1;
  v56 = v15;
LABEL_20:
  v21 = HIWORD(v52);
  while ( 1 )
  {
    v22 = v21;
    v23 = v21;
    if ( v21 )
    {
      v24 = &v10[8 * v21 - 8];
      do
      {
        if ( *v24 )
          break;
        --v24;
        --v23;
      }
      while ( v23 );
    }
    v25 = 1;
    v26 = &v50;
    do
    {
      if ( *v26 )
        break;
      --v26;
      --v25;
    }
    while ( v25 );
    if ( v23 )
    {
      v27 = v25 <= v23;
      if ( v25 < v23 )
        goto LABEL_47;
    }
    else
    {
      if ( !v25 )
        break;
      v27 = 0;
    }
    if ( !v27 || v20 < 0 )
      goto LABEL_49;
    if ( !v23 )
      break;
    v28 = &v49[8 * v23];
    while ( 1 )
    {
      v26 = *(__int64 **)((char *)v28 + v10 - (_BYTE *)&v50);
      if ( (unsigned __int64)v26 > *v28 )
        break;
      if ( (unsigned __int64)v26 < *v28 )
      {
        v21 = HIWORD(v52);
        v31 = -v20;
        goto LABEL_48;
      }
      --v28;
      if ( !--v23 )
        goto LABEL_38;
    }
    v21 = HIWORD(v52);
LABEL_47:
    v31 = v20;
LABEL_48:
    if ( !v31 )
      break;
LABEL_49:
    if ( v21 )
    {
      v32 = sub_1E5DD10A1F0(&v51, v26);
      sub_1E5DD12A4A0(v10, v22, v32);
    }
    if ( v4 )
    {
      v33 = sub_1E5DD10A1F0(&lpMem, v26);
      sub_1E5DD12A4A0(v5, v4, v33);
    }
    if ( v22 )
    {
      v34 = &v10[8 * v22 - 8];
      do
      {
        if ( *v34 )
          break;
        --v34;
        --v22;
      }
      while ( v22 );
    }
    v35 = v4;
    if ( v4 )
    {
      v36 = &v5[8 * v4 - 8];
      do
      {
        if ( *v36 )
          break;
        --v36;
        --v35;
      }
      while ( v35 );
    }
    if ( v22 )
    {
      v37 = v35 <= v22;
      if ( v35 < v22 )
        goto LABEL_67;
    }
    else
    {
      if ( !v35 )
        goto LABEL_63;
      v37 = 0;
    }
    if ( !v37 )
    {
      v38 = -v19;
      goto LABEL_68;
    }
    if ( v20 <= 0 || v19 >= 0 )
    {
      if ( v19 > 0 && v20 < 0 )
      {
LABEL_69:
        v8 = sub_1E5DD10B210(&lpMem, &lpMem, &v51);
        if ( v8 )
          goto LABEL_106;
        v4 = HIWORD(v54);
        v5 = lpMem;
        if ( HIWORD(v54) )
          sub_1E5DD12A4A0(lpMem, HIWORD(v54), 1);
        v19 = v54;
        goto LABEL_20;
      }
      if ( v22 )
      {
        v39 = (unsigned __int64 *)&v10[8 * v22 - 8];
        while ( 1 )
        {
          v40 = *(unsigned __int64 *)((char *)v39 + v5 - v10);
          if ( *v39 > v40 )
            break;
          if ( *v39 < v40 )
          {
            v38 = -v20;
            goto LABEL_68;
          }
          --v39;
          if ( !--v22 )
            goto LABEL_63;
        }
LABEL_67:
        v38 = v20;
LABEL_68:
        if ( v38 < 0 )
          goto LABEL_69;
      }
    }
LABEL_63:
    v8 = sub_1E5DD10B210(&v51, &v51, &lpMem);
    if ( v8 )
      goto LABEL_108;
    v21 = HIWORD(v52);
    v10 = v51;
    if ( HIWORD(v52) )
    {
      sub_1E5DD12A4A0(v51, HIWORD(v52), 1);
      v20 = v52;
      goto LABEL_20;
    }
    v20 = v52;
  }
LABEL_38:
  v29 = v56 + sub_1E5DD128EF0(v5, v4);
  if ( (unsigned __int64)v4 << 6 < v29 )
  {
    v30 = (v29 >> 6) + ((v29 & 0x3F) != 0);
    if ( v30 > 0x2710 )
    {
      v8 = -16;
      goto LABEL_109;
    }
    if ( v4 < v30 )
    {
      v41 = (_BYTE *)sub_1E5DD0C5850(v30);
      v42 = v41;
      if ( !v41 )
      {
        v8 = -16;
        goto LABEL_109;
      }
      if ( v5 )
      {
        memmove(v41, v5, 8LL * v4);
        sub_1E5DD1016D0(v5, 8LL * v4);
      }
      v5 = v42;
      v4 = v30;
    }
  }
  sub_1E5DD12A3B0(v5, v4, v56);
  v8 = 0;
  if ( (LPVOID *)a1 != &lpMem )
  {
    if ( v4 )
    {
      v44 = v4 - 1LL;
      if ( v4 != 1 )
      {
        do
        {
          if ( *(_QWORD *)&v5[8 * v44] )
            break;
          --v44;
        }
        while ( v44 );
      }
      v45 = *(unsigned __int16 *)(a1 + 10);
      v46 = v44 + 1;
      *(_WORD *)(a1 + 8) = v19;
      if ( v45 >= v46 )
      {
        v47 = 8 * v46;
        memset((void *)(8 * v46 + *(_QWORD *)a1), 0, 8 * (v45 - v46));
      }
      else
      {
        v8 = sub_1E5DD108180(a1, v46);
        if ( v8 )
          goto LABEL_109;
        v47 = 8 * v46;
      }
      memmove(*(void **)a1, v5, v47);
    }
    else
    {
      v43 = *(unsigned __int16 *)(a1 + 10);
      if ( (_WORD)v43 )
      {
        *(_WORD *)(a1 + 8) = 1;
        memset(*(void **)a1, 0, 8LL * v43);
      }
    }
  }
LABEL_109:
  v11 = HIWORD(v52);
LABEL_110:
  if ( v10 )
    sub_1E5DD1016D0(v10, 8LL * v11);
  if ( v5 )
    sub_1E5DD1016D0(v5, 8LL * v4);
  return v8;
}

