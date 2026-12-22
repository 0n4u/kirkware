// RVA 0x5ed20  size 255 B  kind function
// class -
// symbol sub_1E5DCC5ED20  category unclassified
// body is Hex-Rays output, unmodified: 0005ed20.c
// RVA 0x5ED20  EA 0x1E5DCC5ED20  size 255
// name sub_1E5DCC5ED20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC5ED20(__int64 a1)
{
  __int64 v1; // rax
  __int64 v3; // [rsp+28h] [rbp-A0h]
  __int64 v4; // [rsp+38h] [rbp-90h]
  _QWORD *v5; // [rsp+50h] [rbp-78h]
  _BYTE v6[32]; // [rsp+58h] [rbp-70h] BYREF
  _BYTE v7[32]; // [rsp+78h] [rbp-50h] BYREF
  _BYTE v8[48]; // [rsp+98h] [rbp-30h] BYREF

  v4 = sub_1E5DCC0CA20((__int64)v7, (__int64)"lua.state");
  v1 = sub_1E5DCC580A0(a1, 1u, v4);
  v3 = sub_1E5DCC571E0(v1);
  if ( v3 )
  {
    sub_1E5DCC572C0((__int64)v6, v3);
    if ( !NetMessageWriteable::vfunc10((__int64)v6) )
      sub_1E5DCC2D530((__int64)v6, &qword_1E5DD243FA0);
    v5 = (_QWORD *)sub_1E5DCC0F400((__int64)v8, (__int64)v6);
    sub_1E5DCC55850(a1, v5);
    std::string::_string(v6);
    return 1;
  }
  else
  {
    qword_1E5DD3EA218(a1, "invalid lua instance");
    return 0;
  }
}

