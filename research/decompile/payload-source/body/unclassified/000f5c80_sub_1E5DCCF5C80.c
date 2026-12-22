// RVA 0xf5c80  size 1033 B  kind function
// class -
// symbol sub_1E5DCCF5C80  category unclassified
// body is Hex-Rays output, unmodified: 000f5c80.c
// RVA 0xF5C80  EA 0x1E5DCCF5C80  size 1033
// name sub_1E5DCCF5C80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCF5C80(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD *v5; // [rsp+20h] [rbp-168h]
  _QWORD *v6; // [rsp+28h] [rbp-160h]
  __int64 v7; // [rsp+58h] [rbp-130h]
  _QWORD *v8; // [rsp+60h] [rbp-128h]
  _QWORD *v9; // [rsp+78h] [rbp-110h]
  __int64 v10; // [rsp+88h] [rbp-100h]
  __int64 v11; // [rsp+E0h] [rbp-A8h]
  _BYTE v12[16]; // [rsp+F0h] [rbp-98h] BYREF
  _BYTE v13[32]; // [rsp+100h] [rbp-88h] BYREF
  _BYTE v14[32]; // [rsp+120h] [rbp-68h] BYREF
  _BYTE v15[32]; // [rsp+140h] [rbp-48h] BYREF
  _BYTE v16[40]; // [rsp+160h] [rbp-28h] BYREF

  v5 = (_QWORD *)sub_1E5DD09BEE4(56);
  if ( v5 )
  {
    v7 = sub_1E5DCD03480(v12, a4);
    v8 = (_QWORD *)sub_1E5DCC0F400((__int64)v13, a2);
    v6 = sub_1E5DCCF4460(v5, v8, a3, v7);
  }
  else
  {
    v6 = nullptr;
  }
  v9 = (_QWORD *)sub_1E5DCC0CA20((__int64)v14, (__int64)"serve.socket");
  if ( !(unsigned __int8)sub_1E5DCC57680(a1, v9) )
  {
    v10 = sub_1E5DCC0CA20((__int64)v15, (__int64)"serve.socket");
    sub_1E5DCC57A60(a1, v10);
    sub_1E5DCC55E50(a1);
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCF56C0);
    qword_1E5DD3EA158(a1, 4294967294LL, "id");
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCF5070);
    qword_1E5DD3EA158(a1, 4294967294LL, "disconnect");
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCF4510);
    qword_1E5DD3EA158(a1, 4294967294LL, "text");
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCF47D0);
    qword_1E5DD3EA158(a1, 4294967294LL, "binary");
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCF4A90);
    qword_1E5DD3EA158(a1, 4294967294LL, "ping");
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCF4D80);
    qword_1E5DD3EA158(a1, 4294967294LL, "pong");
    qword_1E5DD3EA158(a1, 4294967294LL, "__index");
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCF5890);
    qword_1E5DD3EA158(a1, 4294967294LL, "__gc");
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCF5970);
    qword_1E5DD3EA158(a1, 4294967294LL, "__tostring");
    sub_1E5DCC55E80(a1, 1u);
  }
  v11 = sub_1E5DCC0CA20((__int64)v16, (__int64)"serve.socket");
  sub_1E5DCC57E30(a1, (__int64)v6, v11);
  std::string::_string(a2);
  return sub_1E5DCC7C950(a4);
}

