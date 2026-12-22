// RVA 0xE8910  EA 0x1E5DCCE8910  size 474
// name sub_1E5DCCE8910
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DCCE8910(__int64 *a1, _QWORD *a2)
{
  __int64 v3; // r8
  __int64 v4; // r9
  unsigned __int64 v5; // [rsp+28h] [rbp-70h]
  __int64 v6; // [rsp+38h] [rbp-60h]
  __int64 v7; // [rsp+48h] [rbp-50h]
  __int64 v8[4]; // [rsp+50h] [rbp-48h] BYREF
  __int64 v9[5]; // [rsp+70h] [rbp-28h] BYREF

  v5 = sub_1E5DCC0F360(a2, (__int64)"://", 0);
  if ( v5 == -1 )
  {
    sub_1E5DCC0CA20((__int64)a1, (__int64)&unk_1E5DD243C45);
    return a1;
  }
  else
  {
    sub_1E5DCC36AE0(a2, v9, 0, v5);
    v7 = sub_1E5DCC0F360(a2, (__int64)"/", (int)v5 + 3);
    sub_1E5DCC36AE0(a2, v8, v5 + 3, v7 - (v5 + 3));
    v6 = sub_1E5DCC0F360(v8, (__int64)":", 0);
    if ( v6 == -1 )
    {
      if ( sub_1E5DCC29960(v9, (__int64)&unk_1E5DD2692E8, v3, v4) )
        sub_1E5DCC0CA20((__int64)a1, (__int64)"443");
      else
        sub_1E5DCC0CA20((__int64)a1, (__int64)&unk_1E5DD2692F0);
      sub_1E5DCC06530(v8);
      sub_1E5DCC06530(v9);
      return a1;
    }
    else
    {
      sub_1E5DCC36AE0(v8, a1, v6 + 1, 0xFFFFFFFFFFFFFFFFuLL);
      sub_1E5DCC06530(v8);
      sub_1E5DCC06530(v9);
      return a1;
    }
  }
}

