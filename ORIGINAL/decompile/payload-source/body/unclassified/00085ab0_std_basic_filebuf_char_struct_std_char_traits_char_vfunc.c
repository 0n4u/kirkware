// RVA 0x85ab0  size 92 B  kind function
// class -
// symbol std::basic_filebuf_char_struct_std::char_traits_char__::vfunc12  category unclassified
// body is Hex-Rays output, unmodified: 00085ab0.c
// RVA 0x85AB0  EA 0x1E5DCC85AB0  size 92
// name std::basic_filebuf_char_struct_std::char_traits_char__::vfunc12
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall std::basic_filebuf_char_struct_std::char_traits_char__::vfunc12(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // r8
  __int64 v6; // rcx

  if ( a2 || a3 )
    v5 = 0;
  else
    v5 = 4;
  v6 = *(_QWORD *)(a1 + 128);
  if ( !v6 || (unsigned int)sub_1E5DD0CC618(v6, a2, v5, a3) )
    return 0;
  sub_1E5DCC87F10(a1, *(_QWORD *)(a1 + 128), 1);
  return a1;
}

