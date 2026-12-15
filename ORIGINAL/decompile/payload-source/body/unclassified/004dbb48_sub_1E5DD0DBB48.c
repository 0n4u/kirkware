// RVA 0x4dbb48  size 47 B  kind function
// class -
// symbol sub_1E5DD0DBB48  category unclassified
// body is Hex-Rays output, unmodified: 004dbb48.c
// RVA 0x4DBB48  EA 0x1E5DD0DBB48  size 47
// name sub_1E5DD0DBB48
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0DBB48(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v2 = sub_1E5DD0DE8B8(a1, a2);
  v4 = *(_QWORD *)(v2 + 144);
  sub_1E5DD0E07A0(v2, &v4);
  return *(unsigned int *)(v4 + 8);
}

