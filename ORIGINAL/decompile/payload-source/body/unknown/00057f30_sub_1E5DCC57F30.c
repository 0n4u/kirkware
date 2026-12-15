// RVA 0x57f30  size 298 B  kind function
// class -
// symbol sub_1E5DCC57F30  category unknown
// body is Hex-Rays output, unmodified: 00057f30.c
// RVA 0x57F30  EA 0x1E5DCC57F30  size 298
// name sub_1E5DCC57F30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BOOL8 __fastcall sub_1E5DCC57F30(__int64 a1, unsigned int a2, __int64 a3)
{
  bool v4; // [rsp+22h] [rbp-86h]
  __int64 v5; // [rsp+28h] [rbp-80h]
  _QWORD *v6; // [rsp+48h] [rbp-60h]
  _BYTE v7[40]; // [rsp+50h] [rbp-58h] BYREF
  _BYTE v8[48]; // [rsp+78h] [rbp-30h] BYREF

  if ( (unsigned int)qword_1E5DD3EA480(a1, a2) && (v5 = qword_1E5DD3EA490(a1, a2)) != 0 )
  {
    v6 = (_QWORD *)sub_1E5DCC0F400((__int64)v8, a3);
    sub_1E5DCC577B0((__int64)v7, a1, v6);
    v4 = *(unsigned __int8 *)(v5 + 8) == v7[32];
    std::string::_string(v7);
    std::string::_string(a3);
    return v4;
  }
  else
  {
    std::string::_string(a3);
    return 0;
  }
}

