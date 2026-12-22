// RVA 0x4dbb14  size 50 B  kind function
// class -
// symbol sub_1E5DD0DBB14  category crt-stl
// body is Hex-Rays output, unmodified: 004dbb14.c
// RVA 0x4DBB14  EA 0x1E5DD0DBB14  size 50
// name sub_1E5DD0DBB14
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0DBB14(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v2 = sub_1E5DD0DE8B8(a1, a2);
  v4 = *(_QWORD *)(v2 + 144);
  sub_1E5DD0E07A0(v2, &v4);
  return v4 + 296;
}

