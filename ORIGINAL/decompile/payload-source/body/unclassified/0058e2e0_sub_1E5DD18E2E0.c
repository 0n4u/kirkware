// RVA 0x58e2e0  size 84 B  kind function
// class -
// symbol sub_1E5DD18E2E0  category unclassified
// body is Hex-Rays output, unmodified: 0058e2e0.c
// RVA 0x58E2E0  EA 0x1E5DD18E2E0  size 84
// name sub_1E5DD18E2E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DD18E2E0()
{
  *(__int64 *)((char *)&qword_1E5DD3E4D20 + *(int *)(qword_1E5DD3E4D20 + 4)) = (__int64)&std::basic_ostream_char_struct_std::char_traits_char__::vtable;
  *(_DWORD *)((char *)&qword_1E5DD3E4D20 + *(int *)(qword_1E5DD3E4D20 + 4) - 4) = *(_DWORD *)(qword_1E5DD3E4D20 + 4)
                                                                                - 16;
  qword_1E5DD3E4D30 = (__int64)&std::ios_base::vtable;
  return sub_1E5DD0A07C4((__int64)&qword_1E5DD3E4D30);
}

