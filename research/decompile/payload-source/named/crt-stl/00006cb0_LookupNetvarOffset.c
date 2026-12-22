// RVA 0x6cb0  size 1068 B  kind function
// class -
// symbol LookupNetvarOffset  category crt-stl  confidence CONFIRMED
// body is Hex-Rays output, unmodified: 00006cb0.c
// RVA 0x6CB0  EA 0x1E5DCC06CB0  size 1068
// name LookupNetvarOffset
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall LookupNetvarOffset(__int64 a1, __int64 a2)
{
  __int64 v3; // rax
  __int64 v4; // r14
  __int64 v5; // r8
  char *v6; // xmm6_8
  __m128i v7; // xmm7
  __int64 v8; // rcx
  unsigned __int64 v9; // r8
  __int128 *v10; // r9
  char *v11; // r15
  unsigned __int64 v12; // r13
  unsigned __int64 i; // rdx
  unsigned __int64 v14; // rcx
  _QWORD *v15; // rbx
  _QWORD *v16; // r12
  unsigned __int64 v17; // r13
  _QWORD *v18; // rdx
  __int128 *v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rbx
  __int64 v22; // rcx
  __int64 v23; // rcx
  char *v24; // rax
  _QWORD *v26; // rdi
  _QWORD *v27; // rbx
  _QWORD *v28; // rax
  __int128 v29; // [rsp+48h] [rbp-39h] BYREF
  __m128i v30; // [rsp+58h] [rbp-29h] BYREF
  __int64 v31; // [rsp+68h] [rbp-19h] BYREF
  __int128 v32; // [rsp+70h] [rbp-11h] BYREF
  __m128i v33; // [rsp+80h] [rbp-1h]
  unsigned __int64 v34; // [rsp+E8h] [rbp+67h] BYREF

  v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 32LL))(a1);
  v4 = *(_QWORD *)((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3) + 24);
  if ( !v4 || !a2 )
    return 0;
  if ( dword_1E5DD76BC04 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                     + 16LL) )
  {
    sub_1E5DD09BE68(&dword_1E5DD76BC04);
    if ( dword_1E5DD76BC04 == -1 )
    {
      dword_1E5DD76BC20 = 0;
      qword_1E5DD76BC28 = 0;
      qword_1E5DD76BC30 = 0;
      v26 = (_QWORD *)sub_1E5DD09BEE4(64);
      *v26 = v26;
      v26[1] = v26;
      qword_1E5DD76BC28 = (__int64)v26;
      qword_1E5DD76BC38 = 0;
      xmmword_1E5DD76BC40 = 0;
      qword_1E5DD76BC50 = 7;
      qword_1E5DD76BC58 = 8;
      dword_1E5DD76BC20 = 1065353216;
      v27 = (_QWORD *)sub_1E5DD09BEE4(128);
      if ( (*((_QWORD *)&xmmword_1E5DD76BC40 + 1) - qword_1E5DD76BC38) >> 3 )
        sub_1E5DCC11350();
      qword_1E5DD76BC38 = (__int64)v27;
      v28 = v27 + 16;
      *(_QWORD *)&xmmword_1E5DD76BC40 = v27 + 16;
      *((_QWORD *)&xmmword_1E5DD76BC40 + 1) = v27 + 16;
      do
        *v27++ = v26;
      while ( v27 != v28 );
      sub_1E5DD09C278(sub_1E5DD189E20);
      sub_1E5DD09BDFC(&dword_1E5DD76BC04);
    }
  }
  v29 = 0;
  v30 = 0;
  v5 = -1;
  do
    ++v5;
  while ( *(_BYTE *)(a2 + v5) );
  std::string::string(&v29, a2);
  v31 = v4;
  v6 = (char *)v29;
  v32 = v29;
  v7 = _mm_loadu_si128(&v30);
  v33 = v7;
  AcquireSRWLockShared(&stru_1E5DD76BC60);
  v8 = 0xCBF29CE484222325uLL;
  v9 = 0x100000001B3LL
     * (HIBYTE(v31)
      ^ (0x100000001B3LL
       * (BYTE6(v31)
        ^ (0x100000001B3LL
         * (BYTE5(v31)
          ^ (0x100000001B3LL
           * (BYTE4(v31)
            ^ (0x100000001B3LL
             * (BYTE3(v31)
              ^ (0x100000001B3LL
               * (BYTE2(v31)
                ^ (0x100000001B3LL * (BYTE1(v31) ^ (0x100000001B3LL * ((unsigned __int8)v4 ^ 0xCBF29CE484222325uLL)))))))))))))));
  v10 = &v32;
  v11 = v6;
  v12 = _mm_srli_si128(v7, 8).m128i_u64[0];
  v34 = v12;
  if ( v12 > 0xF )
    v10 = (__int128 *)v6;
  for ( i = 0; i < v7.m128i_i64[0]; ++i )
    v8 = 0x100000001B3LL * (*((unsigned __int8 *)v10 + i) ^ (unsigned __int64)v8);
  v14 = (v9 >> 2) + v8;
  v15 = *(_QWORD **)(qword_1E5DD76BC38 + 16 * (qword_1E5DD76BC50 & (v9 ^ (v14 + (v9 << 6) - 0x61C8864680B583EBLL))) + 8);
  if ( v15 != (_QWORD *)qword_1E5DD76BC28 )
  {
    v16 = *(_QWORD **)(qword_1E5DD76BC38 + 16 * (qword_1E5DD76BC50 & (v9 ^ (v14 + (v9 << 6) - 0x61C8864680B583EBLL))));
    v17 = v30.m128i_u64[1];
    while ( 1 )
    {
      if ( v4 == v15[2] )
      {
        v18 = v15 + 3;
        if ( v15[6] > 0xFu )
          v18 = (_QWORD *)*v18;
        v19 = &v32;
        if ( v17 > 0xF )
          v19 = (__int128 *)v29;
        if ( v7.m128i_i64[0] == v15[5] && (!v7.m128i_i64[0] || !memcmp(v19, v18, v7.m128i_u64[0])) )
        {
          v12 = v34;
          goto LABEL_25;
        }
      }
      if ( v15 == v16 )
        break;
      v15 = (_QWORD *)v15[1];
    }
    v12 = v34;
  }
  v15 = nullptr;
LABEL_25:
  v20 = qword_1E5DD76BC28;
  if ( v15 )
    v20 = (__int64)v15;
  if ( v20 == qword_1E5DD76BC28 )
  {
    ReleaseSRWLockShared(&stru_1E5DD76BC60);
    v21 = ResolveNetvarOffset(v22, a2, v4);
    v34 = v21;
    if ( v21 )
    {
      AcquireSRWLockExclusive(&stru_1E5DD76BC60);
      std::unordered_map::emplace(v23, &v29, &v31, &v34);
      ReleaseSRWLockExclusive(&stru_1E5DD76BC60);
      v12 = v33.m128i_u64[1];
      v11 = (char *)v32;
    }
  }
  else
  {
    v21 = *(_QWORD *)(v20 + 56);
    ReleaseSRWLockShared(&stru_1E5DD76BC60);
  }
  if ( v12 > 0xF )
  {
    v24 = v11;
    if ( v12 + 1 >= 0x1000 )
    {
      v11 = *((char **)v11 - 1);
      if ( (unsigned __int64)(v24 - v11 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v11);
  }
  return v21;
}

