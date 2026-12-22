// RVA 0xc8fb0  size 996 B  kind function
// class -
// symbol sub_1E5DCCC8FB0  category unclassified
// body is Hex-Rays output, unmodified: 000c8fb0.c
// RVA 0xC8FB0  EA 0x1E5DCCC8FB0  size 996
// name sub_1E5DCCC8FB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCC8FB0(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v4; // rax
  __int64 v5; // [rsp+20h] [rbp-1F8h]
  _QWORD *v6; // [rsp+30h] [rbp-1E8h]
  _QWORD *v7; // [rsp+60h] [rbp-1B8h]
  _QWORD *v8; // [rsp+68h] [rbp-1B0h]
  _QWORD *v9; // [rsp+78h] [rbp-1A0h]
  __int64 *v10; // [rsp+88h] [rbp-190h]
  __int64 v11; // [rsp+B8h] [rbp-160h]
  __int64 v12; // [rsp+C0h] [rbp-158h]
  _BYTE v13[32]; // [rsp+C8h] [rbp-150h] BYREF
  _BYTE v14[32]; // [rsp+E8h] [rbp-130h] BYREF
  _QWORD v15[4]; // [rsp+108h] [rbp-110h] BYREF
  _BYTE v16[32]; // [rsp+128h] [rbp-F0h] BYREF
  _BYTE v17[32]; // [rsp+148h] [rbp-D0h] BYREF
  _BYTE v18[32]; // [rsp+168h] [rbp-B0h] BYREF
  _BYTE v19[32]; // [rsp+188h] [rbp-90h] BYREF
  _BYTE v20[32]; // [rsp+1A8h] [rbp-70h] BYREF
  _BYTE v21[32]; // [rsp+1C8h] [rbp-50h] BYREF
  _BYTE v22[48]; // [rsp+1E8h] [rbp-30h] BYREF

  v6 = (_QWORD *)sub_1E5DCC0CA20((__int64)v16, (__int64)"client");
  v5 = LookupStringKeyedValue(v6);
  if ( v5 )
  {
    v7 = (_QWORD *)sub_1E5DCC0F400((__int64)v17, a2);
    v8 = (_QWORD *)sub_1E5DCC0CA20((__int64)v18, (__int64)"C:\\secretservice\\luas");
    sub_1E5DCC7E8B0((__int64)v13, v8, v7);
    if ( NetMessageWriteable::vfunc10((__int64)v13) )
    {
      v9 = (_QWORD *)sub_1E5DCC0F400((__int64)v19, (__int64)v13);
      if ( sub_1E5DCC81E10(v9) )
      {
        v10 = (__int64 *)sub_1E5DCC0F400((__int64)v20, (__int64)v13);
        sub_1E5DCC80B60((__int64)v14, v10);
        if ( NetMessageWriteable::vfunc10((__int64)v14) )
        {
          v11 = sub_1E5DCF23D90(v21);
          v12 = sub_1E5DCC0F400((__int64)v22, (__int64)v14);
          sub_1E5DCC59370(v15, v5, v12, v11);
          if ( NetMessageWriteable::vfunc10((__int64)v15) )
          {
            v4 = sub_1E5DCC0F3C0(v15);
            sub_1E5DCE7CD20(v4, 2);
          }
          else
          {
            sub_1E5DCE7CD20("Script executed!", 0);
          }
          std::string::_string(v15);
          std::string::_string(v14);
          std::string::_string(v13);
          sub_1E5DCC29BC0(a1);
          std::string::_string(a2);
          return std::string::_string(a3);
        }
        else
        {
          sub_1E5DCE7CD20("Nothing in file.", 2);
          std::string::_string(v14);
          std::string::_string(v13);
          sub_1E5DCC29BC0(a1);
          std::string::_string(a2);
          return std::string::_string(a3);
        }
      }
      else
      {
        sub_1E5DCE7CD20("Unable to find file.", 2);
        std::string::_string(v13);
        sub_1E5DCC29BC0(a1);
        std::string::_string(a2);
        return std::string::_string(a3);
      }
    }
    else
    {
      sub_1E5DCE7CD20("Attempt to escape directory.", 2);
      std::string::_string(v13);
      sub_1E5DCC29BC0(a1);
      std::string::_string(a2);
      return std::string::_string(a3);
    }
  }
  else
  {
    sub_1E5DCE7CD20("Unable to execute on non-existant lua_State!", 2);
    sub_1E5DCC29BC0(a1);
    std::string::_string(a2);
    return std::string::_string(a3);
  }
}

