// RVA 0x85cd0  size 302 B  kind function
// class -
// symbol std::basic_filebuf_char_struct_std::char_traits_char__::vfunc9  category unclassified
// body is Hex-Rays output, unmodified: 00085cd0.c
// RVA 0x85CD0  EA 0x1E5DCC85CD0  size 302
// name std::basic_filebuf_char_struct_std::char_traits_char__::vfunc9
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall std::basic_filebuf_char_struct_std::char_traits_char__::vfunc9(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3)
{
  __int64 v3; // r15
  unsigned __int8 *v4; // r14
  __int64 v6; // rdi
  int **v7; // rsi
  void *v8; // rcx
  __int64 v9; // rdx
  size_t v10; // rbp
  void *v12; // r9
  int v13; // ecx
  size_t v14; // rbp

  v3 = a3;
  v4 = a2;
  v6 = a3;
  if ( *(_QWORD *)(a1 + 104) )
  {
    if ( a3 > 0 )
    {
      v7 = (int **)(a1 + 88);
      do
      {
        v8 = **(void ***)(a1 + 64);
        if ( v8 && (v9 = **v7, (int)v9 > 0) )
        {
          v10 = v6;
          if ( v6 >= v9 )
            v10 = **v7;
          memmove(v8, v4, v10);
          v6 -= v10;
          **v7 -= v10;
          **(_QWORD **)(a1 + 64) += (int)v10;
        }
        else
        {
          if ( (*(unsigned int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 24LL))(a1, *v4) == -1 )
            return v3 - v6;
          --v6;
          v7 = (int **)(a1 + 88);
          v10 = 1;
        }
        v4 += v10;
      }
      while ( v6 > 0 );
    }
    return v3 - v6;
  }
  else
  {
    v12 = **(void ***)(a1 + 64);
    if ( v12 )
      v13 = **(_DWORD **)(a1 + 88);
    else
      v13 = 0;
    v14 = v13;
    if ( a3 > 0 )
    {
      if ( v13 <= 0 )
        goto LABEL_26;
      if ( a3 < v13 )
        v14 = a3;
      memmove(v12, a2, v14);
      v3 -= v14;
      v4 += v14;
      **(_DWORD **)(a1 + 88) -= v14;
      **(_QWORD **)(a1 + 64) += (int)v14;
      if ( v3 > 0 )
      {
LABEL_26:
        if ( *(_QWORD *)(a1 + 128) )
          v3 -= sub_1E5DD0CC400(v4, 1, v3);
      }
    }
    return v6 - v3;
  }
}

