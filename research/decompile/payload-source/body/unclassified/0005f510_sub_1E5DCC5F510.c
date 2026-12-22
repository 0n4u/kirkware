// RVA 0x5f510  size 189 B  kind function
// class -
// symbol sub_1E5DCC5F510  category unclassified
// body is Hex-Rays output, unmodified: 0005f510.c
// RVA 0x5F510  EA 0x1E5DCC5F510  size 189
// name sub_1E5DCC5F510
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC5F510(__int64 a1)
{
  __int64 v1; // rax
  __int64 v3; // [rsp+20h] [rbp-58h]
  __int64 v4; // [rsp+30h] [rbp-48h]
  _BYTE v5[48]; // [rsp+48h] [rbp-30h] BYREF

  v4 = sub_1E5DCC0CA20((__int64)v5, (__int64)"lua.state");
  v1 = sub_1E5DCC580A0(a1, 1u, v4);
  v3 = sub_1E5DCC571E0(v1);
  if ( v3 )
  {
    if ( (unsigned __int8)sub_1E5DCC57290(v3) )
      qword_1E5DD3EA218(a1, "cannot close internal lua_State");
    else
      sub_1E5DCC599B0(v3);
    return 0;
  }
  else
  {
    qword_1E5DD3EA218(a1, "invalid lua instance");
    return 0;
  }
}

