// RVA 0x85e00  size 421 B  kind function
// class -
// symbol std::basic_filebuf_char_struct_std::char_traits_char__::vfunc8  category unclassified
// body is Hex-Rays output, unmodified: 00085e00.c
// RVA 0x85E00  EA 0x1E5DCC85E00  size 421
// name std::basic_filebuf_char_struct_std::char_traits_char__::vfunc8
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall std::basic_filebuf_char_struct_std::char_traits_char__::vfunc8(
        __int64 a1,
        _BYTE *a2,
        __int64 a3)
{
  __int64 v7; // rdi
  int **v8; // r14
  const void *v9; // rdx
  __int64 v10; // rcx
  size_t v11; // rbp
  int v12; // eax
  unsigned __int64 v14; // rbp
  const void *v15; // rdx
  int v16; // ecx
  size_t v17; // rdi
  _QWORD *v18; // r8
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rax

  if ( a3 <= 0 )
    return 0;
  if ( *(_QWORD *)(a1 + 104) )
  {
    v7 = a3;
    v8 = (int **)(a1 + 80);
    do
    {
      v9 = **(const void ***)(a1 + 56);
      if ( v9 && (v10 = **v8, (int)v10 > 0) )
      {
        v11 = v7;
        if ( v7 >= v10 )
          v11 = **v8;
        memmove(a2, v9, v11);
        v7 -= v11;
        **v8 -= v11;
        **(_QWORD **)(a1 + 56) += (int)v11;
      }
      else
      {
        v12 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 56LL))(a1);
        if ( v12 == -1 )
          return a3 - v7;
        *a2 = v12;
        v8 = (int **)(a1 + 80);
        --v7;
        v11 = 1;
      }
      a2 += v11;
    }
    while ( v7 > 0 );
    return a3 - v7;
  }
  else
  {
    v14 = a3;
    v15 = **(const void ***)(a1 + 56);
    if ( v15 )
      v16 = **(_DWORD **)(a1 + 80);
    else
      v16 = 0;
    if ( v16 )
    {
      v17 = a3;
      if ( v16 < (unsigned __int64)a3 )
        v17 = v16;
      memmove(a2, v15, v17);
      a2 += v17;
      v14 = a3 - v17;
      **(_DWORD **)(a1 + 80) -= v17;
      **(_QWORD **)(a1 + 56) += (int)v17;
    }
    if ( *(_QWORD *)(a1 + 128) )
    {
      v18 = *(_QWORD **)(a1 + 24);
      if ( *v18 == a1 + 112 )
      {
        v19 = *(_QWORD *)(a1 + 136);
        v20 = *(_QWORD *)(a1 + 144);
        *v18 = v19;
        **(_QWORD **)(a1 + 56) = v19;
        **(_DWORD **)(a1 + 80) = v20 - v19;
      }
      if ( v14 <= 0xFFF )
      {
LABEL_27:
        if ( v14 )
          v14 -= sub_1E5DD0CCB6C(a2, 1, v14, *(_QWORD *)(a1 + 128));
      }
      else
      {
        while ( 1 )
        {
          v21 = sub_1E5DD0CCB6C(a2, 1, 4095, *(_QWORD *)(a1 + 128));
          a2 += v21;
          v14 -= v21;
          if ( v21 != 4095 )
            break;
          if ( v14 <= 0xFFF )
            goto LABEL_27;
        }
      }
    }
    return a3 - v14;
  }
}

