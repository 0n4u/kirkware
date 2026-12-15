// RVA 0xb9da0  size 575 B  kind function
// class -
// symbol sub_1E5DCCB9DA0  category unclassified
// body is Hex-Rays output, unmodified: 000b9da0.c
// RVA 0xB9DA0  EA 0x1E5DCCB9DA0  size 575
// name sub_1E5DCCB9DA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCB9DA0(__int64 a1)
{
  _QWORD v2[5]; // [rsp+30h] [rbp-C8h] BYREF
  _QWORD *v3; // [rsp+58h] [rbp-A0h]
  _QWORD *v4; // [rsp+60h] [rbp-98h]
  _QWORD *v5; // [rsp+68h] [rbp-90h]
  _QWORD *v6; // [rsp+70h] [rbp-88h]
  _QWORD *v7; // [rsp+78h] [rbp-80h]
  _QWORD *v8; // [rsp+80h] [rbp-78h]
  __int64 v9; // [rsp+88h] [rbp-70h] BYREF
  __int64 v10; // [rsp+90h] [rbp-68h] BYREF
  __int64 v11; // [rsp+98h] [rbp-60h] BYREF
  __int64 v12; // [rsp+A0h] [rbp-58h] BYREF
  __int64 v13; // [rsp+A8h] [rbp-50h] BYREF
  __int64 v14; // [rsp+B0h] [rbp-48h] BYREF
  _BYTE v15[16]; // [rsp+B8h] [rbp-40h] BYREF
  _BYTE v16[16]; // [rsp+C8h] [rbp-30h] BYREF
  _BYTE v17[32]; // [rsp+D8h] [rbp-20h] BYREF

  sub_1E5DCC52D50(v2, a1, 1u);
  if ( sub_1E5DCC55C00(a1, 3u) && (v2[4] = qword_1E5DD3EA160, (unsigned int)qword_1E5DD3EA160(a1, 3)) )
  {
    v4 = sub_1E5DCC0EDE0((__int64)&unk_1E5DD7698B0, &v9, v2);
    v3 = sub_1E5DCC0E870((__int64)&unk_1E5DD7698B0, &v10);
    if ( sub_1E5DCC0E860(v4, v3) )
      sub_1E5DCC29DD0((__int64)&unk_1E5DD7698B0, (__int64)v15);
  }
  else if ( sub_1E5DCC52DC0(a1, 2u) )
  {
    v6 = sub_1E5DCC0EDE0((__int64)&unk_1E5DD7698F0, &v11, v2);
    v5 = sub_1E5DCC0E870((__int64)&unk_1E5DD7698F0, &v12);
    if ( sub_1E5DCC0E860(v6, v5) )
      sub_1E5DCC29DD0((__int64)&unk_1E5DD7698F0, (__int64)v16);
  }
  else
  {
    v8 = sub_1E5DCC0EDE0((__int64)&unk_1E5DD769940, &v13, v2);
    v7 = sub_1E5DCC0E870((__int64)&unk_1E5DD769940, &v14);
    if ( sub_1E5DCC0E860(v8, v7) )
      sub_1E5DCC29DD0((__int64)&unk_1E5DD769940, (__int64)v17);
  }
  std::string::_string(v2);
  return 0;
}

