// RVA 0x370b0  size 92 B  kind function
// class -
// symbol std::basic_stringbuf_char_struct_std::char_traits_char__class_std::allocator_char__::vfunc6  category unclassified
// body is Hex-Rays output, unmodified: 000370b0.c
// RVA 0x370B0  EA 0x1E5DCC370B0  size 92
// name std::basic_stringbuf_char_struct_std::char_traits_char__class_std::allocator_char__::vfunc6
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall std::basic_stringbuf_char_struct_std::char_traits_char__class_std::allocator_char__::vfunc6(
        __int64 a1)
{
  unsigned __int8 **v1; // r10
  unsigned __int8 *v2; // rdx
  int *v3; // r9
  unsigned __int64 v5; // r8
  unsigned __int64 v6; // rax

  v1 = *(unsigned __int8 ***)(a1 + 56);
  v2 = *v1;
  if ( !*v1 )
    return 0xFFFFFFFFLL;
  v3 = *(int **)(a1 + 80);
  if ( v2 < &v2[*v3] )
    return *v2;
  v5 = **(_QWORD **)(a1 + 64);
  if ( !v5 || (*(_BYTE *)(a1 + 112) & 4) != 0 )
    return 0xFFFFFFFFLL;
  v6 = *(_QWORD *)(a1 + 104);
  if ( v6 < v5 )
    v6 = **(_QWORD **)(a1 + 64);
  if ( v6 <= (unsigned __int64)v2 )
    return 0xFFFFFFFFLL;
  *(_QWORD *)(a1 + 104) = v6;
  *v3 = v6 - *(_DWORD *)v1;
  return ***(unsigned __int8 ***)(a1 + 56);
}

