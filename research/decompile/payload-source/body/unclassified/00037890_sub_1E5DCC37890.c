// RVA 0x37890  size 99 B  kind function
// class -
// symbol sub_1E5DCC37890  category unclassified
// body is Hex-Rays output, unmodified: 00037890.c
// RVA 0x37890  EA 0x1E5DCC37890  size 99
// name sub_1E5DCC37890
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCC37890(_QWORD *a1, char a2)
{
  _QWORD *v3; // rdi
  __int64 v4; // r8

  v3 = a1 - 2;
  *(_QWORD *)((char *)a1 + *(int *)(*(a1 - 2) + 4LL) - 16) = &std::basic_ostream_char_struct_std::char_traits_char__::vtable;
  v4 = *(int *)(*(a1 - 2) + 4LL);
  *(_DWORD *)((char *)a1 + v4 - 20) = v4 - 16;
  *a1 = &std::ios_base::vtable;
  sub_1E5DD0A07C4(a1);
  if ( (a2 & 1) != 0 )
    operator_delete(v3);
  return v3;
}

