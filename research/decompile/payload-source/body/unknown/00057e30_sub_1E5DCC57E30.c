// RVA 0x57e30  size 252 B  kind function
// class -
// symbol sub_1E5DCC57E30  category unknown
// body is Hex-Rays output, unmodified: 00057e30.c
// RVA 0x57E30  EA 0x1E5DCC57E30  size 252
// name sub_1E5DCC57E30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC57E30(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v4; // [rsp+28h] [rbp-90h]
  void *v5; // [rsp+38h] [rbp-80h]
  _QWORD v6[2]; // [rsp+48h] [rbp-70h] BYREF
  _BYTE v7[36]; // [rsp+58h] [rbp-60h] BYREF
  unsigned int v8; // [rsp+7Ch] [rbp-3Ch]
  _BYTE v9[56]; // [rsp+80h] [rbp-38h] BYREF

  v4 = (_QWORD *)sub_1E5DCC0F400((__int64)v9, a3);
  sub_1E5DCC577B0((__int64)v7, a1, v4);
  v5 = (void *)((__int64 (__fastcall *)(__int64, __int64))qword_1E5DD3EA408)(a1, 16);
  v6[0] = a2;
  LOBYTE(v6[1]) = v7[32];
  qmemcpy(v5, v6, 0x10u);
  if ( v8 )
  {
    sub_1E5DCC55970(a1, v8);
    qword_1E5DD3EA530(a1, 4294967294LL);
  }
  std::string::_string(v7);
  return std::string::_string(a3);
}

