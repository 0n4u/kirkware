// RVA 0xc9520  size 382 B  kind function
// class -
// symbol sub_1E5DCCC9520  category unclassified
// body is Hex-Rays output, unmodified: 000c9520.c
// RVA 0xC9520  EA 0x1E5DCCC9520  size 382
// name sub_1E5DCCC9520
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCC9520(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v4; // rax
  __int64 v5; // [rsp+20h] [rbp-D8h]
  _QWORD *v6; // [rsp+30h] [rbp-C8h]
  __int64 v7; // [rsp+60h] [rbp-98h]
  __int64 v8; // [rsp+68h] [rbp-90h]
  _QWORD v9[4]; // [rsp+70h] [rbp-88h] BYREF
  _BYTE v10[32]; // [rsp+90h] [rbp-68h] BYREF
  _BYTE v11[32]; // [rsp+B0h] [rbp-48h] BYREF
  _BYTE v12[40]; // [rsp+D0h] [rbp-28h] BYREF

  v6 = (_QWORD *)sub_1E5DCC0CA20((__int64)v10, (__int64)"client");
  v5 = LookupStringKeyedValue(v6);
  if ( v5 )
  {
    v7 = sub_1E5DCF23D90(v11);
    v8 = sub_1E5DCC0F400((__int64)v12, a2);
    sub_1E5DCC59370(v9, v5, v8, v7);
    if ( NetMessageWriteable::vfunc10((__int64)v9) )
    {
      v4 = sub_1E5DCC0F3C0(v9);
      sub_1E5DCE7CD20(v4, 2);
    }
    else
    {
      sub_1E5DCE7CD20("Script executed!", 0);
    }
    std::string::_string(v9);
    sub_1E5DCC29BC0(a1);
    std::string::_string(a2);
    return std::string::_string(a3);
  }
  else
  {
    sub_1E5DCE7CD20("Unable to execute on non-existant lua_State!", 2);
    sub_1E5DCC29BC0(a1);
    std::string::_string(a2);
    return std::string::_string(a3);
  }
}

