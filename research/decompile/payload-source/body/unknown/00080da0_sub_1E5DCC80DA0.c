// RVA 0x80da0  size 116 B  kind function
// class -
// symbol sub_1E5DCC80DA0  category unknown
// body is Hex-Rays output, unmodified: 00080da0.c
// RVA 0x80DA0  EA 0x1E5DCC80DA0  size 116
// name sub_1E5DCC80DA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC80DA0(_QWORD *a1)
{
  *(_QWORD *)((char *)a1 + *(int *)(*a1 + 4LL)) = &std::basic_ifstream_char_struct_std::char_traits_char__::vtable;
  *(_DWORD *)((char *)a1 + *(int *)(*a1 + 4LL) - 4) = *(_DWORD *)(*a1 + 4LL) - 176;
  sub_1E5DCC86680(a1 + 2);
  *(_QWORD *)((char *)a1 + *(int *)(*a1 + 4LL)) = &std::basic_istream_char_struct_std::char_traits_char__::vtable;
  *(_DWORD *)((char *)a1 + *(int *)(*a1 + 4LL) - 4) = *(_DWORD *)(*a1 + 4LL) - 24;
  a1[22] = &std::ios_base::vtable;
  return sub_1E5DD0A07C4(a1 + 22);
}

