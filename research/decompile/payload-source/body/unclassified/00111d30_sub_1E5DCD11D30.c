// RVA 0x111d30  size 939 B  kind function
// class -
// symbol sub_1E5DCD11D30  category unclassified
// body is Hex-Rays output, unmodified: 00111d30.c
// RVA 0x111D30  EA 0x1E5DCD11D30  size 939
// name sub_1E5DCD11D30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD11D30(__int64 a1, __int64 a2)
{
  char *v4; // r15
  unsigned __int64 v5; // rcx
  _QWORD *v6; // rdx
  __int128 v7; // xmm1
  __m128i v8; // xmm2
  LPVOID *v9; // rdx
  void *v10; // rcx
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  char *v13; // rdx
  LPVOID *v14; // rcx
  char *v15; // rax
  __int64 *v16; // rax
  __int64 v17; // rdx
  __int64 result; // rax
  char *v19; // rbx
  char *v20; // rdi
  char *v21; // rax
  unsigned __int64 v22; // r8
  LPVOID lpMem[2]; // [rsp+30h] [rbp-89h] BYREF
  LPVOID *v24; // [rsp+40h] [rbp-79h]
  char *v25; // [rsp+48h] [rbp-71h] BYREF
  char *v26; // [rsp+50h] [rbp-69h]
  LPVOID *v27; // [rsp+58h] [rbp-61h]
  __int128 v28; // [rsp+60h] [rbp-59h] BYREF
  __m128i si128; // [rsp+70h] [rbp-49h]
  __int64 v30[18]; // [rsp+80h] [rbp-39h] BYREF

  *(_OWORD *)lpMem = 0;
  v24 = nullptr;
  v4 = (char *)sub_1E5DD09BEE4(112);
  *(_QWORD *)&v28 = lpMem;
  *((_QWORD *)&v28 + 1) = v4;
  si128.m128i_i64[0] = 2;
  v25 = v4;
  v26 = v4;
  v27 = lpMem;
  lpMem[0] = v4;
  lpMem[1] = v4;
  v24 = (LPVOID *)(v4 + 112);
  v5 = *(_QWORD *)(a2 + 16);
  LODWORD(v25) = 1;
  WORD2(v25) = 8;
  v26 = nullptr;
  LODWORD(v27) = 0;
  if ( v5 <= 0x7D )
  {
    BYTE6(v25) = v5;
  }
  else
  {
    BYTE6(v25) = (v5 > 0xFFFF) + 126;
    v26 = (char *)v5;
  }
  sub_1E5DCCE3520(&v28, &v25);
  v6 = lpMem[1];
  if ( lpMem[1] == v24 )
  {
    sub_1E5DCD09790(lpMem, (__int64)lpMem[1], &v28);
    v9 = (LPVOID *)lpMem[1];
  }
  else
  {
    v7 = v28;
    v8 = si128;
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    LOBYTE(v28) = 0;
    *(_DWORD *)lpMem[1] = 0;
    v6[1] = &restinio::impl::datasizeable_buf_t_class_std::basic_string_char_struct_std::char_traits_char__class_std::allocator_char___::vtable;
    *((_OWORD *)v6 + 1) = v7;
    *((__m128i *)v6 + 2) = v8;
    v9 = (LPVOID *)((char *)lpMem[1] + 56);
    lpMem[1] = (char *)lpMem[1] + 56;
  }
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v10 = (void *)v28;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v10 = *(void **)(v28 - 8);
      if ( (unsigned __int64)(v28 - (_QWORD)v10 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v10);
    v9 = (LPVOID *)lpMem[1];
  }
  if ( v9 == v24 )
  {
    sub_1E5DCD09790(lpMem, (__int64)v9, (__int128 *)a2);
    v13 = (char *)lpMem[1];
  }
  else
  {
    v11 = *(_OWORD *)a2;
    v12 = *(_OWORD *)(a2 + 16);
    *(_BYTE *)a2 = 0;
    *(_QWORD *)(a2 + 16) = 0;
    *(_QWORD *)(a2 + 24) = 15;
    *(_DWORD *)v9 = 0;
    v9[1] = &restinio::impl::datasizeable_buf_t_class_std::basic_string_char_struct_std::char_traits_char__class_std::allocator_char___::vtable;
    *((_OWORD *)v9 + 1) = v11;
    *((_OWORD *)v9 + 2) = v12;
    v13 = (char *)lpMem[1] + 56;
  }
  v14 = v24;
  v24 = nullptr;
  lpMem[1] = nullptr;
  v15 = (char *)lpMem[0];
  lpMem[0] = nullptr;
  v25 = v15;
  v26 = v13;
  v27 = v14;
  v16 = sub_1E5DCCDFA60(v30, &v25);
  sub_1E5DCCE40C0((_QWORD *)(a1 + 912), v16);
  result = sub_1E5DCD0F2C0(a1, v17);
  *(_DWORD *)(a1 + 968) = 1;
  v19 = (char *)lpMem[0];
  if ( lpMem[0] )
  {
    v20 = (char *)lpMem[1];
    if ( lpMem[0] != lpMem[1] )
    {
      do
      {
        (**((void (__fastcall ***)(__int64, _QWORD))v19 + 1))((__int64)(v19 + 8), 0);
        v19 += 56;
      }
      while ( v19 != v20 );
      v19 = (char *)lpMem[0];
    }
    v21 = v19;
    if ( (unsigned __int64)(8 * (((char *)v24 - v19) >> 3)) >= 0x1000 )
    {
      v19 = *((char **)v19 - 1);
      if ( (unsigned __int64)(v21 - v19 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    result = operator_delete(v19);
    *(_OWORD *)lpMem = 0;
    v24 = nullptr;
  }
  v22 = *(_QWORD *)(a2 + 24);
  if ( v22 > 0xF )
    result = sub_1E5DCC11830(a2, *(void **)a2, v22);
  *(_QWORD *)(a2 + 16) = 0;
  *(_QWORD *)(a2 + 24) = 15;
  *(_BYTE *)a2 = 0;
  return result;
}

