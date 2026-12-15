// RVA 0x36f20  size 398 B  kind function
// class -
// symbol std::basic_stringbuf_char_struct_std::char_traits_char__class_std::allocator_char__::vfunc10  category unclassified
// body is Hex-Rays output, unmodified: 00036f20.c
// RVA 0x36F20  EA 0x1E5DCC36F20  size 398
// name std::basic_stringbuf_char_struct_std::char_traits_char__class_std::allocator_char__::vfunc10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall std::basic_stringbuf_char_struct_std::char_traits_char__class_std::allocator_char__::vfunc10(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        int a4,
        char a5)
{
  bool v8; // cl
  bool v9; // al
  __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  __int64 *v12; // rax
  __int64 v13; // r10
  unsigned __int64 v14; // r8
  int v15; // r9d
  __int64 v16; // rax
  __int64 v17; // r9
  __int64 v18; // rsi
  int v19; // ecx
  int v20; // r8d

  v8 = (a5 & 1) != 0 && (*(_BYTE *)(a1 + 112) & 4) != 0;
  v9 = (a5 & 2) != 0 && (*(_BYTE *)(a1 + 112) & 2) != 0;
  if ( v8 || v9 )
    goto LABEL_43;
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
  v12 = *(__int64 **)(a1 + 24);
  v13 = *v12;
  v14 = *(_QWORD *)(a1 + 104) - *v12;
  if ( !a4 )
  {
    v16 = 0;
    goto LABEL_30;
  }
  v15 = a4 - 1;
  if ( !v15 )
  {
    if ( (a5 & 3) != 3 )
    {
      if ( (a5 & 1) != 0 )
      {
        if ( v10 || !v13 )
        {
          v16 = v10 - v13;
          goto LABEL_30;
        }
      }
      else if ( (a5 & 2) != 0 && (v11 || !v13) )
      {
        v16 = v11 - v13;
        goto LABEL_30;
      }
    }
LABEL_43:
    *a2 = -1;
    goto LABEL_44;
  }
  if ( v15 != 1 )
    goto LABEL_43;
  v16 = *(_QWORD *)(a1 + 104) - *v12;
LABEL_30:
  v17 = v16 + a3;
  if ( v16 + a3 > v14 || v17 && ((a5 & 1) != 0 && !v10 || (a5 & 2) != 0 && !v11) )
    goto LABEL_43;
  v18 = v17 + v13;
  if ( (a5 & 1) != 0 && v10 )
  {
    v19 = *(_QWORD *)(a1 + 104) - v18;
    **(_QWORD **)(a1 + 56) = v18;
    **(_DWORD **)(a1 + 80) = v19;
  }
  if ( (a5 & 2) != 0 && v11 )
  {
    v20 = **(_DWORD **)(a1 + 64) + **(_DWORD **)(a1 + 88) - v18;
    **(_QWORD **)(a1 + 32) = v13;
    **(_QWORD **)(a1 + 64) = v18;
    **(_DWORD **)(a1 + 88) = v20;
  }
  *a2 = v17;
LABEL_44:
  a2[1] = 0;
  a2[2] = 0;
  return a2;
}

