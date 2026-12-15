// RVA 0xa5590  size 294 B  kind function
// class -
// symbol sub_1E5DCCA5590  category unclassified
// body is Hex-Rays output, unmodified: 000a5590.c
// RVA 0xA5590  EA 0x1E5DCCA5590  size 294
// name sub_1E5DCCA5590
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCA5590(__int64 a1, _QWORD *a2)
{
  char v3; // [rsp+20h] [rbp-88h]
  char v4; // [rsp+20h] [rbp-88h]
  size_t v5; // [rsp+28h] [rbp-80h]
  __int64 v6; // [rsp+30h] [rbp-78h]
  _QWORD v7[4]; // [rsp+60h] [rbp-48h] BYREF
  _BYTE v8[40]; // [rsp+80h] [rbp-28h] BYREF

  v5 = sub_1E5DCC0F360(a2, (__int64)&unk_1E5DD263FF8, 0);
  if ( v5 == -1 )
  {
    v3 = 1;
    v6 = sub_1E5DCC0F400((__int64)v8, (__int64)a2);
  }
  else
  {
    v3 = 2;
    v6 = (__int64)sub_1E5DCC36AE0(a2, v7, 0, v5);
  }
  sub_1E5DCC0F400(a1, v6);
  v4 = v3 | 4;
  if ( (v4 & 2) != 0 )
  {
    v4 &= ~2u;
    std::string::_string(v7);
  }
  if ( (v4 & 1) != 0 )
    std::string::_string(v8);
  return a1;
}

