// RVA 0xbb220  size 320 B  kind function
// class -
// symbol sub_1E5DCCBB220  category unclassified
// body is Hex-Rays output, unmodified: 000bb220.c
// RVA 0xBB220  EA 0x1E5DCCBB220  size 320
// name sub_1E5DCCBB220
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCBB220(__int64 a1)
{
  __int64 result; // rax
  _QWORD *v2; // [rsp+28h] [rbp-80h]
  __int64 v3; // [rsp+38h] [rbp-70h]
  _BYTE v4[32]; // [rsp+58h] [rbp-50h] BYREF
  _BYTE v5[48]; // [rsp+78h] [rbp-30h] BYREF

  v2 = (_QWORD *)sub_1E5DCC0CA20((__int64)v4, (__int64)"net.packet");
  result = (unsigned __int8)sub_1E5DCC57680(a1, v2);
  if ( !(_BYTE)result )
  {
    v3 = sub_1E5DCC0CA20((__int64)v5, (__int64)"net.packet");
    sub_1E5DCC57A60(a1, v3);
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCBA620);
    qword_1E5DD3EA158(a1, 4294967294LL, "__gc");
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCBA6E0);
    qword_1E5DD3EA158(a1, 4294967294LL, "__tostring");
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCBAE20);
    qword_1E5DD3EA158(a1, 4294967294LL, "__index");
    return sub_1E5DCC55E80(a1, 1u);
  }
  return result;
}

