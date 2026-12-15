// RVA 0x880f0  size 132 B  kind function
// class -
// symbol sub_1E5DCC880F0  category unknown
// body is Hex-Rays output, unmodified: 000880f0.c
// RVA 0x880F0  EA 0x1E5DCC880F0  size 132
// name sub_1E5DCC880F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC880F0(__int64 a1)
{
  sub_1E5DCC3B770(a1);
  *(_BYTE *)(a1 + 124) = 0;
  *(_BYTE *)(a1 + 113) = 0;
  *(_QWORD *)a1 = &std::basic_filebuf_char_struct_std::char_traits_char__::vtable;
  *(_QWORD *)(a1 + 24) = a1 + 8;
  *(_QWORD *)(a1 + 88) = a1 + 76;
  *(_QWORD *)(a1 + 32) = a1 + 16;
  *(_QWORD *)(a1 + 56) = a1 + 40;
  *(_QWORD *)(a1 + 64) = a1 + 48;
  *(_QWORD *)(a1 + 80) = a1 + 72;
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 48) = 0;
  *(_DWORD *)(a1 + 76) = 0;
  *(_QWORD *)(a1 + 8) = 0;
  *(_QWORD *)(a1 + 40) = 0;
  *(_DWORD *)(a1 + 72) = 0;
  *(_QWORD *)(a1 + 128) = 0;
  *(_QWORD *)(a1 + 116) = qword_1E5DD76BCC0;
  *(_QWORD *)(a1 + 104) = 0;
  return a1;
}

