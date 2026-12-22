// RVA 0xcca30  size 445 B  kind function
// class -
// symbol sub_1E5DCCCCA30  category lua-gmod
// body is Hex-Rays output, unmodified: 000cca30.c
// RVA 0xCCA30  EA 0x1E5DCCCCA30  size 445
// name sub_1E5DCCCCA30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCCCA30(__int64 a1, __int64 a2)
{
  _QWORD *v3; // [rsp+28h] [rbp-B0h]
  __int64 v4; // [rsp+38h] [rbp-A0h]
  __int64 v5; // [rsp+68h] [rbp-70h]
  _BYTE v6[32]; // [rsp+70h] [rbp-68h] BYREF
  _BYTE v7[32]; // [rsp+90h] [rbp-48h] BYREF
  _BYTE v8[40]; // [rsp+B0h] [rbp-28h] BYREF

  v3 = (_QWORD *)sub_1E5DCC0CA20((__int64)v6, (__int64)"cusercmd");
  if ( !(unsigned __int8)sub_1E5DCC57680(a1, v3) )
  {
    v4 = sub_1E5DCC0CA20((__int64)v7, (__int64)"cusercmd");
    sub_1E5DCC57A60(a1, v4);
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCCA600);
    qword_1E5DD3EA158(a1, 4294967294LL, "__gc");
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCCC960);
    qword_1E5DD3EA158(a1, 4294967294LL, "__tostring");
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCCB510);
    qword_1E5DD3EA158(a1, 4294967294LL, "__index");
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCCC410);
    qword_1E5DD3EA158(a1, 4294967294LL, "__newindex");
    sub_1E5DCC55E80(a1, 1u);
  }
  v5 = sub_1E5DCC0CA20((__int64)v8, (__int64)"cusercmd");
  return sub_1E5DCC57E30(a1, a2, v5);
}

