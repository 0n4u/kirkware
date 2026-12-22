// RVA 0xb8c30  size 307 B  kind function
// class -
// symbol sub_1E5DCCB8C30  category unclassified
// body is Hex-Rays output, unmodified: 000b8c30.c
// RVA 0xB8C30  EA 0x1E5DCCB8C30  size 307
// name sub_1E5DCCB8C30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCB8C30(__int64 a1)
{
  int v1; // eax
  __int64 v3[3]; // [rsp+38h] [rbp-90h] BYREF
  _QWORD *v4; // [rsp+50h] [rbp-78h]
  _QWORD v5[4]; // [rsp+58h] [rbp-70h] BYREF
  _BYTE v6[32]; // [rsp+78h] [rbp-50h] BYREF
  _BYTE v7[48]; // [rsp+98h] [rbp-30h] BYREF

  sub_1E5DCC52D50(v5, a1, 1u);
  v1 = sub_1E5DCC28F30((char *)v5, nullptr, 0xAu);
  sub_1E5DCC93400((__int64)v3, v1, 1, 1);
  if ( sub_1E5DCC291C0((__int64)&unk_1E5DD76CBD0, v3[0]) )
  {
    sub_1E5DCC29250((__int64)&unk_1E5DD76CBD0, (__int64)v6, v3[0]);
    v3[2] = (__int64)v7;
    v4 = (_QWORD *)sub_1E5DCC0F400((__int64)v7, (__int64)v6);
    sub_1E5DCC55850(a1, v4);
    std::string::_string(v6);
  }
  else
  {
    v3[1] = (__int64)qword_1E5DD3EA458;
    qword_1E5DD3EA458(a1);
  }
  std::string::_string(v5);
  return 1;
}

