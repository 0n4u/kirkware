// RVA 0x79da0  size 247 B  kind function
// class -
// symbol sub_1E5DCC79DA0  category crt-stl
// body is Hex-Rays output, unmodified: 00079da0.c
// RVA 0x79DA0  EA 0x1E5DCC79DA0  size 247
// name sub_1E5DCC79DA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC79DA0(__int64 a1, __int64 a2, int a3)
{
  __int64 v4; // rcx

  if ( a3 )
  {
    *(_QWORD *)a1 = &unk_1E5DD262F6C;
    *(_QWORD *)(a1 + 16) = &unk_1E5DD25F818;
    *(_QWORD *)(a1 + 40) = 0;
    *(_QWORD *)(a1 + 48) = 0;
    *(_DWORD *)(a1 + 56) = 0;
    *(_QWORD *)(a1 + 64) = 0;
    *(_QWORD *)(a1 + 72) = 0;
    *(_QWORD *)(a1 + 80) = 0;
    *(_QWORD *)(a1 + 88) = 0;
    *(_QWORD *)(a1 + 96) = 0;
    *(_QWORD *)(a1 + 32) = &std::basic_ios_char_struct_std::char_traits_char__::vtable;
    *(_QWORD *)(a1 + 104) = 0;
    *(_QWORD *)(a1 + 112) = 0;
    *(_BYTE *)(a1 + 120) = 0;
  }
  *(_QWORD *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1) = &std::basic_istream_char_struct_std::char_traits_char__::vtable;
  *(_DWORD *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1 - 4) = *(_DWORD *)(*(_QWORD *)a1 + 4LL) - 24;
  *(_QWORD *)(a1 + 8) = 0;
  InitStream(a1 + *(int *)(*(_QWORD *)a1 + 4LL), a2, 0);
  *(_QWORD *)(*(int *)(*(_QWORD *)(a1 + 16) + 4LL) + a1 + 16) = &std::basic_ostream_char_struct_std::char_traits_char__::vtable;
  v4 = *(int *)(*(_QWORD *)(a1 + 16) + 4LL);
  *(_DWORD *)(v4 + a1 + 12) = v4 - 16;
  *(_QWORD *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1) = &std::basic_iostream_char_struct_std::char_traits_char__::vtable;
  *(_DWORD *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1 - 4) = *(_DWORD *)(*(_QWORD *)a1 + 4LL) - 32;
  return a1;
}

