// RVA 0x6ad40  size 279 B  kind function
// class -
// symbol sub_1E5DCC6AD40  category unclassified
// body is Hex-Rays output, unmodified: 0006ad40.c
// RVA 0x6AD40  EA 0x1E5DCC6AD40  size 279
// name sub_1E5DCC6AD40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC6AD40(__int64 a1, __int64 a2, int a3, int a4)
{
  if ( a4 )
  {
    *(_QWORD *)a1 = &unk_1E5DD2629D0;
    *(_QWORD *)(a1 + 152) = 0;
    *(_QWORD *)(a1 + 160) = 0;
    *(_DWORD *)(a1 + 168) = 0;
    *(_QWORD *)(a1 + 176) = 0;
    *(_QWORD *)(a1 + 184) = 0;
    *(_QWORD *)(a1 + 192) = 0;
    *(_QWORD *)(a1 + 200) = 0;
    *(_QWORD *)(a1 + 208) = 0;
    *(_QWORD *)(a1 + 144) = &std::basic_ios_char_struct_std::char_traits_char__::vtable;
    *(_QWORD *)(a1 + 216) = 0;
    *(_QWORD *)(a1 + 224) = 0;
    *(_BYTE *)(a1 + 232) = 0;
  }
  *(_QWORD *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1) = &std::basic_istream_char_struct_std::char_traits_char__::vtable;
  *(_DWORD *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1 - 4) = *(_DWORD *)(*(_QWORD *)a1 + 4LL) - 24;
  *(_QWORD *)(a1 + 8) = 0;
  InitStream(a1 + *(int *)(*(_QWORD *)a1 + 4LL), a1 + 16, 0);
  *(_QWORD *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1) = &std::basic_istringstream_char_struct_std::char_traits_char__class_std::allocator_char__::vtable;
  *(_DWORD *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1 - 4) = *(_DWORD *)(*(_QWORD *)a1 + 4LL) - 144;
  sub_1E5DCC6B310(a1 + 16, a2, a3 | 1u);
  return a1;
}

