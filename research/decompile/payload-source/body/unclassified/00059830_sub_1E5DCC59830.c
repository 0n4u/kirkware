// RVA 0x59830  size 293 B  kind function
// class -
// symbol sub_1E5DCC59830  category unclassified
// body is Hex-Rays output, unmodified: 00059830.c
// RVA 0x59830  EA 0x1E5DCC59830  size 293
// name sub_1E5DCC59830
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC59830(__int64 a1, char a2)
{
  __int64 v3; // [rsp+20h] [rbp-A8h]
  __int64 v4; // [rsp+28h] [rbp-A0h]
  _QWORD *v5; // [rsp+38h] [rbp-90h]
  _QWORD *v6; // [rsp+68h] [rbp-60h]
  _BYTE v7[32]; // [rsp+78h] [rbp-50h] BYREF
  _BYTE v8[48]; // [rsp+98h] [rbp-30h] BYREF

  v5 = (_QWORD *)sub_1E5DCC0F400((__int64)v7, a1);
  v4 = LookupStringKeyedValue(v5);
  if ( v4 )
  {
    std::string::_string(a1);
    return v4;
  }
  else
  {
    v3 = qword_1E5DD3EA1E8();
    qword_1E5DD3EA3A0(v3, 0, 0);
    qword_1E5DD3EA2A8(v3);
    qword_1E5DD3EA3A0(v3, 1, 0xFFFFFFFFLL);
    v6 = (_QWORD *)sub_1E5DCC0F400((__int64)v8, a1);
    sub_1E5DCC573D0(v3, v6, a2);
    std::string::_string(a1);
    return v3;
  }
}

