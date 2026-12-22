// RVA 0x4dc1bc  size 47 B  kind function
// class -
// symbol sub_1E5DD0DC1BC  category crt-stl
// body is Hex-Rays output, unmodified: 004dc1bc.c
// RVA 0x4DC1BC  EA 0x1E5DD0DC1BC  size 47
// name sub_1E5DD0DC1BC
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0DC1BC(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v2 = sub_1E5DD0DE8B8(a1, a2);
  v4 = *(_QWORD *)(v2 + 144);
  sub_1E5DD0E07A0(v2, &v4);
  return *(_QWORD *)v4;
}

