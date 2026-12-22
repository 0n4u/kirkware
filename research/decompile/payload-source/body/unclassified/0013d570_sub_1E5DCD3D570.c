// RVA 0x13d570  size 203 B  kind function
// class -
// symbol sub_1E5DCD3D570  category unclassified
// body is Hex-Rays output, unmodified: 0013d570.c
// RVA 0x13D570  EA 0x1E5DCD3D570  size 203
// name sub_1E5DCD3D570
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCD3D570(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rax
  _QWORD v4[2]; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v5[7]; // [rsp+40h] [rbp-38h] BYREF

  sub_1E5DCC29AA0(v4, a1);
  v4[1] = sub_1E5DCC29BD0(a2);
  sub_1E5DCD49900(v5, a1 + 80);
  while ( !sub_1E5DCD021B0((__int64)v5) )
  {
    v2 = sub_1E5DCD02190(v5);
    sub_1E5DCD49CA0(a2, v2);
    sub_1E5DCD49880(v5);
  }
  sub_1E5DCD498D0(v5);
  sub_1E5DCC29A90(v4);
  return a2;
}

