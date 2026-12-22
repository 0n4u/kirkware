// RVA 0x580a0  size 262 B  kind function
// class -
// symbol sub_1E5DCC580A0  category unknown
// body is Hex-Rays output, unmodified: 000580a0.c
// RVA 0x580A0  EA 0x1E5DCC580A0  size 262
// name sub_1E5DCC580A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC580A0(__int64 a1, unsigned int a2, __int64 a3)
{
  _QWORD *v3; // rax
  __int64 v5; // [rsp+20h] [rbp-88h]
  _QWORD *v6; // [rsp+30h] [rbp-78h]
  void (*v7)(__int64, const char *, ...); // [rsp+38h] [rbp-70h]
  __int64 v8; // [rsp+48h] [rbp-60h]
  _QWORD v9[4]; // [rsp+50h] [rbp-58h] BYREF
  unsigned __int8 v10; // [rsp+70h] [rbp-38h]
  _BYTE v11[48]; // [rsp+78h] [rbp-30h] BYREF

  v5 = sub_1E5DCC52EB0(a1, a2);
  v6 = (_QWORD *)sub_1E5DCC0F400((__int64)v11, a3);
  sub_1E5DCC577B0((__int64)v9, a1, v6);
  if ( *(unsigned __int8 *)(v5 + 8) == v10 )
  {
    v8 = *(_QWORD *)v5;
    std::string::_string(v9);
    std::string::_string(a3);
    return v8;
  }
  else
  {
    v7 = (void (*)(__int64, const char *, ...))qword_1E5DD3EA218;
    v3 = sub_1E5DCC0F3C0(v9);
    v7(a1, "invalid userdata class, expected %s", v3);
    std::string::_string(v9);
    std::string::_string(a3);
    return 0;
  }
}

