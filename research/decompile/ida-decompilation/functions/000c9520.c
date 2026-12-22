// RVA 0xC9520  EA 0x1E5DCCC9520  size 382
// name sub_1E5DCCC9520
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCC9520(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r9
  _QWORD *v7; // rax
  __int64 v8; // [rsp+20h] [rbp-D8h]
  _QWORD *v9; // [rsp+30h] [rbp-C8h]
  __int64 v10; // [rsp+60h] [rbp-98h]
  __int64 v11; // [rsp+68h] [rbp-90h]
  __int64 v12[4]; // [rsp+70h] [rbp-88h] BYREF
  _BYTE v13[32]; // [rsp+90h] [rbp-68h] BYREF
  _BYTE v14[32]; // [rsp+B0h] [rbp-48h] BYREF
  _BYTE v15[40]; // [rsp+D0h] [rbp-28h] BYREF

  v9 = (_QWORD *)sub_1E5DCC0CA20((__int64)v13, (__int64)"client");
  v8 = sub_1E5DCC56F80(v9, v3, v4, v5);
  if ( v8 )
  {
    v10 = sub_1E5DCF23D90(v14);
    v11 = sub_1E5DCC0F400((__int64)v15, a2);
    sub_1E5DCC59370(v12, v8, v11, v10);
    if ( sub_1E5DCC0F3B0((__int64)v12) )
    {
      v7 = sub_1E5DCC0F3C0(v12);
      sub_1E5DCE7CD20(v7, 2);
    }
    else
    {
      sub_1E5DCE7CD20("Script executed!", 0);
    }
    sub_1E5DCC06530(v12);
    sub_1E5DCC29BC0(a1);
    sub_1E5DCC06530(a2);
    return sub_1E5DCC06530(a3);
  }
  else
  {
    sub_1E5DCE7CD20("Unable to execute on non-existant lua_State!", 2);
    sub_1E5DCC29BC0(a1);
    sub_1E5DCC06530(a2);
    return sub_1E5DCC06530(a3);
  }
}

