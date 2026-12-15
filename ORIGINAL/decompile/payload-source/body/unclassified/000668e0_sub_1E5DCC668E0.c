// RVA 0x668e0  size 433 B  kind function
// class -
// symbol sub_1E5DCC668E0  category unclassified
// body is Hex-Rays output, unmodified: 000668e0.c
// RVA 0x668E0  EA 0x1E5DCC668E0  size 433
// name sub_1E5DCC668E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC668E0(__int64 a1, __int64 a2, int a3)
{
  __int64 v6; // rbx
  __int64 v7; // rdx
  int v8; // r8d
  __int64 v9; // rcx
  __int64 v11; // [rsp+20h] [rbp-38h]

  *(_QWORD *)a1 = &unk_1E5DD25F818;
  *(_QWORD *)(a1 + 24) = 0;
  *(_QWORD *)(a1 + 32) = 0;
  *(_DWORD *)(a1 + 40) = 0;
  *(_QWORD *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 56) = 0;
  *(_QWORD *)(a1 + 64) = 0;
  *(_QWORD *)(a1 + 72) = 0;
  *(_QWORD *)(a1 + 80) = 0;
  *(_QWORD *)(a1 + 16) = &std::basic_ios_char_struct_std::char_traits_char__::vtable;
  *(_QWORD *)(a1 + 88) = 0;
  *(_QWORD *)(a1 + 96) = 0;
  *(_BYTE *)(a1 + 104) = 0;
  v11 = sub_1E5DD09BEE4(152);
  v6 = *(_QWORD *)(*(int *)(*(_QWORD *)a2 + 4LL) + a2 + 72);
  sub_1E5DCC3B770(v11);
  *(_QWORD *)v11 = &bxz::ostreambuf::vtable;
  *(_QWORD *)(v11 + 104) = v6;
  *(_QWORD *)(v11 + 128) = 0;
  *(_QWORD *)(v11 + 136) = 0x100000;
  *(_DWORD *)(v11 + 144) = a3;
  *(_DWORD *)(v11 + 148) = 6;
  *(_QWORD *)(v11 + 112) = sub_1E5DD09C5B0(0x100000);
  *(_QWORD *)(v11 + 120) = sub_1E5DD09C5B0(*(_QWORD *)(v11 + 136));
  v7 = *(_QWORD *)(v11 + 112);
  v8 = v7 + *(_QWORD *)(v11 + 136);
  **(_QWORD **)(v11 + 32) = v7;
  **(_QWORD **)(v11 + 64) = v7;
  **(_DWORD **)(v11 + 88) = v8 - v7;
  sub_1E5DCC65710((_DWORD *)(v11 + 144), 0, *(_DWORD *)(v11 + 148), (__int64 *)(v11 + 128));
  *(_QWORD *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1) = &std::basic_ostream_char_struct_std::char_traits_char__::vtable;
  *(_DWORD *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1 - 4) = *(_DWORD *)(*(_QWORD *)a1 + 4LL) - 16;
  InitStream(a1 + *(int *)(*(_QWORD *)a1 + 4LL), v11, 0);
  *(_QWORD *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1) = &bxz::ostream::vtable;
  *(_DWORD *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1 - 4) = *(_DWORD *)(*(_QWORD *)a1 + 4LL) - 16;
  v9 = a1 + *(int *)(*(_QWORD *)a1 + 4LL);
  *(_DWORD *)(v9 + 20) = 4;
  sub_1E5DCC2F280(v9, *(_DWORD *)(v9 + 16));
  return a1;
}

