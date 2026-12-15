// RVA 0x79690  size 252 B  kind function
// class -
// symbol sub_1E5DCC79690  category unknown
// body is Hex-Rays output, unmodified: 00079690.c
// RVA 0x79690  EA 0x1E5DCC79690  size 252
// name sub_1E5DCC79690
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC79690(__int64 a1, int a2)
{
  if ( a2 )
  {
    *(_QWORD *)a1 = &unk_1E5DD262F74;
    *(_QWORD *)(a1 + 16) = &unk_1E5DD25F860;
    *(_QWORD *)(a1 + 160) = 0;
    *(_QWORD *)(a1 + 168) = 0;
    *(_DWORD *)(a1 + 176) = 0;
    *(_QWORD *)(a1 + 184) = 0;
    *(_QWORD *)(a1 + 192) = 0;
    *(_QWORD *)(a1 + 200) = 0;
    *(_QWORD *)(a1 + 208) = 0;
    *(_QWORD *)(a1 + 216) = 0;
    *(_QWORD *)(a1 + 152) = &std::basic_ios_char_struct_std::char_traits_char__::vtable;
    *(_QWORD *)(a1 + 224) = 0;
    *(_QWORD *)(a1 + 232) = 0;
    *(_BYTE *)(a1 + 240) = 0;
  }
  sub_1E5DCC79DA0(a1, a1 + 24, 0);
  *(_QWORD *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1) = &std::basic_stringstream_char_struct_std::char_traits_char__class_std::allocator_char__::vtable;
  *(_DWORD *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1 - 4) = *(_DWORD *)(*(_QWORD *)a1 + 4LL) - 152;
  sub_1E5DCC3B770(a1 + 24);
  *(_QWORD *)(a1 + 24) = &std::basic_stringbuf_char_struct_std::char_traits_char__class_std::allocator_char__::vtable;
  *(_QWORD *)(a1 + 128) = 0;
  *(_DWORD *)(a1 + 136) = 0;
  return a1;
}

