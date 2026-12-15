// RVA 0x4cec1c  size 72 B  kind function
// class -
// symbol sub_1E5DD0CEC1C  category crt-stl
// body is Hex-Rays output, unmodified: 004cec1c.c
// RVA 0x4CEC1C  EA 0x1E5DD0CEC1C  size 72
// name sub_1E5DD0CEC1C
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0CEC1C(__int64 a1, unsigned int *a2, __int64 a3, unsigned int *a4)
{
  __int64 v5; // rbx

  sub_1E5DD0DBA18(*a2);
  v5 = __ROR8__(_security_cookie ^ qword_1E5DD3E58A0, _security_cookie & 0x3F);
  sub_1E5DD0DBA6C(*a4);
  return v5;
}

