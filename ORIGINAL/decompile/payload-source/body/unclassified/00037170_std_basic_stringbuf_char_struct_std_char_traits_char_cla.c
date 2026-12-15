// RVA 0x37170  size 404 B  kind function
// class -
// symbol std::basic_stringbuf_char_struct_std::char_traits_char__class_std::allocator_char__::vfunc3  category unclassified
// body is Hex-Rays output, unmodified: 00037170.c
// RVA 0x37170  EA 0x1E5DCC37170  size 404
// name std::basic_stringbuf_char_struct_std::char_traits_char__class_std::allocator_char__::vfunc3
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall std::basic_stringbuf_char_struct_std::char_traits_char__class_std::allocator_char__::vfunc3(
        __int64 a1,
        unsigned int a2)
{
  unsigned __int64 *v5; // rax
  int *v6; // rcx
  unsigned __int64 v7; // r8
  __int64 v8; // rax
  unsigned __int64 v9; // rdi
  _QWORD *v10; // rcx
  _BYTE *v11; // rdx
  _QWORD **v12; // rsi
  void *v13; // rbp
  size_t v14; // rdi
  unsigned __int64 v15; // r15
  char *v16; // r12
  char *v17; // r9
  int v18; // r10d
  _DWORD *v19; // rax
  _QWORD *v20; // rcx
  _BYTE *v21; // rdx

  if ( (*(_BYTE *)(a1 + 112) & 2) != 0 )
    return 0xFFFFFFFFLL;
  if ( a2 == -1 )
    return 0;
  v5 = *(unsigned __int64 **)(a1 + 64);
  v6 = *(int **)(a1 + 88);
  v7 = *v5;
  v8 = *v6;
  v9 = v7 + v8;
  if ( !v7 )
  {
    v12 = (_QWORD **)(a1 + 24);
    v14 = 0;
    v13 = **(void ***)(a1 + 24);
LABEL_13:
    v15 = 32;
    goto LABEL_14;
  }
  if ( v7 < v9 )
  {
    *v6 = v8 - 1;
    v10 = *(_QWORD **)(a1 + 64);
    v11 = (_BYTE *)(*v10)++;
    *v11 = a2;
    *(_QWORD *)(a1 + 104) = v7 + 1;
    return a2;
  }
  v12 = (_QWORD **)(a1 + 24);
  v13 = **(void ***)(a1 + 24);
  v14 = v9 - (_QWORD)v13;
  if ( v14 < 0x20 )
    goto LABEL_13;
  if ( v14 >= 0x3FFFFFFF )
  {
    v15 = 0x7FFFFFFF;
    if ( v14 < 0x7FFFFFFF )
      goto LABEL_14;
    return 0xFFFFFFFFLL;
  }
  v15 = 2 * v14;
LABEL_14:
  v16 = (char *)operator_new(v15);
  memmove(v16, v13, v14);
  *(_QWORD *)(a1 + 104) = &v16[v14 + 1];
  **(_QWORD **)(a1 + 32) = v16;
  **(_QWORD **)(a1 + 64) = &v16[v14];
  **(_DWORD **)(a1 + 88) = v15 - v14;
  if ( (*(_BYTE *)(a1 + 112) & 4) != 0 )
  {
    **v12 = v16;
    **(_QWORD **)(a1 + 56) = v16;
    **(_DWORD **)(a1 + 80) = 0;
  }
  else
  {
    v17 = &v16[**(_QWORD **)(a1 + 56) - (_QWORD)v13];
    v18 = *(_QWORD *)(a1 + 104) - (_DWORD)v17;
    **v12 = v16;
    **(_QWORD **)(a1 + 56) = v17;
    **(_DWORD **)(a1 + 80) = v18;
  }
  if ( (*(_BYTE *)(a1 + 112) & 1) != 0 )
    sub_1E5DCC10E30(a1 + 116, v13, v14);
  v19 = *(_DWORD **)(a1 + 88);
  *(_DWORD *)(a1 + 112) |= 1u;
  --*v19;
  v20 = *(_QWORD **)(a1 + 64);
  v21 = (_BYTE *)(*v20)++;
  *v21 = a2;
  return a2;
}

