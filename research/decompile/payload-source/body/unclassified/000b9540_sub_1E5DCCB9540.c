// RVA 0xb9540  size 120 B  kind function
// class -
// symbol sub_1E5DCCB9540  category unclassified
// body is Hex-Rays output, unmodified: 000b9540.c
// RVA 0xB9540  EA 0x1E5DCCB9540  size 120
// name sub_1E5DCCB9540
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCB9540(__int64 a1)
{
  unsigned __int64 v1; // rax
  _BYTE v3[8]; // [rsp+30h] [rbp-48h] BYREF
  char *v4; // [rsp+38h] [rbp-40h]
  _QWORD *v5; // [rsp+40h] [rbp-38h]
  char v6; // [rsp+48h] [rbp-30h] BYREF

  (*(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)qword_1E5DD76BCF8 + 16LL))(qword_1E5DD76BCF8, v3);
  v4 = &v6;
  v1 = sub_1E5DCC0EAB0((__int64)v3);
  v5 = sub_1E5DCC28FC0(v4, v1);
  sub_1E5DCC55850(a1, v5);
  return 1;
}

