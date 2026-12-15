// RVA 0x9a360  size 664 B  kind function
// class -
// symbol sub_1E5DCC9A360  category unclassified
// body is Hex-Rays output, unmodified: 0009a360.c
// RVA 0x9A360  EA 0x1E5DCC9A360  size 664
// name sub_1E5DCC9A360
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC9A360(__int64 a1, __int64 a2)
{
  unsigned __int8 v3; // [rsp+20h] [rbp-198h]
  __int64 v4; // [rsp+28h] [rbp-190h]
  __int64 v5; // [rsp+30h] [rbp-188h]
  _QWORD *v6; // [rsp+48h] [rbp-170h]
  __int64 v7; // [rsp+60h] [rbp-158h]
  __int64 v8; // [rsp+80h] [rbp-138h]
  __int64 v9; // [rsp+98h] [rbp-120h]
  _QWORD *v10; // [rsp+A8h] [rbp-110h]
  __int64 v11; // [rsp+C0h] [rbp-F8h]
  _QWORD v12[3]; // [rsp+D0h] [rbp-E8h] BYREF
  _BYTE v13[32]; // [rsp+E8h] [rbp-D0h] BYREF
  _BYTE v14[32]; // [rsp+108h] [rbp-B0h] BYREF
  _BYTE v15[32]; // [rsp+128h] [rbp-90h] BYREF
  _BYTE v16[32]; // [rsp+148h] [rbp-70h] BYREF
  _BYTE v17[32]; // [rsp+168h] [rbp-50h] BYREF
  _BYTE v18[48]; // [rsp+188h] [rbp-30h] BYREF

  v6 = (_QWORD *)sub_1E5DCC0CA20((__int64)v14, (__int64)"client");
  if ( !LookupStringKeyedValue(v6) )
    return qword_1E5DD3EA5F0(a1, a2);
  sub_1E5DCC0CA20((__int64)v13, a2);
  sub_1E5DCC57020(v12);
  v4 = sub_1E5DCC0EAB0((__int64)v12);
  v7 = bxz::detail::bz_stream_wrapper::vfunc5((__int64)v12);
  while ( v4 != v7 )
  {
    v5 = *(_QWORD *)(v4 + 32);
    v8 = sub_1E5DCC0F400((__int64)v15, (__int64)v13);
    sub_1E5DCD4CE20(qword_1E5DD7696C0, v5, v8, 0);
    v9 = sub_1E5DCC0CA20((__int64)v16, (__int64)"any");
    if ( (unsigned __int8)sub_1E5DCD4CB00(qword_1E5DD7696C0, v5, v9) )
    {
      v10 = (_QWORD *)sub_1E5DCC0F400((__int64)v17, (__int64)v13);
      sub_1E5DCC55850(v5, v10);
      v11 = sub_1E5DCC0CA20((__int64)v18, (__int64)"any");
      sub_1E5DCD4CE20(qword_1E5DD7696C0, v5, v11, 1);
    }
    v4 += 40;
  }
  v3 = qword_1E5DD3EA5F0(a1, a2);
  sub_1E5DCC0EAC0(v12);
  std::string::_string(v13);
  return v3;
}

