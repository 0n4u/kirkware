// RVA 0x5ae30  size 622 B  kind function
// class -
// symbol sub_1E5DCC5AE30  category unclassified
// body is Hex-Rays output, unmodified: 0005ae30.c
// RVA 0x5AE30  EA 0x1E5DCC5AE30  size 622
// name sub_1E5DCC5AE30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC5AE30(__int64 a1)
{
  __int64 v1; // rax
  __int64 v3; // [rsp+30h] [rbp-158h]
  __int64 v4; // [rsp+40h] [rbp-148h]
  __int64 v5; // [rsp+80h] [rbp-108h]
  __int64 v6; // [rsp+88h] [rbp-100h]
  _QWORD *v7; // [rsp+98h] [rbp-F0h]
  _QWORD v8[4]; // [rsp+A0h] [rbp-E8h] BYREF
  _QWORD v9[4]; // [rsp+C0h] [rbp-C8h] BYREF
  _QWORD v10[4]; // [rsp+E0h] [rbp-A8h] BYREF
  _BYTE v11[32]; // [rsp+100h] [rbp-88h] BYREF
  _BYTE v12[32]; // [rsp+120h] [rbp-68h] BYREF
  _BYTE v13[32]; // [rsp+140h] [rbp-48h] BYREF
  _BYTE v14[40]; // [rsp+160h] [rbp-28h] BYREF

  v4 = sub_1E5DCC0CA20((__int64)v11, (__int64)"lua.state");
  v1 = sub_1E5DCC580A0(a1, 1u, v4);
  v3 = sub_1E5DCC571E0(v1);
  if ( v3 )
  {
    sub_1E5DCC52D50(v10, a1, 2u);
    sub_1E5DCC52D50(v9, a1, 3u);
    if ( sub_1E5DCC57380(v3) )
    {
      qword_1E5DD3EA218(a1, "cannot perform this while in this lua_State");
      std::string::_string(v9);
      std::string::_string(v10);
      return 0;
    }
    else
    {
      v5 = sub_1E5DCC0F400((__int64)v12, (__int64)v9);
      v6 = sub_1E5DCC0F400((__int64)v13, (__int64)v10);
      sub_1E5DCC58FF0(v8, v3, v6, v5);
      if ( NetMessageWriteable::vfunc10((__int64)v8) )
      {
        v7 = (_QWORD *)sub_1E5DCC0F400((__int64)v14, (__int64)v8);
        sub_1E5DCC55850(a1, v7);
        std::string::_string(v8);
        std::string::_string(v9);
        std::string::_string(v10);
        return 1;
      }
      else
      {
        std::string::_string(v8);
        std::string::_string(v9);
        std::string::_string(v10);
        return 0;
      }
    }
  }
  else
  {
    qword_1E5DD3EA218(a1, "invalid lua instance");
    return 0;
  }
}

