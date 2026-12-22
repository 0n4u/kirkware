// RVA 0xb8090  size 261 B  kind function
// class -
// symbol sub_1E5DCCB8090  category unclassified
// body is Hex-Rays output, unmodified: 000b8090.c
// RVA 0xB8090  EA 0x1E5DCCB8090  size 261
// name sub_1E5DCCB8090
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCB8090(__int64 a1)
{
  _QWORD *v1; // rax
  _QWORD *v2; // rax
  unsigned __int64 i; // [rsp+20h] [rbp-78h]
  _QWORD *v5; // [rsp+40h] [rbp-58h]
  __int64 v6[3]; // [rsp+50h] [rbp-48h] BYREF
  _BYTE v7[48]; // [rsp+68h] [rbp-30h] BYREF

  sub_1E5DCC8E750(v6);
  sub_1E5DCC55E50(a1);
  for ( i = 0; i < sub_1E5DCC29B90(v6); ++i )
  {
    qword_1E5DD3EA420(a1, (int)i + 1);
    v1 = (_QWORD *)sub_1E5DCC29B80(v6, i);
    v2 = sub_1E5DCC0F3C0(v1);
    v5 = (_QWORD *)sub_1E5DCC0CA20((__int64)v7, (__int64)v2);
    sub_1E5DCC55850(a1, v5);
    qword_1E5DD3EA468(a1, 4294967293LL);
  }
  sub_1E5DCC29BC0(v6);
  return 1;
}

