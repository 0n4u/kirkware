// RVA 0x66680  size 407 B  kind function
// class -
// symbol sub_1E5DCC66680  category unclassified
// body is Hex-Rays output, unmodified: 00066680.c
// RVA 0x66680  EA 0x1E5DCC66680  size 407
// name sub_1E5DCC66680
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC66680(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v9; // [rsp+58h] [rbp+20h]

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
  v9 = sub_1E5DD09BEE4(192);
  v4 = *(_QWORD *)(*(int *)(*(_QWORD *)a2 + 4LL) + a2 + 72);
  sub_1E5DCC3B770(v9);
  *(_QWORD *)v9 = &bxz::istreambuf::vtable;
  *(_QWORD *)(v9 + 104) = v4;
  *(_QWORD *)(v9 + 144) = 0;
  *(_QWORD *)(v9 + 152) = 0x100000;
  *(_WORD *)(v9 + 160) = 1;
  *(_QWORD *)(v9 + 168) = 0;
  *(_QWORD *)(v9 + 176) = 0;
  *(_QWORD *)(v9 + 184) = 0;
  v5 = sub_1E5DD09C5B0(*(_QWORD *)(v9 + 152));
  *(_QWORD *)(v9 + 112) = v5;
  *(_QWORD *)(v9 + 120) = v5;
  *(_QWORD *)(v9 + 128) = v5;
  v6 = sub_1E5DD09C5B0(*(_QWORD *)(v9 + 152));
  *(_QWORD *)(v9 + 136) = v6;
  **(_QWORD **)(v9 + 24) = v6;
  **(_QWORD **)(v9 + 56) = v6;
  **(_DWORD **)(v9 + 80) = 0;
  *(_QWORD *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1) = &std::basic_istream_char_struct_std::char_traits_char__::vtable;
  *(_DWORD *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1 - 4) = *(_DWORD *)(*(_QWORD *)a1 + 4LL) - 24;
  *(_QWORD *)(a1 + 8) = 0;
  InitStream(a1 + *(int *)(*(_QWORD *)a1 + 4LL), v9, 0);
  *(_QWORD *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1) = &bxz::istream::vtable;
  *(_DWORD *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1 - 4) = *(_DWORD *)(*(_QWORD *)a1 + 4LL) - 24;
  v7 = a1 + *(int *)(*(_QWORD *)a1 + 4LL);
  *(_DWORD *)(v7 + 20) = 4;
  sub_1E5DCC2F280(v7, *(_DWORD *)(v7 + 16));
  return a1;
}

