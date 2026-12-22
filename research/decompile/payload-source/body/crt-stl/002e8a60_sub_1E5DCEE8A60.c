// RVA 0x2e8a60  size 1262 B  kind function
// class -
// symbol sub_1E5DCEE8A60  category crt-stl
// body is Hex-Rays output, unmodified: 002e8a60.c
// RVA 0x2E8A60  EA 0x1E5DCEE8A60  size 1262
// name sub_1E5DCEE8A60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCEE8A60(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  __int64 v3; // r12
  __int64 v4; // rsi
  bool i; // zf
  __int128 v6; // xmm3
  __m128i v7; // xmm2
  const void *v8; // rdx
  __int128 v9; // xmm0
  __int128 v10; // xmm0
  unsigned __int64 v11; // rdi
  unsigned __int64 v12; // rbx
  size_t v13; // r13
  __int128 *v14; // rcx
  unsigned __int64 v15; // rax
  const void *v16; // rdx
  __int128 *v17; // rcx
  char v18; // al
  const void *v19; // rdx
  __int128 *v20; // rcx
  size_t v21; // r8
  int v22; // eax
  __int64 v23; // rbx
  __int64 v24; // rdi
  __int64 v25; // rax
  unsigned __int64 v26; // r15
  unsigned __int64 v27; // rsi
  const void **v28; // rdx
  const void **v29; // rbx
  unsigned __int64 v30; // r8
  __int128 *v31; // rcx
  __int128 *v32; // rax
  _QWORD *v33; // rdx
  __int128 *v34; // rcx
  char v35; // al
  bool v36; // cc
  __int128 *v37; // rcx
  size_t v38; // r8
  int v39; // eax
  void *v40; // rcx
  void *v41; // rcx
  void *v42; // rcx
  __int64 v44; // [rsp+30h] [rbp-89h]
  __int64 v45; // [rsp+40h] [rbp-79h]
  __int128 v46; // [rsp+50h] [rbp-69h] BYREF
  __m128i v47; // [rsp+60h] [rbp-59h]
  __int128 v48; // [rsp+70h] [rbp-49h] BYREF
  __int128 v49; // [rsp+80h] [rbp-39h]
  __int128 v50; // [rsp+90h] [rbp-29h] BYREF
  __int128 v51; // [rsp+A0h] [rbp-19h]
  int v52; // [rsp+B0h] [rbp-9h]
  __int64 v53; // [rsp+B8h] [rbp-1h]
  __int64 v54; // [rsp+C0h] [rbp+7h]
  __int64 v55; // [rsp+D0h] [rbp+17h]
  unsigned __int64 v58; // [rsp+138h] [rbp+7Fh]

  v2 = a2;
  v3 = a1;
  if ( a1 != a2 )
  {
    v4 = a1 + 120;
    for ( i = a1 + 120 == a2; ; i = v4 == a2 )
    {
      v45 = v4;
      if ( i )
        return v2;
      v6 = *(_OWORD *)v4;
      v44 = v4;
      v7 = *(__m128i *)(v4 + 16);
      *(_QWORD *)(v4 + 24) = 15;
      v8 = (const void *)v3;
      v46 = v6;
      v47 = v7;
      *(_BYTE *)v4 = 0;
      *(_QWORD *)(v4 + 16) = 0;
      v9 = *(_OWORD *)(v4 + 48);
      v48 = *(_OWORD *)(v4 + 32);
      v49 = v9;
      *(_QWORD *)(v4 + 56) = 15;
      *(_BYTE *)(v4 + 32) = 0;
      *(_QWORD *)(v4 + 48) = 0;
      v10 = *(_OWORD *)(v4 + 80);
      v50 = *(_OWORD *)(v4 + 64);
      v51 = v10;
      *(_BYTE *)(v4 + 64) = 0;
      *(_QWORD *)(v4 + 80) = 0;
      *(_QWORD *)(v4 + 88) = 15;
      v11 = *(_QWORD *)(v3 + 24);
      v12 = *(_QWORD *)(v3 + 16);
      v52 = *(_DWORD *)(v4 + 96);
      v53 = *(_QWORD *)(v4 + 104);
      v54 = *(_QWORD *)(v4 + 112);
      if ( v11 > 0xF )
        v8 = *(const void **)v3;
      v13 = v51;
      v14 = &v46;
      v15 = _mm_srli_si128(v7, 8).m128i_u64[0];
      v58 = v15;
      if ( v15 > 0xF )
        v14 = (__int128 *)v6;
      if ( v7.m128i_i64[0] == v12 )
      {
        if ( !v7.m128i_i64[0] || !memcmp(v14, v8, v7.m128i_u64[0]) )
        {
          v16 = (const void *)(v3 + 64);
          if ( *(_QWORD *)(v3 + 88) > 0xFu )
            v16 = *(const void **)(v3 + 64);
          v17 = &v50;
          if ( *((_QWORD *)&v51 + 1) > 0xFu )
            v17 = (__int128 *)v50;
          if ( v13 == *(_QWORD *)(v3 + 80) && (!v13 || !memcmp(v17, v16, v13)) )
            v18 = sub_1E5DCC2E140(&v48, (_QWORD *)(v3 + 32));
          else
            v18 = sub_1E5DCC2E140(&v50, (_QWORD *)(v3 + 64));
          goto LABEL_35;
        }
        v15 = v58;
      }
      v19 = (const void *)v3;
      if ( v11 > 0xF )
        v19 = *(const void **)v3;
      v20 = &v46;
      v21 = v7.m128i_i64[0];
      if ( v15 > 0xF )
        v20 = (__int128 *)v6;
      if ( v12 < v7.m128i_i64[0] )
        v21 = v12;
      v22 = memcmp(v20, v19, v21);
      if ( v22 )
      {
        if ( v22 < 0 )
        {
          v18 = -1;
          goto LABEL_35;
        }
LABEL_33:
        v18 = 1;
        goto LABEL_35;
      }
      if ( v7.m128i_i64[0] < v12 )
      {
        v18 = -1;
        goto LABEL_35;
      }
      if ( v7.m128i_i64[0] > v12 )
        goto LABEL_33;
      v18 = 0;
LABEL_35:
      if ( v18 >= 0 )
      {
        v24 = v4 + 24;
        v25 = v4;
        while ( 1 )
        {
          v26 = *(_QWORD *)(v24 - 120);
          v24 -= 120;
          v27 = *(_QWORD *)(v24 - 8);
          v28 = (const void **)(v25 - 120);
          v55 = v25 - 120;
          v29 = (const void **)(v24 - 24);
          if ( v26 > 0xF )
            v28 = (const void **)*v29;
          v30 = v58;
          v31 = &v46;
          v32 = (__int128 *)v6;
          if ( v58 > 0xF )
            v31 = (__int128 *)v6;
          if ( v7.m128i_i64[0] == v27 )
          {
            if ( !v7.m128i_i64[0] || !memcmp(v31, v28, v7.m128i_u64[0]) )
            {
              v33 = (_QWORD *)(v24 + 40);
              if ( *(_QWORD *)(v24 + 64) > 0xFu )
                v33 = (_QWORD *)*v33;
              v34 = &v50;
              if ( *((_QWORD *)&v51 + 1) > 0xFu )
                v34 = (__int128 *)v50;
              if ( v13 == *(_QWORD *)(v24 + 56) && (!v13 || !memcmp(v34, v33, v13)) )
                v35 = sub_1E5DCC2E140(&v48, (_QWORD *)(v24 + 8));
              else
                v35 = sub_1E5DCC2E140(&v50, (_QWORD *)(v24 + 40));
              goto LABEL_72;
            }
            v32 = (__int128 *)v6;
            v30 = v58;
          }
          if ( v26 > 0xF )
            v29 = (const void **)*v29;
          v36 = v30 <= 0xF;
          v37 = &v46;
          v38 = v7.m128i_i64[0];
          if ( !v36 )
            v37 = v32;
          if ( v27 < v7.m128i_i64[0] )
            v38 = v27;
          v39 = memcmp(v37, v29, v38);
          if ( v39 )
          {
            if ( v39 < 0 )
            {
              v35 = -1;
              goto LABEL_72;
            }
LABEL_70:
            v35 = 1;
            goto LABEL_72;
          }
          if ( v7.m128i_i64[0] < v27 )
          {
            v35 = -1;
            goto LABEL_72;
          }
          if ( v7.m128i_i64[0] > v27 )
            goto LABEL_70;
          v35 = 0;
LABEL_72:
          if ( v35 >= 0 )
          {
            sub_1E5DCC1EB30(v44, (__int64)&v46);
            sub_1E5DCC1EB30(v44 + 32, (__int64)&v48);
            sub_1E5DCC1EB30(v44 + 64, (__int64)&v50);
            v4 = v45;
            *(_DWORD *)(v44 + 96) = v52;
            *(_QWORD *)(v44 + 104) = v53;
            *(_QWORD *)(v44 + 112) = v54;
            v3 = a1;
            goto LABEL_75;
          }
          sub_1E5DCC1EB30(v44, v24 - 24);
          sub_1E5DCC1EB30(v44 + 32, v24 + 8);
          sub_1E5DCC1EB30(v44 + 64, v24 + 40);
          *(_DWORD *)(v44 + 96) = *(_DWORD *)(v24 + 72);
          *(_QWORD *)(v44 + 104) = *(_QWORD *)(v24 + 80);
          *(_QWORD *)(v44 + 112) = *(_QWORD *)(v24 + 88);
          v25 = v55;
          v44 = v24 - 24;
        }
      }
      if ( v4 != v3 )
      {
        v23 = v4 + 184;
        do
        {
          v23 -= 120;
          sub_1E5DCC1EB30(v23 - 64, v23 - 184);
          sub_1E5DCC1EB30(v23 - 32, v23 - 152);
          sub_1E5DCC1EB30(v23, v23 - 120);
          *(_DWORD *)(v23 + 32) = *(_DWORD *)(v23 - 88);
          *(_QWORD *)(v23 + 40) = *(_QWORD *)(v23 - 80);
          *(_QWORD *)(v23 + 48) = *(_QWORD *)(v23 - 72);
        }
        while ( v23 - 184 != v3 );
      }
      sub_1E5DCC1EB30(v3, (__int64)&v46);
      sub_1E5DCC1EB30(v3 + 32, (__int64)&v48);
      sub_1E5DCC1EB30(v3 + 64, (__int64)&v50);
      *(_DWORD *)(v3 + 96) = v52;
      *(_QWORD *)(v3 + 104) = v53;
      *(_QWORD *)(v3 + 112) = v54;
LABEL_75:
      if ( *((_QWORD *)&v51 + 1) > 0xFu )
      {
        v40 = (void *)v50;
        if ( (unsigned __int64)(*((_QWORD *)&v51 + 1) + 1LL) >= 0x1000 )
        {
          v40 = *(void **)(v50 - 8);
          if ( (unsigned __int64)(v50 - (_QWORD)v40 - 8) > 0x1F )
LABEL_89:
            invalid_parameter_noinfo_noreturn();
        }
        operator_delete(v40);
      }
      if ( *((_QWORD *)&v49 + 1) > 0xFu )
      {
        v41 = (void *)v48;
        if ( (unsigned __int64)(*((_QWORD *)&v49 + 1) + 1LL) >= 0x1000 )
        {
          v41 = *(void **)(v48 - 8);
          if ( (unsigned __int64)(v48 - (_QWORD)v41 - 8) > 0x1F )
            goto LABEL_89;
        }
        operator_delete(v41);
      }
      if ( v47.m128i_i64[1] > 0xFuLL )
      {
        v42 = (void *)v46;
        if ( (unsigned __int64)(v47.m128i_i64[1] + 1) >= 0x1000 )
        {
          v42 = *(void **)(v46 - 8);
          if ( (unsigned __int64)(v46 - (_QWORD)v42 - 8) > 0x1F )
            goto LABEL_89;
        }
        operator_delete(v42);
      }
      v2 = a2;
      v4 += 120;
    }
  }
  return v2;
}

