// RVA 0x37110  size 82 B  kind function
// class -
// symbol std::basic_stringbuf_char_struct_std::char_traits_char__class_std::allocator_char__::vfunc4  category unclassified
// body is Hex-Rays output, unmodified: 00037110.c
// RVA 0x37110  EA 0x1E5DCC37110  size 82
// name std::basic_stringbuf_char_struct_std::char_traits_char__class_std::allocator_char__::vfunc4
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall std::basic_stringbuf_char_struct_std::char_traits_char__class_std::allocator_char__::vfunc4(
        __int64 a1,
        unsigned int a2)
{
  unsigned __int64 v2; // r8

  v2 = **(_QWORD **)(a1 + 56);
  if ( !v2
    || v2 <= **(_QWORD **)(a1 + 24)
    || a2 != -1 && (_BYTE)a2 != *(_BYTE *)(v2 - 1) && (*(_BYTE *)(a1 + 112) & 2) != 0 )
  {
    return 0xFFFFFFFFLL;
  }
  ++**(_DWORD **)(a1 + 80);
  --**(_QWORD **)(a1 + 56);
  if ( a2 == -1 )
    return 0;
  else
    ***(_BYTE ***)(a1 + 56) = a2;
  return a2;
}

