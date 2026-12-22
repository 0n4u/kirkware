// RVA 0x56590  size 477 B  kind function
// class -
// symbol sub_1E5DCC56590  category unclassified
// body is Hex-Rays output, unmodified: 00056590.c
// RVA 0x56590  EA 0x1E5DCC56590  size 477
// name sub_1E5DCC56590
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC56590(__int64 a1, __int64 a2, int a3, int a4)
{
  unsigned int v4; // eax
  __int64 v5; // rax
  int i; // [rsp+20h] [rbp-108h]
  unsigned int v8; // [rsp+28h] [rbp-100h]
  __int64 (__fastcall *v9)(__int64, _QWORD); // [rsp+38h] [rbp-F0h]
  void **v10; // [rsp+58h] [rbp-D0h]
  __int64 v11; // [rsp+70h] [rbp-B8h]
  __int64 v12; // [rsp+78h] [rbp-B0h]
  _QWORD *v13; // [rsp+88h] [rbp-A0h]
  _BYTE v14[32]; // [rsp+98h] [rbp-90h] BYREF
  _BYTE v15[32]; // [rsp+B8h] [rbp-70h] BYREF
  _QWORD v16[4]; // [rsp+D8h] [rbp-50h] BYREF
  _BYTE v17[48]; // [rsp+F8h] [rbp-30h] BYREF

  sub_1E5DCC0F4C0(a1);
  for ( i = 0; i < a3; ++i )
  {
    v8 = -(i + a4 + 1);
    if ( i > 0 )
      sub_1E5DCC2A020(a1, (__int64)"\n");
    v9 = (__int64 (__fastcall *)(__int64, _QWORD))qword_1E5DD3EA328;
    v4 = qword_1E5DD3EA548(a2, v8);
    v5 = v9(a2, v4);
    v11 = sub_1E5DCC0CA20((__int64)v17, v5);
    v10 = (void **)sub_1E5DCC17160(v16, v8);
    v12 = sub_1E5DCC35A60((__int64)v15, v10, ": ");
    v13 = (_QWORD *)sub_1E5DCC5FA60(v14, v12, v11);
    sub_1E5DCC2A040(a1, v13);
    std::string::_string(v14);
    std::string::_string(v15);
    std::string::_string(v16);
    std::string::_string(v17);
  }
  return a1;
}

