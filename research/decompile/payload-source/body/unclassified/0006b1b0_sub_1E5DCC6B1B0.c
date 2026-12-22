// RVA 0x6b1b0  size 166 B  kind function
// class -
// symbol sub_1E5DCC6B1B0  category unclassified
// body is Hex-Rays output, unmodified: 0006b1b0.c
// RVA 0x6B1B0  EA 0x1E5DCC6B1B0  size 166
// name sub_1E5DCC6B1B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC6B1B0(__int64 a1, __int64 a2, char a3, int a4)
{
  if ( a4 )
  {
    *(_QWORD *)a1 = &unk_1E5DD262870;
    *(_QWORD *)(a1 + 32) = 0;
    *(_QWORD *)(a1 + 40) = 0;
    *(_DWORD *)(a1 + 48) = 0;
    *(_QWORD *)(a1 + 56) = 0;
    *(_QWORD *)(a1 + 64) = 0;
    *(_QWORD *)(a1 + 72) = 0;
    *(_QWORD *)(a1 + 80) = 0;
    *(_QWORD *)(a1 + 88) = 0;
    *(_QWORD *)(a1 + 24) = &std::basic_ios_char_struct_std::char_traits_char__::vtable;
    *(_QWORD *)(a1 + 96) = 0;
    *(_QWORD *)(a1 + 104) = 0;
    *(_BYTE *)(a1 + 112) = 0;
  }
  *(_QWORD *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1) = &std::basic_istream_char_struct_std::char_traits_char__::vtable;
  *(_DWORD *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1 - 4) = *(_DWORD *)(*(_QWORD *)a1 + 4LL) - 24;
  *(_QWORD *)(a1 + 8) = 0;
  InitStream(a1 + *(int *)(*(_QWORD *)a1 + 4LL), a2, a3);
  return a1;
}

