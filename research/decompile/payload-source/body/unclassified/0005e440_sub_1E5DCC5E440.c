// RVA 0x5e440  size 507 B  kind function
// class -
// symbol sub_1E5DCC5E440  category unclassified
// body is Hex-Rays output, unmodified: 0005e440.c
// RVA 0x5E440  EA 0x1E5DCC5E440  size 507
// name sub_1E5DCC5E440
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC5E440(__int64 a1, __int64 a2)
{
  _QWORD *v3; // [rsp+28h] [rbp-C0h]
  __int64 v4; // [rsp+38h] [rbp-B0h]
  __int64 v5; // [rsp+70h] [rbp-78h]
  _BYTE v6[32]; // [rsp+78h] [rbp-70h] BYREF
  _BYTE v7[32]; // [rsp+98h] [rbp-50h] BYREF
  _BYTE v8[48]; // [rsp+B8h] [rbp-30h] BYREF

  v3 = (_QWORD *)sub_1E5DCC0CA20((__int64)v6, (__int64)"lua.state");
  if ( !(unsigned __int8)sub_1E5DCC57680(a1, v3) )
  {
    v4 = sub_1E5DCC0CA20((__int64)v7, (__int64)"lua.state");
    sub_1E5DCC57A60(a1, v4);
    sub_1E5DCC55E50(a1);
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCC5ABC0);
    qword_1E5DD3EA158(a1, 4294967294LL, "execute");
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCC5AE30);
    qword_1E5DD3EA158(a1, 4294967294LL, "compile");
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCC5E210);
    qword_1E5DD3EA158(a1, 4294967294LL, "stack");
    sub_1E5DCC5D0D0(a1);
    qword_1E5DD3EA158(a1, 4294967294LL, "__index");
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCC5AAD0);
    qword_1E5DD3EA158(a1, 4294967294LL, "__tostring");
    sub_1E5DCC55E80(a1, 1u);
  }
  v5 = sub_1E5DCC0CA20((__int64)v8, (__int64)"lua.state");
  return sub_1E5DCC57E30(a1, a2, v5);
}

