// RVA 0xC8FB0  EA 0x1E5DCCC8FB0  size 996
// name sub_1E5DCCC8FB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCC8FB0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r9
  _QWORD *v7; // rax
  __int64 v8; // [rsp+20h] [rbp-1F8h]
  _QWORD *v9; // [rsp+30h] [rbp-1E8h]
  _QWORD *v10; // [rsp+60h] [rbp-1B8h]
  _QWORD *v11; // [rsp+68h] [rbp-1B0h]
  _QWORD *v12; // [rsp+78h] [rbp-1A0h]
  __int64 *v13; // [rsp+88h] [rbp-190h]
  __int64 v14; // [rsp+B8h] [rbp-160h]
  __int64 v15; // [rsp+C0h] [rbp-158h]
  unsigned __int64 v16[4]; // [rsp+C8h] [rbp-150h] BYREF
  _BYTE v17[32]; // [rsp+E8h] [rbp-130h] BYREF
  __int64 v18[4]; // [rsp+108h] [rbp-110h] BYREF
  _BYTE v19[32]; // [rsp+128h] [rbp-F0h] BYREF
  _BYTE v20[32]; // [rsp+148h] [rbp-D0h] BYREF
  _BYTE v21[32]; // [rsp+168h] [rbp-B0h] BYREF
  _BYTE v22[32]; // [rsp+188h] [rbp-90h] BYREF
  _BYTE v23[32]; // [rsp+1A8h] [rbp-70h] BYREF
  _BYTE v24[32]; // [rsp+1C8h] [rbp-50h] BYREF
  _BYTE v25[48]; // [rsp+1E8h] [rbp-30h] BYREF

  v9 = (_QWORD *)sub_1E5DCC0CA20((__int64)v19, (__int64)"client");
  v8 = sub_1E5DCC56F80(v9, v3, v4, v5);
  if ( v8 )
  {
    v10 = (_QWORD *)sub_1E5DCC0F400((__int64)v20, a2);
    v11 = (_QWORD *)sub_1E5DCC0CA20((__int64)v21, (__int64)"C:\\secretservice\\luas");
    sub_1E5DCC7E8B0(v16, v11, v10);
    if ( sub_1E5DCC0F3B0((__int64)v16) )
    {
      v12 = (_QWORD *)sub_1E5DCC0F400((__int64)v22, (__int64)v16);
      if ( sub_1E5DCC81E10(v12) )
      {
        v13 = (__int64 *)sub_1E5DCC0F400((__int64)v23, (__int64)v16);
        sub_1E5DCC80B60((__int64)v17, v13);
        if ( sub_1E5DCC0F3B0((__int64)v17) )
        {
          v14 = sub_1E5DCF23D90(v24);
          v15 = sub_1E5DCC0F400((__int64)v25, (__int64)v17);
          sub_1E5DCC59370(v18, v8, v15, v14);
          if ( sub_1E5DCC0F3B0((__int64)v18) )
          {
            v7 = sub_1E5DCC0F3C0(v18);
            sub_1E5DCE7CD20(v7, 2);
          }
          else
          {
            sub_1E5DCE7CD20("Script executed!", 0);
          }
          sub_1E5DCC06530(v18);
          sub_1E5DCC06530(v17);
          sub_1E5DCC06530(v16);
          sub_1E5DCC29BC0(a1);
          sub_1E5DCC06530(a2);
          return sub_1E5DCC06530(a3);
        }
        else
        {
          sub_1E5DCE7CD20("Nothing in file.", 2);
          sub_1E5DCC06530(v17);
          sub_1E5DCC06530(v16);
          sub_1E5DCC29BC0(a1);
          sub_1E5DCC06530(a2);
          return sub_1E5DCC06530(a3);
        }
      }
      else
      {
        sub_1E5DCE7CD20("Unable to find file.", 2);
        sub_1E5DCC06530(v16);
        sub_1E5DCC29BC0(a1);
        sub_1E5DCC06530(a2);
        return sub_1E5DCC06530(a3);
      }
    }
    else
    {
      sub_1E5DCE7CD20("Attempt to escape directory.", 2);
      sub_1E5DCC06530(v16);
      sub_1E5DCC29BC0(a1);
      sub_1E5DCC06530(a2);
      return sub_1E5DCC06530(a3);
    }
  }
  else
  {
    sub_1E5DCE7CD20("Unable to execute on non-existant lua_State!", 2);
    sub_1E5DCC29BC0(a1);
    sub_1E5DCC06530(a2);
    return sub_1E5DCC06530(a3);
  }
}

