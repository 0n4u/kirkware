// RVA 0x3b770  size 213 B  kind function
// class -
// symbol sub_1E5DCC3B770  category unknown
// body is Hex-Rays output, unmodified: 0003b770.c
// RVA 0x3B770  EA 0x1E5DCC3B770  size 213
// name sub_1E5DCC3B770
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC3B770(__int64 a1)
{
  _QWORD *v2; // r12
  _QWORD *v3; // rbp
  _QWORD *v4; // r15
  _QWORD *v5; // r14
  _DWORD *v6; // rsi
  _DWORD *v7; // rdi
  __int64 v8; // rbx
  __int64 v9; // rcx

  *(_QWORD *)a1 = &std::basic_streambuf_char_struct_std::char_traits_char__::vtable;
  v2 = (_QWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 8) = 0;
  v3 = (_QWORD *)(a1 + 16);
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 0;
  *(_QWORD *)(a1 + 32) = 0;
  v4 = (_QWORD *)(a1 + 40);
  *(_QWORD *)(a1 + 40) = 0;
  v5 = (_QWORD *)(a1 + 48);
  *(_QWORD *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 56) = 0;
  *(_QWORD *)(a1 + 64) = 0;
  v6 = (_DWORD *)(a1 + 72);
  *(_DWORD *)(a1 + 72) = 0;
  v7 = (_DWORD *)(a1 + 76);
  *(_DWORD *)(a1 + 76) = 0;
  *(_QWORD *)(a1 + 80) = 0;
  *(_QWORD *)(a1 + 88) = 0;
  v8 = sub_1E5DD09BEE4(16);
  LOBYTE(v9) = 1;
  *(_QWORD *)(v8 + 8) = sub_1E5DD09FDC8(v9);
  *(_QWORD *)(a1 + 96) = v8;
  *(_QWORD *)(a1 + 24) = v2;
  *(_QWORD *)(a1 + 32) = v3;
  *(_QWORD *)(a1 + 56) = v4;
  *(_QWORD *)(a1 + 64) = v5;
  *(_QWORD *)(a1 + 80) = v6;
  *(_QWORD *)(a1 + 88) = v7;
  *v3 = 0;
  *v5 = 0;
  *v7 = 0;
  *v2 = 0;
  *v4 = 0;
  *v6 = 0;
  return a1;
}

