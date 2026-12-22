// RVA 0x5e210  size 547 B  kind function
// class -
// symbol sub_1E5DCC5E210  category unclassified
// body is Hex-Rays output, unmodified: 0005e210.c
// RVA 0x5E210  EA 0x1E5DCC5E210  size 547
// name sub_1E5DCC5E210
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC5E210(__int64 a1)
{
  __int64 v1; // rax
  int v3; // eax
  const char *v4; // rax
  int v5; // eax
  __int64 v6; // [rsp+20h] [rbp-B8h]
  int v7; // [rsp+2Ch] [rbp-ACh]
  __int64 v8; // [rsp+40h] [rbp-98h]
  __int64 (*v9)(__int64, const char *, ...); // [rsp+70h] [rbp-68h]
  _QWORD v10[4]; // [rsp+88h] [rbp-50h] BYREF
  _BYTE v11[48]; // [rsp+A8h] [rbp-30h] BYREF

  qword_1E5DD3EA278(a1, 2, 6);
  v8 = sub_1E5DCC0CA20((__int64)v11, (__int64)"lua.state");
  v1 = sub_1E5DCC580A0(a1, 1u, v8);
  v6 = sub_1E5DCC571E0(v1);
  if ( v6 )
  {
    if ( sub_1E5DCC57380(a1) )
    {
      qword_1E5DD3EA218(a1, "cannot access this function in this lua_State");
      return 0;
    }
    else if ( v6 == a1 )
    {
      qword_1E5DD3EA218(a1, "cannot target the same lua_State as current");
      return 0;
    }
    else
    {
      qword_1E5DD3EA580 = a1;
      qword_1E5DD3EA140(a1);
      v7 = v3;
      sub_1E5DCC58280(1u);
      sub_1E5DCC55ED0(v6, (__int64)sub_1E5DCC5DEE0);
      if ( (unsigned int)qword_1E5DD3EA4B0(v6, 0, 0, 0) )
      {
        sub_1E5DCC58280(0);
        sub_1E5DCC557E0(v10, v6, 0xFFFFFFFF);
        sub_1E5DCC55E80(v6, 1u);
        v9 = qword_1E5DD3EA218;
        v4 = (const char *)sub_1E5DCC0F3C0(v10);
        v9(a1, v4);
        std::string::_string(v10);
        return 0;
      }
      else
      {
        sub_1E5DCC58280(0);
        qword_1E5DD3EA140(a1);
        return (unsigned int)(v5 - v7);
      }
    }
  }
  else
  {
    qword_1E5DD3EA218(a1, "invalid lua instance");
    return 0;
  }
}

