// RVA 0x4d85f0  size 55 B  kind function
// class -
// symbol sub_1E5DD0D85F0  category crt-stl
// body is Hex-Rays output, unmodified: 004d85f0.c
// RVA 0x4D85F0  EA 0x1E5DD0D85F0  size 55
// name sub_1E5DD0D85F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DD0D85F0()
{
  __int64 v0; // rbx

  sub_1E5DD0DBA18(0);
  v0 = __ROR8__(_security_cookie ^ qword_1E5DD3E58C8, _security_cookie & 0x3F);
  sub_1E5DD0DBA6C(0);
  return v0;
}

