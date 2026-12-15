// RVA 0x5d0d0  size 3470 B  kind function
// class -
// symbol sub_1E5DCC5D0D0  category unclassified
// body is Hex-Rays output, unmodified: 0005d0d0.c
// RVA 0x5D0D0  EA 0x1E5DCC5D0D0  size 3470
// name sub_1E5DCC5D0D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC5D0D0(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // [rsp+20h] [rbp-268h]
  __int64 v3; // [rsp+28h] [rbp-260h]
  __int64 v4; // [rsp+58h] [rbp-230h]
  __int64 v5; // [rsp+1E8h] [rbp-A0h]
  _QWORD *v6; // [rsp+1F8h] [rbp-90h]
  __int64 v7; // [rsp+200h] [rbp-88h]
  _QWORD *v8; // [rsp+218h] [rbp-70h]
  _BYTE v9[32]; // [rsp+220h] [rbp-68h] BYREF
  _BYTE v10[32]; // [rsp+240h] [rbp-48h] BYREF
  _BYTE v11[40]; // [rsp+260h] [rbp-28h] BYREF

  v4 = sub_1E5DCC0CA20((__int64)v9, (__int64)"capi");
  sub_1E5DCC57550(v4, (__int64)sub_1E5DCC5CFC0);
  sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCC5CF90);
  qword_1E5DD3EA158(a1, 4294967294LL, "api");
  sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCC5B180);
  qword_1E5DD3EA158(a1, 4294967294LL, "pushany");
  sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCC5B1F0);
  qword_1E5DD3EA158(a1, 4294967294LL, "getany");
  sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCC5BED0);
  qword_1E5DD3EA158(a1, 4294967294LL, "pop");
  sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCC5BF50);
  qword_1E5DD3EA158(a1, 4294967294LL, "remove");
  sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCC5B370);
  qword_1E5DD3EA158(a1, 4294967294LL, "gettype");
  sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCC5B2D0);
  qword_1E5DD3EA158(a1, 4294967294LL, "gettypename");
  sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCC5B260);
  qword_1E5DD3EA158(a1, 4294967294LL, "gettop");
  sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCC5B400);
  qword_1E5DD3EA158(a1, 4294967294LL, "call");
  sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCC5B570);
  qword_1E5DD3EA158(a1, 4294967294LL, "getupvalue");
  sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCC5B630);
  qword_1E5DD3EA158(a1, 4294967294LL, "setupvalue");
  sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCC5BD90);
  qword_1E5DD3EA158(a1, 4294967294LL, "newref");
  sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCC5BE10);
  qword_1E5DD3EA158(a1, 4294967294LL, "pushref");
  sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCC5BE70);
  qword_1E5DD3EA158(a1, 4294967294LL, "rmref");
  sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCC5B6F0);
  qword_1E5DD3EA158(a1, 4294967294LL, "newtable");
  sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCC5B730);
  qword_1E5DD3EA158(a1, 4294967294LL, "next");
  sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCC5B7B0);
  qword_1E5DD3EA158(a1, 4294967294LL, "length");
  sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCC5BB50);
  qword_1E5DD3EA158(a1, 4294967294LL, "setfenv");
  sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCC5BAE0);
  qword_1E5DD3EA158(a1, 4294967294LL, "getfenv");
  sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCC5BC40);
  qword_1E5DD3EA158(a1, 4294967294LL, "setmetatable");
  sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCC5BBC0);
  qword_1E5DD3EA158(a1, 4294967294LL, "getmetatable");
  sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCC5B860);
  qword_1E5DD3EA158(a1, 4294967294LL, "settable");
  sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCC5B8D0);
  qword_1E5DD3EA158(a1, 4294967294LL, "gettable");
  sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCC5B940);
  qword_1E5DD3EA158(a1, 4294967294LL, "setfield");
  sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCC5BA10);
  qword_1E5DD3EA158(a1, 4294967294LL, "getfield");
  sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCC5BCB0);
  qword_1E5DD3EA158(a1, 4294967294LL, "rawget");
  sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCC5BD20);
  qword_1E5DD3EA158(a1, 4294967294LL, "rawset");
  sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCC5CE00);
  qword_1E5DD3EA158(a1, 4294967294LL, "getboolean");
  sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCC5CE80);
  qword_1E5DD3EA158(a1, 4294967294LL, "getnumber");
  sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCC5CF00);
  qword_1E5DD3EA158(a1, 4294967294LL, "getstring");
  sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCC5BFC0);
  qword_1E5DD3EA158(a1, 4294967294LL, "pushnil");
  sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCC5C010);
  qword_1E5DD3EA158(a1, 4294967294LL, "pushboolean");
  sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCC5C070);
  qword_1E5DD3EA158(a1, 4294967294LL, "pushnumber");
  sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCC5C0E0);
  qword_1E5DD3EA158(a1, 4294967294LL, "pushstring");
  sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCC5C170);
  qword_1E5DD3EA158(a1, 4294967294LL, "pushfunction");
  sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCC5C700);
  qword_1E5DD3EA158(a1, 4294967294LL, "pushtable");
  sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCC5C760);
  qword_1E5DD3EA158(a1, 4294967294LL, "pushvalue");
  sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCC5C7D0);
  qword_1E5DD3EA158(a1, 4294967294LL, "isnil");
  sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCC5C850);
  qword_1E5DD3EA158(a1, 4294967294LL, "isboolean");
  sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCC5C8D0);
  qword_1E5DD3EA158(a1, 4294967294LL, "islightuserdata");
  sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCC5C9D0);
  qword_1E5DD3EA158(a1, 4294967294LL, "isnumber");
  sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCC5CA50);
  qword_1E5DD3EA158(a1, 4294967294LL, "isstring");
  sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCC5CB50);
  qword_1E5DD3EA158(a1, 4294967294LL, "isfunction");
  sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCC5CBD0);
  qword_1E5DD3EA158(a1, 4294967294LL, "iscfunction");
  sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCC5CC50);
  qword_1E5DD3EA158(a1, 4294967294LL, "islfunction");
  sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCC5CAD0);
  qword_1E5DD3EA158(a1, 4294967294LL, "istable");
  sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCC5C950);
  qword_1E5DD3EA158(a1, 4294967294LL, "isuserdata");
  sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCC5CCD0);
  qword_1E5DD3EA158(a1, 4294967294LL, "isthread");
  sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCC5CD50);
  qword_1E5DD3EA158(a1, 4294967294LL, "istype");
  v2 = sub_1E5DCC0EAB0((__int64)&unk_1E5DD76B2C0);
  v5 = bxz::detail::bz_stream_wrapper::vfunc5((__int64)&unk_1E5DD76B2C0);
  while ( v2 != v5 )
  {
    sub_1E5DCC55ED0(a1, *(_QWORD *)(v2 + 32));
    v6 = (_QWORD *)sub_1E5DCC0F400((__int64)v10, v2);
    sub_1E5DCC55A20(a1, -2, v6);
    v2 += 40;
  }
  v3 = sub_1E5DCC0EAB0((__int64)&unk_1E5DD76B2D8);
  v7 = bxz::detail::bz_stream_wrapper::vfunc5((__int64)&unk_1E5DD76B2D8);
  while ( 1 )
  {
    result = v7;
    if ( v3 == v7 )
      break;
    (*(void (__fastcall **)(__int64))(v3 + 32))(a1);
    v8 = (_QWORD *)sub_1E5DCC0F400((__int64)v11, v3);
    sub_1E5DCC55A20(a1, -2, v8);
    v3 += 40;
  }
  return result;
}

