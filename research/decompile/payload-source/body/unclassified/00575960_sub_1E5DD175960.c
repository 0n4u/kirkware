// RVA 0x575960  size 73 B  kind function
// class -
// symbol sub_1E5DD175960  category unclassified
// body is Hex-Rays output, unmodified: 00575960.c
// RVA 0x575960  EA 0x1E5DD175960  size 73
// name sub_1E5DD175960
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD175960(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v3; // rdx

  v2 = **(_QWORD **)(a2 + 176);
  *(_QWORD *)(a2 + 32) = v2;
  *(_WORD *)(a2 + 40) = 1011;
  sub_1E5DCD0EA60(a1, a2, (__int64 *)(a2 + 32));
  sub_1E5DCD0CD10(v2, v3);
  return 0;
}

