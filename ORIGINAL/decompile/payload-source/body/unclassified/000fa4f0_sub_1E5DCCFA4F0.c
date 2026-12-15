// RVA 0xfa4f0  size 1801 B  kind function
// class -
// symbol sub_1E5DCCFA4F0  category unclassified
// body is Hex-Rays output, unmodified: 000fa4f0.c
// RVA 0xFA4F0  EA 0x1E5DCCFA4F0  size 1801
// name sub_1E5DCCFA4F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCFA4F0(__int64 a1)
{
  __int16 v2; // [rsp+20h] [rbp-1C8h]
  __int64 v3; // [rsp+28h] [rbp-1C0h]
  __int64 v4; // [rsp+30h] [rbp-1B8h]
  __int64 v5; // [rsp+38h] [rbp-1B0h]
  _QWORD *v6; // [rsp+58h] [rbp-190h]
  __int64 v7; // [rsp+68h] [rbp-180h]
  __int64 v8; // [rsp+120h] [rbp-C8h]
  __int64 v9; // [rsp+148h] [rbp-A0h]
  _BYTE v10[32]; // [rsp+158h] [rbp-90h] BYREF
  _BYTE v11[32]; // [rsp+178h] [rbp-70h] BYREF
  _BYTE v12[32]; // [rsp+198h] [rbp-50h] BYREF
  _BYTE v13[48]; // [rsp+1B8h] [rbp-30h] BYREF

  v2 = (int)qword_1E5DD3EA108(a1, 1);
  v6 = (_QWORD *)sub_1E5DCC0CA20((__int64)v10, (__int64)"serve");
  if ( !(unsigned __int8)sub_1E5DCC57680(a1, v6) )
  {
    v7 = sub_1E5DCC0CA20((__int64)v11, (__int64)"serve");
    sub_1E5DCC57A60(a1, v7);
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCFA3C0);
    qword_1E5DD3EA158(a1, 4294967294LL, "__tostring");
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCFA4A0);
    qword_1E5DD3EA158(a1, 4294967294LL, "__gc");
    sub_1E5DCC55E50(a1);
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCF6090);
    qword_1E5DD3EA158(a1, 4294967294LL, "start");
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCF6100);
    qword_1E5DD3EA158(a1, 4294967294LL, "stop");
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCF6160);
    qword_1E5DD3EA158(a1, 4294967294LL, "active");
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCF61F0);
    qword_1E5DD3EA158(a1, 4294967294LL, "port");
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCF6280);
    qword_1E5DD3EA158(a1, 4294967294LL, "exists");
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCFA0F0);
    qword_1E5DD3EA158(a1, 4294967294LL, "handlers");
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCF6EB0);
    qword_1E5DD3EA158(a1, 4294967294LL, "sockets");
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCF7190);
    qword_1E5DD3EA158(a1, 4294967294LL, "upgrade");
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCF6940);
    qword_1E5DD3EA158(a1, 4294967294LL, "socket");
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCF79E0);
    qword_1E5DD3EA158(a1, 4294967294LL, &dword_1E5DD266764);
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCF63D0);
    qword_1E5DD3EA158(a1, 4294967294LL, "any");
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCF7AE0);
    qword_1E5DD3EA158(a1, 4294967294LL, "get");
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCF8050);
    qword_1E5DD3EA158(a1, 4294967294LL, "head");
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCF85C0);
    qword_1E5DD3EA158(a1, 4294967294LL, "post");
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCF8B30);
    qword_1E5DD3EA158(a1, 4294967294LL, "put");
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCF90A0);
    qword_1E5DD3EA158(a1, 4294967294LL, "delete");
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCF9610);
    qword_1E5DD3EA158(a1, 4294967294LL, "options");
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCF9B80);
    qword_1E5DD3EA158(a1, 4294967294LL, "patch");
    qword_1E5DD3EA158(a1, 4294967294LL, "__index");
    sub_1E5DCC55E80(a1, 1u);
  }
  v4 = sub_1E5DCCEE7B0(a1, v2);
  if ( v4 )
  {
    v8 = sub_1E5DCC0CA20((__int64)v12, (__int64)"serve");
    sub_1E5DCC57E30(a1, v4, v8);
    return 1;
  }
  else
  {
    v9 = sub_1E5DCC0CA20((__int64)v13, (__int64)"serve");
    v5 = sub_1E5DD09BEE4(200);
    if ( v5 )
      v3 = sub_1E5DCCEFA10(v5, a1, v2);
    else
      v3 = 0;
    sub_1E5DCC57E30(a1, v3, v9);
    return 1;
  }
}

