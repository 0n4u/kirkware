// RVA 0x56F80  EA 0x1E5DCC56F80  size 151
// name sub_1E5DCC56F80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC56F80(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD *v5; // [rsp+20h] [rbp-38h]
  __int64 **v6; // [rsp+28h] [rbp-30h]
  __int64 v7; // [rsp+30h] [rbp-28h]
  __int64 *v8; // [rsp+40h] [rbp-18h] BYREF
  __int64 v9; // [rsp+48h] [rbp-10h] BYREF

  v6 = sub_1E5DCC36210((__int64 **)&unk_1E5DD769500, &v8, a1, a4);
  v5 = sub_1E5DCC0E880(&unk_1E5DD769500, &v9);
  if ( sub_1E5DCC0E860(v6, v5) )
  {
    sub_1E5DCC06530(a1);
    return 0;
  }
  else
  {
    v7 = *(_QWORD *)sub_1E5DCC611A0(&unk_1E5DD769500, a1);
    sub_1E5DCC06530(a1);
    return v7;
  }
}

