// RVA 0x26c660  size 1347 B  kind function
// class -
// symbol sub_1E5DCE6C660  category unclassified
// body is Hex-Rays output, unmodified: 0026c660.c
// RVA 0x26C660  EA 0x1E5DCE6C660  size 1347
// name sub_1E5DCE6C660
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int8 *__fastcall sub_1E5DCE6C660(unsigned __int8 *a1, unsigned __int8 *a2, __int64 a3, __int64 a4, char a5)
{
  __int64 v5; // r12
  unsigned __int8 *v7; // r15
  char *v8; // rbx
  LCID **v9; // r14
  int v10; // r11d
  unsigned int v11; // edi
  unsigned __int8 *v12; // rdx
  char v13; // r8
  unsigned __int8 v14; // al
  unsigned __int8 *result; // rax
  unsigned __int8 v16; // al
  __int64 v17; // rcx
  int v18; // eax
  unsigned __int64 v19; // r13
  unsigned __int64 v20; // rsi
  int v21; // r12d
  LPVOID *v22; // r14
  LPVOID *v23; // rax
  unsigned __int64 v24; // rdi
  LPVOID *v25; // rcx
  size_t v26; // r8
  int v27; // eax
  char *v28; // rbx
  LPVOID *v29; // rax
  unsigned __int64 v30; // rdi
  LPVOID *v31; // rcx
  size_t v32; // r8
  int v33; // eax
  LPVOID *v34; // rax
  int v35; // r14d
  unsigned __int64 v36; // r12
  unsigned __int64 v37; // rsi
  LPVOID *v38; // r13
  LPVOID *v39; // rax
  unsigned __int64 v40; // rdi
  LPVOID *v41; // rcx
  size_t v42; // r8
  LPVOID *v43; // rax
  unsigned __int8 v44; // r9
  int v45; // r8d
  LPVOID *v46; // rax
  LCID **v47; // [rsp+30h] [rbp-50h]
  LPVOID lpMem[2]; // [rsp+38h] [rbp-48h] BYREF
  __m128i v49; // [rsp+48h] [rbp-38h]
  __int128 v50; // [rsp+58h] [rbp-28h] BYREF
  __m128i v51; // [rsp+68h] [rbp-18h]
  unsigned __int8 v52; // [rsp+C0h] [rbp+40h]
  unsigned __int8 v53; // [rsp+C8h] [rbp+48h] BYREF
  CHAR v54; // [rsp+C9h] [rbp+49h] BYREF
  __int64 v55; // [rsp+D0h] [rbp+50h]

  v55 = a3;
  v5 = a3;
  v7 = a1;
  v8 = (char *)(a3 + 40);
  if ( a1 == a2 )
    return v7;
  v9 = *(LCID ***)(a4 + 24);
  v47 = v9;
  v10 = 0;
  v11 = *(_DWORD *)(a3 + 16);
  if ( !v11 )
  {
LABEL_21:
    v17 = *a1;
    v52 = *v7;
    if ( a5 )
    {
      LOBYTE(v17) = *((_BYTE *)*v9 + v17 + 260);
      v52 = v17;
    }
    v18 = *(_DWORD *)(v5 + 20);
    if ( v18 || *(_DWORD *)(v5 + 24) )
    {
      *(_OWORD *)lpMem = 0;
      v49.m128i_i64[0] = 0;
      v19 = 15;
      v49.m128i_i64[1] = 15;
      LOBYTE(lpMem[0]) = 0;
      if ( v18 )
      {
        if ( (*(_DWORD *)(a4 + 40) & 0x200000) != 0 )
        {
          v53 = v17;
          v54 = 0;
          sub_1E5DCE44E40((__int64)&v50, **v9, (const CHAR *)&v53, &v54);
          *(_OWORD *)lpMem = v50;
          v49 = v51;
          v19 = _mm_srli_si128(v51, 8).m128i_u64[0];
          v20 = v51.m128i_i64[0];
        }
        else
        {
          v20 = 1;
          v49.m128i_i64[0] = 1;
          LOWORD(lpMem[0]) = (unsigned __int8)v17;
        }
        v21 = 0;
        if ( *(_DWORD *)(v55 + 20) )
        {
          v22 = (LPVOID *)lpMem[0];
          while ( 1 )
          {
            if ( *v8 )
              goto LABEL_39;
            if ( v20 )
            {
              if ( v20 != 1 )
                goto LABEL_39;
              v23 = lpMem;
              if ( v19 > 0xF )
                v23 = v22;
              if ( *(_BYTE *)v23 )
              {
LABEL_39:
                v24 = -1;
                do
                  ++v24;
                while ( v8[v24] );
                v25 = lpMem;
                if ( v19 > 0xF )
                  v25 = v22;
                v26 = v20;
                if ( v24 < v20 )
                  v26 = v24;
                v27 = memcmp(v25, v8, v26);
                if ( v27 )
                {
                  if ( v27 < 0 )
                    goto LABEL_66;
                }
                else if ( v20 < v24 )
                {
                  do
LABEL_66:
                    ++v8;
                  while ( *v8 );
                  v28 = v8 + 1;
                  goto LABEL_69;
                }
              }
            }
            do
              ++v8;
            while ( *v8 );
            v28 = v8 + 1;
            if ( !*v28 )
            {
              if ( !v20 )
                goto LABEL_62;
              if ( v20 == 1 )
              {
                v29 = lpMem;
                if ( v19 > 0xF )
                  v29 = v22;
                if ( !*(_BYTE *)v29 )
                {
LABEL_62:
                  if ( !*(_BYTE *)(v55 + 36) )
                    ++v7;
                  goto LABEL_113;
                }
              }
            }
            v30 = -1;
            do
              ++v30;
            while ( v28[v30] );
            v31 = lpMem;
            if ( v19 > 0xF )
              v31 = v22;
            v32 = v20;
            if ( v30 < v20 )
              v32 = v30;
            v33 = memcmp(v31, v28, v32);
            if ( v33 )
            {
              if ( v33 <= 0 )
                goto LABEL_62;
            }
            else if ( v20 <= v30 )
            {
              goto LABEL_62;
            }
            do
LABEL_69:
              ++v28;
            while ( *v28 );
            v8 = v28 + 1;
            if ( (unsigned int)++v21 >= *(_DWORD *)(v55 + 20) )
            {
              v5 = v55;
              goto LABEL_72;
            }
          }
        }
        v5 = v55;
      }
      v22 = (LPVOID *)lpMem[0];
LABEL_72:
      if ( *(_DWORD *)(v5 + 24) )
      {
        v53 = v52;
        v54 = 0;
        sub_1E5DCE74170(*v47, &v50, &v53, &v54);
        if ( v19 > 0xF )
        {
          v34 = v22;
          if ( v19 + 1 >= 0x1000 )
          {
            v22 = (LPVOID *)*(v22 - 1);
            if ( (unsigned __int64)((char *)v34 - (char *)v22 - 8) > 0x1F )
              invalid_parameter_noinfo_noreturn();
          }
          operator_delete(v22);
        }
        *(_OWORD *)lpMem = v50;
        v49 = v51;
        v35 = 0;
        if ( *(_DWORD *)(v5 + 24) )
        {
          v36 = v51.m128i_u64[1];
          v37 = v51.m128i_i64[0];
          v38 = (LPVOID *)v50;
          while ( 1 )
          {
            if ( !*v8 )
            {
              if ( !v37 )
                break;
              if ( v37 == 1 )
              {
                v39 = lpMem;
                if ( v36 > 0xF )
                  v39 = v38;
                if ( !*(_BYTE *)v39 )
                  break;
              }
            }
            v40 = -1;
            do
              ++v40;
            while ( v8[v40] );
            v41 = lpMem;
            if ( v36 > 0xF )
              v41 = v38;
            v42 = v37;
            if ( v40 < v37 )
              v42 = v40;
            if ( !memcmp(v41, v8, v42) && v37 >= v40 && v37 <= v40 )
              break;
            do
              ++v8;
            while ( *v8 );
            ++v8;
            if ( (unsigned int)++v35 >= *(_DWORD *)(v55 + 24) )
            {
              v5 = v55;
              goto LABEL_97;
            }
          }
          v19 = v49.m128i_u64[1];
          v22 = (LPVOID *)lpMem[0];
          if ( !*(_BYTE *)(v55 + 36) )
            ++v7;
LABEL_113:
          if ( v19 > 0xF )
          {
            v46 = v22;
            if ( v19 + 1 >= 0x1000 )
            {
              v22 = (LPVOID *)*(v22 - 1);
              if ( (unsigned __int64)((char *)v46 - (char *)v22 - 8) > 0x1F )
                invalid_parameter_noinfo_noreturn();
            }
            operator_delete(v22);
            return v7;
          }
          return v7;
        }
LABEL_97:
        v19 = v49.m128i_u64[1];
        v22 = (LPVOID *)lpMem[0];
      }
      if ( v19 > 0xF )
      {
        v43 = v22;
        if ( v19 + 1 >= 0x1000 )
        {
          v22 = (LPVOID *)*(v22 - 1);
          if ( (unsigned __int64)((char *)v43 - (char *)v22 - 8) > 0x1F )
            invalid_parameter_noinfo_noreturn();
        }
        operator_delete(v22);
      }
      v9 = v47;
    }
    if ( !sub_1E5DCE6C570(v9, v52, *(_DWORD *)(v5 + 28)) )
    {
      v45 = *(_DWORD *)(v5 + 32);
      if ( !v45 || sub_1E5DCE6C570(v9, v44, v45) )
      {
        result = v7 + 1;
        if ( !*(_BYTE *)(v5 + 36) )
          return v7;
        return result;
      }
    }
LABEL_7:
    if ( !*(_BYTE *)(v5 + 36) )
      ++v7;
    return v7;
  }
  while ( 1 )
  {
    v12 = a1;
    v13 = *v8;
    if ( *v8 )
      break;
    v14 = *a1;
    if ( a5 )
      v14 = *((_BYTE *)*v9 + *a1 + 260);
    if ( !v14 )
      goto LABEL_7;
LABEL_20:
    ++v8;
    if ( ++v10 >= v11 )
      goto LABEL_21;
  }
  while ( v12 != a2 )
  {
    v16 = *v12;
    if ( a5 )
      v16 = *((_BYTE *)*v9 + *v12 + 260);
    if ( v16 != v13 )
      break;
    ++v8;
    ++v12;
    v13 = *v8;
    if ( !*v8 )
      goto LABEL_15;
  }
  if ( *v8 )
  {
    do
      ++v8;
    while ( *v8 );
    goto LABEL_20;
  }
LABEL_15:
  if ( !*(_BYTE *)(v5 + 36) )
  {
    if ( v12 == a1 )
      return a1 + 1;
    return v12;
  }
  return v7;
}

