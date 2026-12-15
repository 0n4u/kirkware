// RVA 0x59370  size 1204 B  kind function
// class -
// symbol sub_1E5DCC59370  category lua-gmod
// body is Hex-Rays output, unmodified: 00059370.c
// RVA 0x59370  EA 0x1E5DCC59370  size 1204
// name sub_1E5DCC59370
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *sub_1E5DCC59370(_QWORD *a1, ...)
{
  size_t v2; // [rsp+38h] [rbp-100h] BYREF
  size_t v3; // [rsp+40h] [rbp-F8h] BYREF
  _QWORD *v4; // [rsp+48h] [rbp-F0h]
  __int64 v5; // [rsp+50h] [rbp-E8h]
  _QWORD *v6; // [rsp+58h] [rbp-E0h]
  __int64 v7; // [rsp+60h] [rbp-D8h]
  unsigned int (__fastcall *v8)(__int64, _QWORD *, __int64, _QWORD *, _QWORD); // [rsp+68h] [rbp-D0h]
  __int64 (__fastcall *v9)(_QWORD, _QWORD, _QWORD); // [rsp+70h] [rbp-C8h]
  const void *v10; // [rsp+78h] [rbp-C0h]
  double (__fastcall *v11)(_QWORD, _QWORD, _QWORD); // [rsp+80h] [rbp-B8h]
  __int64 (__fastcall *v12)(_QWORD, _QWORD, _QWORD); // [rsp+88h] [rbp-B0h]
  __int64 (__fastcall *v13)(_QWORD, _QWORD); // [rsp+90h] [rbp-A8h]
  __int64 v14; // [rsp+98h] [rbp-A0h] BYREF
  __int64 v15; // [rsp+A0h] [rbp-98h]
  __int64 (__fastcall *v16)(_QWORD, _QWORD); // [rsp+A8h] [rbp-90h]
  __int64 (__fastcall *v17)(_QWORD, _QWORD, _QWORD); // [rsp+B0h] [rbp-88h]
  double (__fastcall *v18)(_QWORD, _QWORD, _QWORD); // [rsp+B8h] [rbp-80h]
  __int64 (__fastcall *v19)(_QWORD, _QWORD); // [rsp+C0h] [rbp-78h]
  __int64 (__fastcall *v20)(_QWORD, _QWORD, _QWORD, _QWORD); // [rsp+C8h] [rbp-70h]
  __int64 (__fastcall *v21)(_QWORD, _QWORD, _QWORD); // [rsp+D0h] [rbp-68h]
  const void *v22; // [rsp+D8h] [rbp-60h]
  _QWORD v23[4]; // [rsp+E0h] [rbp-58h] BYREF
  _BYTE v24[32]; // [rsp+100h] [rbp-38h] BYREF
  _BYTE v25[24]; // [rsp+120h] [rbp-18h] BYREF
  __int64 v27; // [rsp+148h] [rbp+10h] BYREF
  va_list va; // [rsp+148h] [rbp+10h]
  __int64 v29; // [rsp+150h] [rbp+18h]
  _QWORD *v30; // [rsp+158h] [rbp+20h]
  va_list va1; // [rsp+160h] [rbp+28h] BYREF

  va_start(va1, a1);
  va_start(va, a1);
  v27 = va_arg(va1, _QWORD);
  v29 = va_arg(va1, _QWORD);
  v30 = va_arg(va1, _QWORD *);
  if ( (unsigned __int8)sub_1E5DCC29950() )
  {
    sub_1E5DCC0CA20((__int64)a1, (__int64)&unk_1E5DD243C45);
    std::string::_string(v29);
    std::string::_string(v30);
    return a1;
  }
  else
  {
    byte_1E5DD2F9E5D = 0;
    sub_1E5DCC0CA20((__int64)v24, (__int64)"local _secret=secret;secret=nil;local secret=_secret;finalize();");
    sub_1E5DCC5F980(v23, v24, v29);
    sub_1E5DCC58280(1u);
    v8 = (unsigned int (__fastcall *)(__int64, _QWORD *, __int64, _QWORD *, _QWORD))qword_1E5DD3EA1C8;
    v4 = sub_1E5DCC0F3C0(v30);
    v5 = NetMessageWriteable::vfunc10((__int64)v23);
    v6 = sub_1E5DCC0F3C0(v23);
    v7 = v27;
    if ( v8(v27, v6, v5, v4, 0) )
    {
      v2 = 0;
      v9 = qword_1E5DD3EA3B0;
      v10 = (const void *)qword_1E5DD3EA3B0(v27, 0xFFFFFFFFLL, &v2);
      sub_1E5DCC55E80(v27, 1u);
      sub_1E5DCC58280(0);
      sub_1E5DCC36C90(a1, v10, v2);
      std::string::_string(v23);
      std::string::_string(v24);
      std::string::_string(v29);
      std::string::_string(v30);
      return a1;
    }
    else
    {
      sub_1E5DCC55E50(v27);
      sub_1E5DCC5A0A0(v27);
      v11 = qword_1E5DD3EA158;
      qword_1E5DD3EA158(v27, 4294967294LL, "secret");
      v12 = qword_1E5DD3EA120;
      qword_1E5DD3EA120(v27, 0xFFFFFFFFLL, "secret");
      v15 = sub_1E5DCC618D0(&dword_1E5DD3CE8C0, (__int64 *)va);
      v13 = qword_1E5DD3EA4F8;
      v14 = qword_1E5DD3EA4F8(v27, 0xFFFFFFFFLL);
      sub_1E5DCC608E0(v15, v25, &v14);
      sub_1E5DCC55E80(v27, 1u);
      v16 = qword_1E5DD3EA168;
      qword_1E5DD3EA168(v27, 4294967294LL);
      v17 = qword_1E5DD3EA388;
      qword_1E5DD3EA388(v27, sub_1E5DCC58F60, 1);
      v18 = qword_1E5DD3EA158;
      qword_1E5DD3EA158(v27, 4294967294LL, "finalize");
      v19 = qword_1E5DD3EA4E8;
      qword_1E5DD3EA4E8(v27, 4294967294LL);
      v20 = qword_1E5DD3EA4B0;
      if ( (unsigned int)qword_1E5DD3EA4B0(v27, 0, 0, 0) )
      {
        v3 = 0;
        v21 = qword_1E5DD3EA3B0;
        v22 = (const void *)qword_1E5DD3EA3B0(v27, 0xFFFFFFFFLL, &v3);
        sub_1E5DCC55E80(v27, 1u);
        sub_1E5DCC58280(0);
        sub_1E5DCC36C90(a1, v22, v3);
        std::string::_string(v23);
        std::string::_string(v24);
        std::string::_string(v29);
        std::string::_string(v30);
      }
      else
      {
        sub_1E5DCC58280(0);
        sub_1E5DCC0CA20((__int64)a1, (__int64)&unk_1E5DD243C45);
        std::string::_string(v23);
        std::string::_string(v24);
        std::string::_string(v29);
        std::string::_string(v30);
      }
      return a1;
    }
  }
}

