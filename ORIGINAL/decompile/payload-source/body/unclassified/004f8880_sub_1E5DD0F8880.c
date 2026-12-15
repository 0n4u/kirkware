// RVA 0x4f8880  size 119 B  kind function
// class -
// symbol sub_1E5DD0F8880  category unclassified
// body is Hex-Rays output, unmodified: 004f8880.c
// RVA 0x4F8880  EA 0x1E5DD0F8880  size 119
// name sub_1E5DD0F8880
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BOOL8 __fastcall sub_1E5DD0F8880(__int64 a1, __int64 a2, __int16 a3, __int64 a4, __int64 a5)
{
  __int16 v6; // si
  __int64 v8; // rax
  __int64 v9; // rcx

  v6 = a4;
  v8 = (*(__int64 (__fastcall **)(_QWORD, __int64))(a1 + 48))(*(_QWORD *)(a1 + 64), 4 * a5 * (a4 + 378));
  *(_QWORD *)a2 = v8;
  *(_WORD *)(a2 + 16) = a3;
  v9 = v8 + 8 * a5;
  *(_WORD *)(a2 + 18) = v6;
  *(_WORD *)(a2 + 20) = a5;
  *(_QWORD *)(a2 + 8) = v9;
  return v8 != 0;
}

