// RVA 0x863b0  size 225 B  kind function
// class -
// symbol std::basic_filebuf_char_struct_std::char_traits_char__::vfunc4  category unclassified
// body is Hex-Rays output, unmodified: 000863b0.c
// RVA 0x863B0  EA 0x1E5DCC863B0  size 225
// name std::basic_filebuf_char_struct_std::char_traits_char__::vfunc4
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall std::basic_filebuf_char_struct_std::char_traits_char__::vfunc4(__int64 a1, unsigned int a2)
{
  unsigned int v3; // edi
  unsigned __int64 v4; // rcx
  __int64 v6; // rdx
  _QWORD *v7; // r9
  _BYTE *v8; // rdx
  _QWORD *v9; // r10
  int **v10; // r8

  v3 = a2;
  v4 = **(_QWORD **)(a1 + 56);
  if ( v4 && **(_QWORD **)(a1 + 24) < v4 && (a2 == -1 || *(unsigned __int8 *)(v4 - 1) == a2) )
  {
    ++**(_DWORD **)(a1 + 80);
    --**(_QWORD **)(a1 + 56);
    if ( a2 == -1 )
      return 0;
    return v3;
  }
  v6 = *(_QWORD *)(a1 + 128);
  if ( !v6 || v3 == -1 )
    return 0xFFFFFFFFLL;
  if ( !*(_QWORD *)(a1 + 104) && (unsigned int)sub_1E5DD0CC870((unsigned __int8)v3, v6) != -1 )
    return v3;
  v7 = *(_QWORD **)(a1 + 56);
  v8 = (_BYTE *)(a1 + 112);
  if ( *v7 == a1 + 112 )
    return 0xFFFFFFFFLL;
  v9 = *(_QWORD **)(a1 + 24);
  v10 = (int **)(a1 + 80);
  *v8 = v3;
  if ( (_BYTE *)*v9 != v8 )
  {
    *(_QWORD *)(a1 + 136) = *v9;
    *(_QWORD *)(a1 + 144) = *v7 + **v10;
  }
  *v9 = v8;
  **(_QWORD **)(a1 + 56) = v8;
  **v10 = 1;
  return v3;
}

