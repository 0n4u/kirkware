// RVA 0xC5800  EA 0x1E5DCCC5800  size 364
// name sub_1E5DCCC5800
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCC5800(__int64 a1)
{
  __int64 v2; // r9
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 **v7; // [rsp+20h] [rbp-98h]
  __int64 v8; // [rsp+38h] [rbp-80h] BYREF
  _QWORD *v9; // [rsp+40h] [rbp-78h]
  __int64 **v10; // [rsp+48h] [rbp-70h]
  _QWORD *v11; // [rsp+50h] [rbp-68h]
  __int64 **v12; // [rsp+58h] [rbp-60h]
  unsigned int *v13; // [rsp+60h] [rbp-58h]
  __int64 v14[4]; // [rsp+68h] [rbp-50h] BYREF
  __int64 *v15; // [rsp+88h] [rbp-30h] BYREF
  __int64 v16; // [rsp+90h] [rbp-28h] BYREF
  __int64 *v17; // [rsp+98h] [rbp-20h] BYREF
  _QWORD v18[3]; // [rsp+A0h] [rbp-18h] BYREF

  v8 = sub_1E5DCC57130(a1);
  sub_1E5DCC52D50(v14, a1, 1u);
  v10 = sub_1E5DCC60130((__int64 **)&unk_1E5DD7695C8, &v15, &v8);
  v9 = sub_1E5DCC0E880(&unk_1E5DD7695C8, &v16);
  if ( !sub_1E5DCC0E860(v10, v9) )
  {
    v7 = (__int64 **)sub_1E5DCC604D0((__int64 *)&unk_1E5DD7695C8, (unsigned __int64 *)&v8);
    v12 = sub_1E5DCC36210(v7, &v17, v14, v2);
    v11 = sub_1E5DCC0E880(v7, v18);
    if ( !sub_1E5DCC0E860(v12, v11) )
    {
      v13 = (unsigned int *)sub_1E5DCC60640((__int64 *)v7, v14, v3, v4);
      sub_1E5DCC530D0(a1, *v13);
      sub_1E5DCC610B0((__int64 *)v7, v14, v5, v6);
    }
  }
  sub_1E5DCC06530(v14);
  return 0;
}

