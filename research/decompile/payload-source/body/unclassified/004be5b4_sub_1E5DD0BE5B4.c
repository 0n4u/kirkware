// RVA 0x4be5b4  size 41 B  kind function
// class -
// symbol sub_1E5DD0BE5B4  category unclassified
// body is Hex-Rays output, unmodified: 004be5b4.c
// RVA 0x4BE5B4  EA 0x1E5DD0BE5B4  size 41
// name sub_1E5DD0BE5B4
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0BE5B4(_QWORD *a1, ULONG64 *a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  v4 = *sub_1E5DD0BCF24(a1, a2, a3, &v7);
  v5 = *(int *)(a3 + 28);
  v7 = v4;
  return *(unsigned int *)(v5 + v4 + 4);
}

