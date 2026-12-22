// RVA 0x66680  EA 0x1E5DCC66680  size 407
// name sub_1E5DCC66680
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC66680(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  void *v5; // rax
  void *v6; // rax
  __int64 v7; // rcx
  _QWORD *v9; // [rsp+58h] [rbp+20h]

  *(_QWORD *)a1 = &unk_1E5DD262870;
  *(_QWORD *)(a1 + 32) = 0;
  *(_QWORD *)(a1 + 40) = 0;
  *(_DWORD *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 56) = 0;
  *(_QWORD *)(a1 + 64) = 0;
  *(_QWORD *)(a1 + 72) = 0;
  *(_QWORD *)(a1 + 80) = 0;
  *(_QWORD *)(a1 + 88) = 0;
  *(_QWORD *)(a1 + 24) = &std::ios::`vftable';
  *(_QWORD *)(a1 + 96) = 0;
  *(_QWORD *)(a1 + 104) = 0;
  *(_BYTE *)(a1 + 112) = 0;
  v9 = operator new(0xC0u);
  v4 = *(_QWORD *)(*(int *)(*(_QWORD *)a2 + 4LL) + a2 + 72);
  sub_1E5DCC3B770((__int64)v9);
  *v9 = &bxz::istreambuf::`vftable';
  v9[13] = v4;
  v9[18] = 0;
  v9[19] = 0x100000;
  *((_WORD *)v9 + 80) = 1;
  v9[21] = 0;
  v9[22] = 0;
  v9[23] = 0;
  v5 = operator new(v9[19]);
  v9[14] = v5;
  v9[15] = v5;
  v9[16] = v5;
  v6 = operator new(v9[19]);
  v9[17] = v6;
  *(_QWORD *)v9[3] = v6;
  *(_QWORD *)v9[7] = v6;
  *(_DWORD *)v9[10] = 0;
  *(_QWORD *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1) = &std::istream::`vftable';
  *(_DWORD *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1 - 4) = *(_DWORD *)(*(_QWORD *)a1 + 4LL) - 24;
  *(_QWORD *)(a1 + 8) = 0;
  sub_1E5DCC3B850(a1 + *(int *)(*(_QWORD *)a1 + 4LL), (__int64)v9, 0);
  *(_QWORD *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1) = &bxz::istream::`vftable';
  *(_DWORD *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1 - 4) = *(_DWORD *)(*(_QWORD *)a1 + 4LL) - 24;
  v7 = a1 + *(int *)(*(_QWORD *)a1 + 4LL);
  *(_DWORD *)(v7 + 20) = 4;
  sub_1E5DCC2F280(v7, *(_DWORD *)(v7 + 16));
  return a1;
}

