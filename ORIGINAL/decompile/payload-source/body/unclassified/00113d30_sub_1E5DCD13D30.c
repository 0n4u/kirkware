// RVA 0x113d30  size 77 B  kind function
// class -
// symbol sub_1E5DCD13D30  category unclassified
// body is Hex-Rays output, unmodified: 00113d30.c
// RVA 0x113D30  EA 0x1E5DCD13D30  size 77
// name sub_1E5DCD13D30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCD13D30(_QWORD *a1, __int64 a2)
{
  _BYTE v4[8]; // [rsp+28h] [rbp-30h] BYREF
  unsigned __int64 v5; // [rsp+30h] [rbp-28h]
  unsigned __int64 v6; // [rsp+40h] [rbp-18h]

  v6 = *(_QWORD *)(a2 + 8) & 0xFFFFFFFFFFFFFFFEuLL;
  v5 = v6;
  sub_1E5DCD10F10(a1, (__int64)v4);
  a1[6] = off_1E5DD267240;
  return a1;
}

