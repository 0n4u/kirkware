// RVA 0x575a10  size 70 B  kind function
// class -
// symbol sub_1E5DD175A10  category unclassified
// body is Hex-Rays output, unmodified: 00575a10.c
// RVA 0x575A10  EA 0x1E5DD175A10  size 70
// name sub_1E5DD175A10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD175A10(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v3; // rdx

  v2 = **(_QWORD **)(a2 + 96);
  *(_QWORD *)(a2 + 32) = v2;
  *(_WORD *)(a2 + 40) = 1011;
  sub_1E5DCD0EA60(a1, a2, (__int64 *)(a2 + 32));
  sub_1E5DCD0CD10(v2, v3);
  return 0;
}

