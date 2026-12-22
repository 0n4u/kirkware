// RVA 0x81760  size 116 B  kind function
// class -
// symbol sub_1E5DCC81760  category unknown
// body is Hex-Rays output, unmodified: 00081760.c
// RVA 0x81760  EA 0x1E5DCC81760  size 116
// name sub_1E5DCC81760
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC81760(_QWORD *a1)
{
  *(_QWORD *)((char *)a1 + *(int *)(*a1 + 4LL)) = &std::basic_ofstream_char_struct_std::char_traits_char__::vtable;
  *(_DWORD *)((char *)a1 + *(int *)(*a1 + 4LL) - 4) = *(_DWORD *)(*a1 + 4LL) - 168;
  sub_1E5DCC86680(a1 + 1);
  *(_QWORD *)((char *)a1 + *(int *)(*a1 + 4LL)) = &std::basic_ostream_char_struct_std::char_traits_char__::vtable;
  *(_DWORD *)((char *)a1 + *(int *)(*a1 + 4LL) - 4) = *(_DWORD *)(*a1 + 4LL) - 16;
  a1[21] = &std::ios_base::vtable;
  return sub_1E5DD0A07C4(a1 + 21);
}

