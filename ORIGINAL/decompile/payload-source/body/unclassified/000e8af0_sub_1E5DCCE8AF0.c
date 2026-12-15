// RVA 0xe8af0  size 321 B  kind function
// class -
// symbol sub_1E5DCCE8AF0  category unclassified
// body is Hex-Rays output, unmodified: 000e8af0.c
// RVA 0xE8AF0  EA 0x1E5DCCE8AF0  size 321
// name sub_1E5DCCE8AF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCE8AF0(__int64 a1, _QWORD *a2)
{
  int v2; // eax
  char v4; // [rsp+20h] [rbp-88h]
  char v5; // [rsp+20h] [rbp-88h]
  unsigned __int64 v6; // [rsp+28h] [rbp-80h]
  __int64 v7; // [rsp+30h] [rbp-78h]
  _BYTE v8[32]; // [rsp+60h] [rbp-48h] BYREF
  _QWORD v9[5]; // [rsp+80h] [rbp-28h] BYREF

  v2 = sub_1E5DCC0F360(a2, (__int64)&unk_1E5DD2692EC, 0);
  v6 = sub_1E5DCC0F360(a2, (__int64)"/", v2 + 2);
  if ( v6 == -1 )
  {
    v4 = 2;
    v7 = sub_1E5DCC0CA20((__int64)v8, (__int64)"/");
  }
  else
  {
    v4 = 1;
    v7 = (__int64)sub_1E5DCC36AE0(a2, v9, v6, 0xFFFFFFFFFFFFFFFFuLL);
  }
  sub_1E5DCC0F3D0(a1, v7);
  v5 = v4 | 4;
  if ( (v5 & 2) != 0 )
  {
    v5 &= ~2u;
    std::string::_string(v8);
  }
  if ( (v5 & 1) != 0 )
    std::string::_string(v9);
  return a1;
}

