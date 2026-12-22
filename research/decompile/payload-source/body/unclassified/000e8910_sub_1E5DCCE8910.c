// RVA 0xe8910  size 474 B  kind function
// class -
// symbol sub_1E5DCCE8910  category unclassified
// body is Hex-Rays output, unmodified: 000e8910.c
// RVA 0xE8910  EA 0x1E5DCCE8910  size 474
// name sub_1E5DCCE8910
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCCE8910(_QWORD *a1, _QWORD *a2)
{
  size_t v3; // [rsp+28h] [rbp-70h]
  __int64 v4; // [rsp+38h] [rbp-60h]
  __int64 v5; // [rsp+48h] [rbp-50h]
  _QWORD v6[4]; // [rsp+50h] [rbp-48h] BYREF
  _QWORD v7[5]; // [rsp+70h] [rbp-28h] BYREF

  v3 = sub_1E5DCC0F360(a2, (__int64)"://", 0);
  if ( v3 == -1 )
  {
    sub_1E5DCC0CA20((__int64)a1, (__int64)&unk_1E5DD243C45);
    return a1;
  }
  else
  {
    sub_1E5DCC36AE0(a2, v7, 0, v3);
    v5 = sub_1E5DCC0F360(a2, (__int64)"/", (int)v3 + 3);
    sub_1E5DCC36AE0(a2, v6, v3 + 3, v5 - (v3 + 3));
    v4 = sub_1E5DCC0F360(v6, (__int64)":", 0);
    if ( v4 == -1 )
    {
      if ( sub_1E5DCC29960(v7, byte_1E5DD2692E8) )
        sub_1E5DCC0CA20((__int64)a1, (__int64)"443");
      else
        sub_1E5DCC0CA20((__int64)a1, (__int64)&unk_1E5DD2692F0);
      std::string::_string(v6);
      std::string::_string(v7);
      return a1;
    }
    else
    {
      sub_1E5DCC36AE0(v6, a1, v4 + 1, 0xFFFFFFFFFFFFFFFFuLL);
      std::string::_string(v6);
      std::string::_string(v7);
      return a1;
    }
  }
}

