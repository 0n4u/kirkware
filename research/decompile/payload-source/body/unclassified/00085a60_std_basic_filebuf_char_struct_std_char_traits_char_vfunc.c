// RVA 0x85a60  size 71 B  kind function
// class -
// symbol std::basic_filebuf_char_struct_std::char_traits_char__::vfunc13  category unclassified
// body is Hex-Rays output, unmodified: 00085a60.c
// RVA 0x85A60  EA 0x1E5DCC85A60  size 71
// name std::basic_filebuf_char_struct_std::char_traits_char__::vfunc13
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall std::basic_filebuf_char_struct_std::char_traits_char__::vfunc13(_QWORD *a1)
{
  if ( !a1[16] || (*(unsigned int (__fastcall **)(_QWORD *, __int64))(*a1 + 24LL))(a1, 0xFFFFFFFFLL) == -1 )
    return 0;
  else
    return (unsigned int)((int)sub_1E5DD0CBA84(a1[16]) >= 0) - 1;
}

