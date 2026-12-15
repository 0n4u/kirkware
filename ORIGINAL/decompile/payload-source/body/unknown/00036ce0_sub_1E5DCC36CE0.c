// RVA 0x36ce0  size 281 B  kind function
// class -
// symbol sub_1E5DCC36CE0  category unknown
// body is Hex-Rays output, unmodified: 00036ce0.c
// RVA 0x36CE0  EA 0x1E5DCC36CE0  size 281
// name sub_1E5DCC36CE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC36CE0(__int64 a1)
{
  *(_QWORD *)a1 = &unk_1E5DD25F860;
  *(_QWORD *)(a1 + 144) = 0;
  *(_QWORD *)(a1 + 152) = 0;
  *(_DWORD *)(a1 + 160) = 0;
  *(_QWORD *)(a1 + 168) = 0;
  *(_QWORD *)(a1 + 176) = 0;
  *(_QWORD *)(a1 + 184) = 0;
  *(_QWORD *)(a1 + 192) = 0;
  *(_QWORD *)(a1 + 200) = 0;
  *(_QWORD *)(a1 + 136) = &std::basic_ios_char_struct_std::char_traits_char__::vtable;
  *(_QWORD *)(a1 + 208) = 0;
  *(_QWORD *)(a1 + 216) = 0;
  *(_BYTE *)(a1 + 224) = 0;
  *(_QWORD *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1) = &std::basic_ostream_char_struct_std::char_traits_char__::vtable;
  *(_DWORD *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1 - 4) = *(_DWORD *)(*(_QWORD *)a1 + 4LL) - 16;
  InitStream(a1 + *(int *)(*(_QWORD *)a1 + 4LL), a1 + 8, 0);
  *(_QWORD *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1) = &std::basic_ostringstream_char_struct_std::char_traits_char__class_std::allocator_char__::vtable;
  *(_DWORD *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1 - 4) = *(_DWORD *)(*(_QWORD *)a1 + 4LL) - 136;
  sub_1E5DCC3B770(a1 + 8);
  *(_QWORD *)(a1 + 8) = &std::basic_stringbuf_char_struct_std::char_traits_char__class_std::allocator_char__::vtable;
  *(_QWORD *)(a1 + 112) = 0;
  *(_DWORD *)(a1 + 120) = 4;
  return a1;
}

