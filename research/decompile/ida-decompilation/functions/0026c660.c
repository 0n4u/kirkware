// RVA 0x26C660  EA 0x1E5DCE6C660  size 1347
// name sub_1E5DCE6C660
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int8 *__fastcall sub_1E5DCE6C660(
        unsigned __int8 *a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        unsigned __int8 a5)
{
  __int64 v6; // r12
  unsigned __int8 *v8; // r15
  char *v9; // rbx
  LCID **v10; // r14
  int v11; // r11d
  unsigned int v12; // edi
  __int64 v13; // r9
  unsigned __int8 *v14; // rdx
  char v15; // r8
  unsigned __int8 v16; // al
  unsigned __int8 *result; // rax
  unsigned __int8 v18; // al
  __int64 v19; // rcx
  int v20; // eax
  unsigned __int64 v21; // r13
  unsigned __int64 v22; // rsi
  int v23; // r12d
  LPVOID *v24; // r14
  LPVOID *v25; // rax
  unsigned __int64 v26; // rdi
  LPVOID *v27; // rcx
  unsigned __int64 v28; // r8
  int v29; // eax
  _BYTE *v30; // rbx
  LPVOID *v31; // rax
  unsigned __int64 v32; // rdi
  LPVOID *v33; // rcx
  unsigned __int64 v34; // r8
  int v35; // eax
  __int64 v36; // r9
  LPVOID *v37; // rax
  int v38; // r14d
  unsigned __int64 v39; // r12
  unsigned __int64 v40; // rsi
  LPVOID *v41; // r13
  LPVOID *v42; // rax
  unsigned __int64 v43; // rdi
  LPVOID *v44; // rcx
  unsigned __int64 v45; // r8
  LPVOID *v46; // rax
  unsigned __int8 v47; // r9
  int v48; // r8d
  LPVOID *v49; // rax
  LCID **v50; // [rsp+30h] [rbp-50h]
  LPVOID lpMem[2]; // [rsp+38h] [rbp-48h] BYREF
  __m128i v52; // [rsp+48h] [rbp-38h]
  __int128 v53; // [rsp+58h] [rbp-28h] BYREF
  __m128i v54; // [rsp+68h] [rbp-18h]
  unsigned __int8 v55; // [rsp+C0h] [rbp+40h]
  unsigned __int8 v56; // [rsp+C8h] [rbp+48h] BYREF
  CHAR v57; // [rsp+C9h] [rbp+49h] BYREF
  __int64 v58; // [rsp+D0h] [rbp+50h]

  v58 = a3;
  v6 = a3;
  v8 = a1;
  v9 = (char *)(a3 + 40);
  if ( a1 == a2 )
    return v8;
  v10 = *(LCID ***)(a4 + 24);
  v50 = v10;
  v11 = 0;
  v12 = *(_DWORD *)(a3 + 16);
  v13 = a5;
  if ( !v12 )
  {
LABEL_21:
    v19 = *a1;
    v55 = *v8;
    if ( a5 )
    {
      LOBYTE(v19) = *((_BYTE *)*v10 + v19 + 260);
      v55 = v19;
    }
    v20 = *(_DWORD *)(v6 + 20);
    if ( !v20 && !*(_DWORD *)(v6 + 24) )
      goto LABEL_103;
    *(_OWORD *)lpMem = 0;
    v52.m128i_i64[0] = 0;
    v21 = 15;
    v52.m128i_i64[1] = 15;
    LOBYTE(lpMem[0]) = 0;
    if ( v20 )
    {
      if ( (*(_DWORD *)(a4 + 40) & 0x200000) != 0 )
      {
        v56 = v19;
        v57 = 0;
        sub_1E5DCE44E40((__int64)&v53, **v10, (const CHAR *)&v56, &v57);
        *(_OWORD *)lpMem = v53;
        v52 = v54;
        v21 = _mm_srli_si128(v54, 8).m128i_u64[0];
        v22 = v54.m128i_i64[0];
      }
      else
      {
        v22 = 1;
        v52.m128i_i64[0] = 1;
        LOWORD(lpMem[0]) = (unsigned __int8)v19;
      }
      v23 = 0;
      if ( *(_DWORD *)(v58 + 20) )
      {
        v24 = (LPVOID *)lpMem[0];
        while ( 1 )
        {
          if ( !*v9 )
          {
            if ( !v22 )
              break;
            if ( v22 == 1 )
            {
              v25 = lpMem;
              if ( v21 > 0xF )
                v25 = v24;
              if ( !*(_BYTE *)v25 )
                break;
            }
          }
          v26 = -1;
          do
            ++v26;
          while ( v9[v26] );
          v27 = lpMem;
          if ( v21 > 0xF )
            v27 = v24;
          v28 = v22;
          if ( v26 < v22 )
            v28 = v26;
          v29 = sub_1E5DD16BBF0(v27, v9, v28, v13);
          if ( v29 )
          {
            if ( v29 >= 0 )
              goto LABEL_47;
          }
          else if ( v22 >= v26 )
          {
            goto LABEL_47;
          }
          do
            ++v9;
          while ( *v9 );
          v30 = v9 + 1;
          do
LABEL_69:
            ++v30;
          while ( *v30 );
          v9 = v30 + 1;
          if ( (unsigned int)++v23 >= *(_DWORD *)(v58 + 20) )
          {
            v6 = v58;
            goto LABEL_72;
          }
        }
        do
LABEL_47:
          ++v9;
        while ( *v9 );
        v30 = v9 + 1;
        if ( !*v30 )
        {
          if ( !v22 )
            goto LABEL_62;
          if ( v22 == 1 )
          {
            v31 = lpMem;
            if ( v21 > 0xF )
              v31 = v24;
            if ( !*(_BYTE *)v31 )
            {
LABEL_62:
              if ( !*(_BYTE *)(v58 + 36) )
                ++v8;
              goto LABEL_113;
            }
          }
        }
        v32 = -1;
        do
          ++v32;
        while ( v30[v32] );
        v33 = lpMem;
        if ( v21 > 0xF )
          v33 = v24;
        v34 = v22;
        if ( v32 < v22 )
          v34 = v32;
        v35 = sub_1E5DD16BBF0(v33, v30, v34, v13);
        if ( v35 )
        {
          if ( v35 <= 0 )
            goto LABEL_62;
        }
        else if ( v22 <= v32 )
        {
          goto LABEL_62;
        }
        goto LABEL_69;
      }
      v6 = v58;
    }
    v24 = (LPVOID *)lpMem[0];
LABEL_72:
    if ( !*(_DWORD *)(v6 + 24) )
      goto LABEL_98;
    v56 = v55;
    v57 = 0;
    sub_1E5DCE74170(*v50, &v53, &v56, &v57);
    if ( v21 > 0xF )
    {
      v37 = v24;
      if ( v21 + 1 >= 0x1000 )
      {
        v24 = (LPVOID *)*(v24 - 1);
        if ( (unsigned __int64)((char *)v37 - (char *)v24 - 8) > 0x1F )
          goto LABEL_118;
      }
      sub_1E5DD09C290(v24);
    }
    *(_OWORD *)lpMem = v53;
    v52 = v54;
    v38 = 0;
    if ( !*(_DWORD *)(v6 + 24) )
      goto LABEL_97;
    v39 = v54.m128i_u64[1];
    v40 = v54.m128i_i64[0];
    v41 = (LPVOID *)v53;
    while ( 1 )
    {
      if ( !*v9 )
      {
        if ( !v40 )
          break;
        if ( v40 == 1 )
        {
          v42 = lpMem;
          if ( v39 > 0xF )
            v42 = v41;
          if ( !*(_BYTE *)v42 )
            break;
        }
      }
      v43 = -1;
      do
        ++v43;
      while ( v9[v43] );
      v44 = lpMem;
      if ( v39 > 0xF )
        v44 = v41;
      v45 = v40;
      if ( v43 < v40 )
        v45 = v43;
      if ( !(unsigned int)sub_1E5DD16BBF0(v44, v9, v45, v36) && v40 >= v43 && v40 <= v43 )
        break;
      do
        ++v9;
      while ( *v9 );
      ++v9;
      if ( (unsigned int)++v38 >= *(_DWORD *)(v58 + 24) )
      {
        v6 = v58;
LABEL_97:
        v21 = v52.m128i_u64[1];
        v24 = (LPVOID *)lpMem[0];
LABEL_98:
        if ( v21 > 0xF )
        {
          v46 = v24;
          if ( v21 + 1 < 0x1000
            || (v24 = (LPVOID *)*(v24 - 1), (unsigned __int64)((char *)v46 - (char *)v24 - 8) <= 0x1F) )
          {
            sub_1E5DD09C290(v24);
            goto LABEL_102;
          }
LABEL_119:
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
          JUMPOUT(0x1E5DCE6CBA2LL);
        }
LABEL_102:
        v10 = v50;
LABEL_103:
        if ( !sub_1E5DCE6C570(v10, v55, *(_DWORD *)(v6 + 28)) )
        {
          v48 = *(_DWORD *)(v6 + 32);
          if ( !v48 || sub_1E5DCE6C570(v10, v47, v48) )
          {
            result = v8 + 1;
            if ( !*(_BYTE *)(v6 + 36) )
              return v8;
            return result;
          }
        }
LABEL_7:
        if ( !*(_BYTE *)(v6 + 36) )
          ++v8;
        return v8;
      }
    }
    v21 = v52.m128i_u64[1];
    v24 = (LPVOID *)lpMem[0];
    if ( !*(_BYTE *)(v58 + 36) )
      ++v8;
LABEL_113:
    if ( v21 <= 0xF )
      return v8;
    v49 = v24;
    if ( v21 + 1 < 0x1000 || (v24 = (LPVOID *)*(v24 - 1), (unsigned __int64)((char *)v49 - (char *)v24 - 8) <= 0x1F) )
    {
      sub_1E5DD09C290(v24);
      return v8;
    }
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_118:
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
    goto LABEL_119;
  }
  while ( 1 )
  {
    v14 = a1;
    v15 = *v9;
    if ( !*v9 )
    {
      v16 = *a1;
      if ( a5 )
        v16 = *((_BYTE *)*v10 + *a1 + 260);
      if ( !v16 )
        goto LABEL_7;
      goto LABEL_20;
    }
    while ( v14 != a2 )
    {
      v18 = *v14;
      if ( a5 )
        v18 = *((_BYTE *)*v10 + *v14 + 260);
      if ( v18 != v15 )
        break;
      ++v9;
      ++v14;
      v15 = *v9;
      if ( !*v9 )
        goto LABEL_15;
    }
    if ( !*v9 )
      break;
    do
      ++v9;
    while ( *v9 );
LABEL_20:
    ++v9;
    if ( ++v11 >= v12 )
      goto LABEL_21;
  }
LABEL_15:
  if ( !*(_BYTE *)(v6 + 36) )
  {
    if ( v14 == a1 )
      return a1 + 1;
    return v14;
  }
  return v8;
}

