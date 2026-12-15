// RVA 0x79870  size 175 B  kind function
// class -
// symbol sub_1E5DCC79870  category unclassified
// body is Hex-Rays output, unmodified: 00079870.c
// RVA 0x79870  EA 0x1E5DCC79870  size 175
// name sub_1E5DCC79870
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCC79870(_QWORD *a1, char a2)
{
  _QWORD *v4; // rdi
  __int64 v5; // r8
  __int64 v6; // rcx

  v4 = a1 - 4;
  *(_QWORD *)((char *)a1 + *(int *)(*(a1 - 4) + 4LL) - 32) = &std::basic_iostream_char_struct_std::char_traits_char__::vtable;
  v5 = *(int *)(*(a1 - 4) + 4LL);
  *(_DWORD *)((char *)a1 + v5 - 36) = v5 - 32;
  *(_QWORD *)((char *)a1 + *(int *)(*(a1 - 2) + 4LL) - 16) = &std::basic_ostream_char_struct_std::char_traits_char__::vtable;
  v6 = *(int *)(*(a1 - 2) + 4LL);
  *(_DWORD *)((char *)a1 + v6 - 20) = v6 - 16;
  *(_QWORD *)((char *)a1 + *(int *)(*v4 + 4LL) - 32) = &std::basic_istream_char_struct_std::char_traits_char__::vtable;
  *(_DWORD *)((char *)a1 + *(int *)(*v4 + 4LL) - 36) = *(_DWORD *)(*v4 + 4LL) - 24;
  *a1 = &std::ios_base::vtable;
  sub_1E5DD0A07C4(a1);
  if ( (a2 & 1) != 0 )
    operator_delete(v4);
  return v4;
}

