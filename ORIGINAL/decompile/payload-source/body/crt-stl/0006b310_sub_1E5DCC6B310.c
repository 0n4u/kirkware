// RVA 0x6b310  size 322 B  kind function
// class -
// symbol sub_1E5DCC6B310  category crt-stl
// body is Hex-Rays output, unmodified: 0006b310.c
// RVA 0x6B310  EA 0x1E5DCC6B310  size 322
// name sub_1E5DCC6B310
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC6B310(__int64 a1, _QWORD *a2, char a3)
{
  int v6; // ecx
  int v7; // edx
  int v8; // esi
  unsigned __int64 v9; // r14
  char *v10; // rbx
  __int64 v11; // rdx
  char *v12; // rcx

  sub_1E5DCC3B770(a1);
  *(_QWORD *)a1 = &std::basic_stringbuf_char_struct_std::char_traits_char__class_std::allocator_char__::vtable;
  v6 = (4 * ((a3 & 1) == 0)) | 2;
  if ( (a3 & 2) != 0 )
    v6 = 4 * ((a3 & 1) == 0);
  v7 = v6 | 8;
  if ( (a3 & 8) == 0 )
    v7 = v6;
  v8 = v7 | 0x10;
  if ( (a3 & 4) == 0 )
    v8 = v7;
  v9 = a2[2];
  if ( a2[3] > 0xFu )
    a2 = (_QWORD *)*a2;
  if ( v9 > 0x7FFFFFFF )
  {
    sub_1E5DD09CFE8();
    JUMPOUT(0x1E5DCC6B452LL);
  }
  if ( !v9 || (v8 & 6) == 6 )
  {
    *(_QWORD *)(a1 + 104) = 0;
  }
  else
  {
    v10 = (char *)operator_new(v9);
    memmove(v10, a2, v9);
    *(_QWORD *)(a1 + 104) = &v10[v9];
    if ( (v8 & 4) == 0 )
    {
      **(_QWORD **)(a1 + 24) = v10;
      **(_QWORD **)(a1 + 56) = v10;
      **(_DWORD **)(a1 + 80) = v9;
    }
    if ( (v8 & 2) == 0 )
    {
      v11 = *(_QWORD *)(a1 + 104);
      v12 = v10;
      if ( (v8 & 0x18) != 0 )
        v12 = *(char **)(a1 + 104);
      **(_QWORD **)(a1 + 32) = v10;
      **(_QWORD **)(a1 + 64) = v12;
      **(_DWORD **)(a1 + 88) = v11 - (_DWORD)v12;
      if ( (v8 & 4) != 0 )
      {
        **(_QWORD **)(a1 + 24) = v10;
        **(_QWORD **)(a1 + 56) = v10;
        **(_DWORD **)(a1 + 80) = 0;
      }
    }
    v8 |= 1u;
  }
  *(_DWORD *)(a1 + 112) = v8;
  return a1;
}

