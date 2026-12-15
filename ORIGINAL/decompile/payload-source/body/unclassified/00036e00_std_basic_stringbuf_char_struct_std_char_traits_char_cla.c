// RVA 0x36e00  size 283 B  kind function
// class -
// symbol std::basic_stringbuf_char_struct_std::char_traits_char__class_std::allocator_char__::vfunc11  category unclassified
// body is Hex-Rays output, unmodified: 00036e00.c
// RVA 0x36E00  EA 0x1E5DCC36E00  size 283
// name std::basic_stringbuf_char_struct_std::char_traits_char__class_std::allocator_char__::vfunc11
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 *__fastcall std::basic_stringbuf_char_struct_std::char_traits_char__class_std::allocator_char__::vfunc11(
        __int64 a1,
        unsigned __int64 *a2,
        _QWORD *a3,
        char a4)
{
  bool v7; // dl
  bool v8; // al
  unsigned __int64 v9; // r9
  __int64 v10; // r8
  unsigned __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rsi
  __int64 v14; // rdi
  int v15; // r8d

  v7 = (a4 & 1) != 0 && (*(_BYTE *)(a1 + 112) & 4) != 0;
  v8 = (a4 & 2) != 0 && (*(_BYTE *)(a1 + 112) & 2) != 0;
  if ( v7 || v8 )
    goto LABEL_29;
  v9 = *a3 + a3[1];
  v10 = **(_QWORD **)(a1 + 56);
  if ( (*(_BYTE *)(a1 + 112) & 2) != 0 )
  {
    v11 = 0;
  }
  else
  {
    v11 = **(_QWORD **)(a1 + 64);
    if ( v11 && *(_QWORD *)(a1 + 104) < v11 )
      *(_QWORD *)(a1 + 104) = v11;
  }
  v12 = *(_QWORD *)(a1 + 104);
  v13 = **(_QWORD **)(a1 + 24);
  if ( v9 > v12 - v13 || v9 && ((a4 & 1) != 0 && !v10 || (a4 & 2) != 0 && !v11) )
  {
LABEL_29:
    *a2 = -1;
  }
  else
  {
    v14 = v13 + v9;
    if ( (a4 & 1) != 0 && v10 )
    {
      **(_QWORD **)(a1 + 56) = v14;
      **(_DWORD **)(a1 + 80) = v12 - v14;
    }
    if ( (a4 & 2) != 0 && v11 )
    {
      v15 = **(_DWORD **)(a1 + 64) + **(_DWORD **)(a1 + 88) - v14;
      **(_QWORD **)(a1 + 32) = v13;
      **(_QWORD **)(a1 + 64) = v14;
      **(_DWORD **)(a1 + 88) = v15;
    }
    *a2 = v9;
  }
  a2[1] = 0;
  a2[2] = 0;
  return a2;
}

