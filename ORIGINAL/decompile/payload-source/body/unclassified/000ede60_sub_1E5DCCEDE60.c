// RVA 0xede60  size 2377 B  kind function
// class -
// symbol sub_1E5DCCEDE60  category unclassified
// body is Hex-Rays output, unmodified: 000ede60.c
// RVA 0xEDE60  EA 0x1E5DCCEDE60  size 2377
// name sub_1E5DCCEDE60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCEDE60(__int64 a1)
{
  _QWORD *v2; // [rsp+28h] [rbp-270h]
  _QWORD *v3; // [rsp+30h] [rbp-268h]
  _QWORD *v4; // [rsp+68h] [rbp-230h]
  _QWORD *v5; // [rsp+70h] [rbp-228h]
  _QWORD *v6; // [rsp+80h] [rbp-218h]
  __int64 v7; // [rsp+90h] [rbp-208h]
  LPVOID *v8; // [rsp+178h] [rbp-120h]
  __int64 v9; // [rsp+190h] [rbp-108h]
  LPVOID v10[2]; // [rsp+1A0h] [rbp-F8h] BYREF
  _QWORD v11[4]; // [rsp+1B0h] [rbp-E8h] BYREF
  _BYTE v12[16]; // [rsp+1D0h] [rbp-C8h] BYREF
  _BYTE v13[16]; // [rsp+1E0h] [rbp-B8h] BYREF
  _QWORD v14[4]; // [rsp+1F0h] [rbp-A8h] BYREF
  _QWORD v15[4]; // [rsp+210h] [rbp-88h] BYREF
  _BYTE v16[32]; // [rsp+230h] [rbp-68h] BYREF
  _BYTE v17[32]; // [rsp+250h] [rbp-48h] BYREF
  _BYTE v18[40]; // [rsp+270h] [rbp-28h] BYREF

  sub_1E5DCC52D50(v11, a1, 1u);
  sub_1E5DCD029D0(v10);
  if ( sub_1E5DCC55CA0(a1, 2u) )
  {
    qword_1E5DD3EA458(a1);
    while ( (unsigned int)qword_1E5DD3EA3C0(a1, 2) )
    {
      v4 = sub_1E5DCC52D50(v15, a1, 0xFFFFFFFF);
      v5 = sub_1E5DCC52D50(v14, a1, 0xFFFFFFFE);
      sub_1E5DCCFF840(v10, v12, v5, v4);
      std::string::_string(v14);
      std::string::_string(v15);
      sub_1E5DCC55E80(a1, 1u);
    }
  }
  v6 = (_QWORD *)sub_1E5DCC0CA20((__int64)v16, (__int64)"socket");
  if ( !(unsigned __int8)sub_1E5DCC57680(a1, v6) )
  {
    v7 = sub_1E5DCC0CA20((__int64)v17, (__int64)"socket");
    sub_1E5DCC57A60(a1, v7);
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCEDCD0);
    qword_1E5DD3EA158(a1, 4294967294LL, "__tostring");
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCEDDA0);
    qword_1E5DD3EA158(a1, 4294967294LL, "__gc");
    sub_1E5DCC55E50(a1);
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCECCC0);
    qword_1E5DD3EA158(a1, 4294967294LL, "add");
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCECE00);
    qword_1E5DD3EA158(a1, 4294967294LL, "remove");
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCECF30);
    qword_1E5DD3EA158(a1, 4294967294LL, "connect");
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCECF90);
    qword_1E5DD3EA158(a1, 4294967294LL, "disconnect");
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCED080);
    qword_1E5DD3EA158(a1, 4294967294LL, "text");
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCED120);
    qword_1E5DD3EA158(a1, 4294967294LL, "utf8");
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCED1C0);
    qword_1E5DD3EA158(a1, 4294967294LL, "binary");
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCED260);
    qword_1E5DD3EA158(a1, 4294967294LL, "ping");
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCED350);
    qword_1E5DD3EA158(a1, 4294967294LL, "ping_interval");
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCED400);
    qword_1E5DD3EA158(a1, 4294967294LL, "ping_message");
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCED4F0);
    qword_1E5DD3EA158(a1, 4294967294LL, "headers_add");
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCED5B0);
    qword_1E5DD3EA158(a1, 4294967294LL, "headers_remove");
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCED640);
    qword_1E5DD3EA158(a1, 4294967294LL, "headers_get");
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCED700);
    qword_1E5DD3EA158(a1, 4294967294LL, "headers_all");
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCED860);
    qword_1E5DD3EA158(a1, 4294967294LL, "get_url");
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCED8F0);
    qword_1E5DD3EA158(a1, 4294967294LL, "get_host");
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCED980);
    qword_1E5DD3EA158(a1, 4294967294LL, "get_port");
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCEDA10);
    qword_1E5DD3EA158(a1, 4294967294LL, "get_path");
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCEDAA0);
    qword_1E5DD3EA158(a1, 4294967294LL, "is_open");
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCEDB10);
    qword_1E5DD3EA158(a1, 4294967294LL, "is_connecting");
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCEDB80);
    qword_1E5DD3EA158(a1, 4294967294LL, "is_closing");
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCEDBF0);
    qword_1E5DD3EA158(a1, 4294967294LL, "is_closed");
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCEDC60);
    qword_1E5DD3EA158(a1, 4294967294LL, "is_tls");
    qword_1E5DD3EA158(a1, 4294967294LL, "__index");
    sub_1E5DCC55E80(a1, 1u);
  }
  v2 = (_QWORD *)sub_1E5DD09BEE4(2128);
  if ( v2 )
  {
    v8 = (LPVOID *)sub_1E5DCD02FB0(v13, v10);
    v3 = sub_1E5DCCEC180(v2, a1, (__int64)v11, v8);
  }
  else
  {
    v3 = nullptr;
  }
  v9 = sub_1E5DCC0CA20((__int64)v18, (__int64)"socket");
  sub_1E5DCC57E30(a1, (__int64)v3, v9);
  sub_1E5DCCE6AD0(v10);
  std::string::_string(v11);
  return 1;
}

