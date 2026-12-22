// RVA 0x115d20  size 134 B  kind function
// class -
// symbol sub_1E5DCD15D20  category unclassified
// body is Hex-Rays output, unmodified: 00115d20.c
// RVA 0x115D20  EA 0x1E5DCD15D20  size 134
// name sub_1E5DCD15D20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD15D20(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // [rsp+28h] [rbp-10h]

  v6 = sub_1E5DD09BEE4(96);
  sub_1E5DCC0F400(v6 + 32, a3);
  sub_1E5DCC0F400(v6 + 64, a3 + 32);
  *(_QWORD *)v6 = a2;
  *(_QWORD *)(v6 + 8) = a2;
  *(_QWORD *)(v6 + 16) = a2;
  *(_WORD *)(v6 + 24) = 0;
  return v6;
}

