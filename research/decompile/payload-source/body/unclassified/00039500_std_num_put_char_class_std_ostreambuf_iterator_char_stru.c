// RVA 0x39500  size 716 B  kind function
// class -
// symbol std::num_put_char_class_std::ostreambuf_iterator_char_struct_std::char_traits_char___::vfunc10  category unclassified
// body is Hex-Rays output, unmodified: 00039500.c
// RVA 0x39500  EA 0x1E5DCC39500  size 716
// name std::num_put_char_class_std::ostreambuf_iterator_char_struct_std::char_traits_char___::vfunc10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall std::num_put_char_class_std::ostreambuf_iterator_char_struct_std::char_traits_char___::vfunc10(
        __int64 a1,
        __int64 a2,
        __int128 *a3,
        __int64 a4,
        unsigned __int8 a5,
        char a6)
{
  void *v10; // rbx
  __int64 *v11; // rdi
  void (__fastcall ***v12)(_QWORD, __int64); // rax
  __int64 v13; // rax
  __m128i v14; // xmm6
  unsigned __int8 *v15; // xmm7_8
  __int64 v16; // rsi
  __int64 v17; // r14
  __int64 v18; // rsi
  __int128 v19; // xmm0
  int *v20; // rcx
  unsigned __int8 **v21; // rcx
  unsigned __int8 *v22; // rdx
  int v23; // eax
  unsigned __int8 *v24; // rdi
  _BYTE *v25; // r12
  unsigned __int64 v26; // rbx
  __int128 v27; // xmm0
  LPVOID v28; // rbx
  int v29; // r8d
  int *v30; // rcx
  _BYTE **v31; // rcx
  _BYTE *v32; // rdx
  int v33; // eax
  __int128 v34; // [rsp+38h] [rbp-59h]
  unsigned __int64 v35; // [rsp+38h] [rbp-59h]
  LPVOID lpMem[2]; // [rsp+48h] [rbp-49h] BYREF
  __m128i v37; // [rsp+58h] [rbp-39h]
  __int128 v38; // [rsp+68h] [rbp-29h] BYREF
  __m128i si128; // [rsp+78h] [rbp-19h]
  int v40; // [rsp+E8h] [rbp+57h]

  v40 = a1;
  if ( (*(_DWORD *)(a4 + 24) & 0x4000) != 0 )
  {
    v10 = *(void **)(*(_QWORD *)(a4 + 64) + 8LL);
    lpMem[1] = v10;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 8LL))(v10);
    v11 = (__int64 *)sub_1E5DCC21D70((__int64)lpMem);
    if ( v10 )
    {
      v12 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
      if ( v12 )
        (**v12)(v12, 1);
    }
    v38 = 0;
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    LOBYTE(v38) = 0;
    v13 = *v11;
    if ( a6 )
      (*(void (__fastcall **)(__int64 *, LPVOID *))(v13 + 56))(v11, lpMem);
    else
      (*(void (__fastcall **)(__int64 *, LPVOID *))(v13 + 48))(v11, lpMem);
    v14 = v37;
    v15 = (unsigned __int8 *)lpMem[0];
    si128 = v37;
    v38 = *(_OWORD *)lpMem;
    v16 = *(_QWORD *)(a4 + 40);
    v17 = v37.m128i_i64[0];
    if ( v16 <= 0 || (unsigned __int64)v16 <= v37.m128i_i64[0] )
      v18 = 0;
    else
      v18 = v16 - v37.m128i_i64[0];
    if ( (*(_DWORD *)(a4 + 24) & 0x1C0) != 0x40 )
    {
      v19 = *a3;
      v34 = *a3;
      if ( v18 )
      {
        do
        {
          if ( !*((_QWORD *)&v34 + 1)
            || (!**(_QWORD **)(*((_QWORD *)&v34 + 1) + 64LL)
             || (v20 = *(int **)(*((_QWORD *)&v34 + 1) + 88LL), *v20 <= 0)
              ? (v23 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)&v34 + 1) + 24LL))(
                         *((_QWORD *)&v34 + 1),
                         a5))
              : (--*v20,
                 v21 = *(unsigned __int8 ***)(*((_QWORD *)&v34 + 1) + 64LL),
                 v22 = *v21,
                 ++*v21,
                 *v22 = a5,
                 v23 = a5),
                v23 == -1) )
          {
            LOBYTE(v34) = 1;
          }
          --v18;
        }
        while ( v18 );
        v19 = v34;
      }
      *a3 = v19;
      v18 = 0;
    }
    v24 = (unsigned __int8 *)&v38;
    v25 = v15;
    v26 = _mm_srli_si128(v14, 8).m128i_u64[0];
    v35 = v26;
    if ( v26 > 0xF )
      v24 = v15;
    v27 = *a3;
    *(_OWORD *)lpMem = *a3;
    if ( v17 )
    {
      v28 = lpMem[1];
      do
      {
        v29 = *v24;
        if ( !v28
          || (!**((_QWORD **)v28 + 8) || (v30 = *((int **)v28 + 11), *v30 <= 0)
            ? (v33 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v28 + 24LL))(v28, *v24))
            : (--*v30, v31 = *((_BYTE ***)v28 + 8), v32 = *v31, ++*v31, *v32 = v29, v33 = v29),
              v33 == -1) )
        {
          LOBYTE(lpMem[0]) = 1;
        }
        ++v24;
        --v17;
      }
      while ( v17 );
      v27 = *(_OWORD *)lpMem;
      v26 = v35;
    }
    *(_QWORD *)(a4 + 40) = 0;
    *(_OWORD *)lpMem = v27;
    sub_1E5DCC3AD50(v40, a2, (unsigned int)lpMem, a5, v18);
    if ( v26 > 0xF )
    {
      if ( v26 + 1 >= 0x1000 )
      {
        v25 = *((_BYTE **)v15 - 1);
        if ( (unsigned __int64)(v15 - v25 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v25);
    }
    return a2;
  }
  else
  {
    *(_OWORD *)lpMem = *a3;
    (*(void (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)a1 + 72LL))(a1, a2, lpMem);
    return a2;
  }
}

