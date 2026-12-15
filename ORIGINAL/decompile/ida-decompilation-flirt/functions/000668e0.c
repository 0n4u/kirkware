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
  void *v11; // [rsp+20h] [rbp-38h]

  *(_QWORD *)a1 = &unk_1E5DD25F818;
  *(_QWORD *)(a1 + 24) = 0;
  *(_QWORD *)(a1 + 32) = 0;
  *(_DWORD *)(a1 + 40) = 0;
  *(_QWORD *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 56) = 0;
  *(_QWORD *)(a1 + 64) = 0;
  *(_QWORD *)(a1 + 72) = 0;
  *(_QWORD *)(a1 + 80) = 0;
  *(_QWORD *)(a1 + 16) = &std::ios::`vftable';
  *(_QWORD *)(a1 + 88) = 0;
  *(_QWORD *)(a1 + 96) = 0;
  *(_BYTE *)(a1 + 104) = 0;
  v11 = operator new(0x98u);
  v6 = *(_QWORD *)(*(int *)(*(_QWORD *)a2 + 4LL) + a2 + 72);
  sub_1E5DCC3B770((__int64)v11);
  *(_QWORD *)v11 = &bxz::ostreambuf::`vftable';
  *((_QWORD *)v11 + 13) = v6;
  *((_QWORD *)v11 + 16) = 0;
  *((_QWORD *)v11 + 17) = 0x100000;
  *((_DWORD *)v11 + 36) = a3;
  *((_DWORD *)v11 + 37) = 6;
  *((_QWORD *)v11 + 14) = operator new(0x100000u);
  *((_QWORD *)v11 + 15) = operator new(*((_QWORD *)v11 + 17));
  v7 = *((_QWORD *)v11 + 14);
  v8 = v7 + *((_QWORD *)v11 + 17);
  **((_QWORD **)v11 + 4) = v7;
  **((_QWORD **)v11 + 8) = v7;
  **((_DWORD **)v11 + 11) = v8 - v7;
  sub_1E5DCC65710((_DWORD *)v11 + 36, 0, *((_DWORD *)v11 + 37), (__int64 *)v11 + 16);
  *(_QWORD *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1) = &std::ostream::`vftable';
  *(_DWORD *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1 - 4) = *(_DWORD *)(*(_QWORD *)a1 + 4LL) - 16;
  sub_1E5DCC3B850(a1 + *(int *)(*(_QWORD *)a1 + 4LL), (__int64)v11, 0);
  *(_QWORD *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1) = &bxz::ostream::`vftable';
  *(_DWORD *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1 - 4) = *(_DWORD *)(*(_QWORD *)a1 + 4LL) - 16;
  v9 = a1 + *(int *)(*(_QWORD *)a1 + 4LL);
  *(_DWORD *)(v9 + 20) = 4;
  sub_1E5DCC2F280(v9, *(_DWORD *)(v9 + 16));
  return a1;
}

