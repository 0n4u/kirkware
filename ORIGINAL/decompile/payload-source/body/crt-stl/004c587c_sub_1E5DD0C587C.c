// RVA 0x4c587c  size 51 B  kind function
// class -
// symbol sub_1E5DD0C587C  category crt-stl
// body is Hex-Rays output, unmodified: 004c587c.c
// RVA 0x4C587C  EA 0x1E5DD0C587C  size 51
// name sub_1E5DD0C587C
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DD0C587C()
{
  __int64 v0; // rax
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF

  v0 = sub_1E5DD0DE8B8();
  v2 = *(_QWORD *)(v0 + 144);
  sub_1E5DD0E07A0(v0, &v2);
  return *(_QWORD *)(v2 + 248);
}

