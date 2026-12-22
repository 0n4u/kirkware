// RVA 0x58ff0  size 884 B  kind function
// class -
// symbol sub_1E5DCC58FF0  category unclassified
// body is Hex-Rays output, unmodified: 00058ff0.c
// RVA 0x58FF0  EA 0x1E5DCC58FF0  size 884
// name sub_1E5DCC58FF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *sub_1E5DCC58FF0(_QWORD *a1, ...)
{
  size_t v2; // [rsp+38h] [rbp-E0h] BYREF
  _QWORD *v3; // [rsp+40h] [rbp-D8h]
  __int64 v4; // [rsp+48h] [rbp-D0h]
  _QWORD *v5; // [rsp+50h] [rbp-C8h]
  __int64 v6; // [rsp+58h] [rbp-C0h]
  unsigned int (__fastcall *v7)(__int64, _QWORD *, __int64, _QWORD *, _QWORD); // [rsp+60h] [rbp-B8h]
  __int64 (__fastcall *v8)(_QWORD, _QWORD, _QWORD); // [rsp+68h] [rbp-B0h]
  const void *v9; // [rsp+70h] [rbp-A8h]
  double (__fastcall *v10)(_QWORD, _QWORD, _QWORD); // [rsp+78h] [rbp-A0h]
  __int64 (__fastcall *v11)(_QWORD, _QWORD, _QWORD); // [rsp+80h] [rbp-98h]
  __int64 (__fastcall *v12)(_QWORD, _QWORD); // [rsp+88h] [rbp-90h]
  __int64 v13; // [rsp+90h] [rbp-88h] BYREF
  __int64 v14; // [rsp+98h] [rbp-80h]
  __int64 (__fastcall *v15)(_QWORD, _QWORD); // [rsp+A0h] [rbp-78h]
  __int64 (__fastcall *v16)(_QWORD, _QWORD, _QWORD); // [rsp+A8h] [rbp-70h]
  double (__fastcall *v17)(_QWORD, _QWORD, _QWORD); // [rsp+B0h] [rbp-68h]
  __int64 (__fastcall *v18)(_QWORD, _QWORD); // [rsp+B8h] [rbp-60h]
  _QWORD v19[4]; // [rsp+C0h] [rbp-58h] BYREF
  _BYTE v20[32]; // [rsp+E0h] [rbp-38h] BYREF
  _BYTE v21[24]; // [rsp+100h] [rbp-18h] BYREF
  __int64 v23; // [rsp+128h] [rbp+10h] BYREF
  va_list va; // [rsp+128h] [rbp+10h]
  __int64 v25; // [rsp+130h] [rbp+18h]
  _QWORD *v26; // [rsp+138h] [rbp+20h]
  va_list va1; // [rsp+140h] [rbp+28h] BYREF

  va_start(va1, a1);
  va_start(va, a1);
  v23 = va_arg(va1, _QWORD);
  v25 = va_arg(va1, _QWORD);
  v26 = va_arg(va1, _QWORD *);
  byte_1E5DD2F9E5D = 0;
  sub_1E5DCC0CA20((__int64)v20, (__int64)"local _secret=secret;secret=nil;local secret=_secret;finalize();");
  sub_1E5DCC5F980(v19, v20, v25);
  sub_1E5DCC58280(1u);
  v7 = (unsigned int (__fastcall *)(__int64, _QWORD *, __int64, _QWORD *, _QWORD))qword_1E5DD3EA1C8;
  v3 = sub_1E5DCC0F3C0(v26);
  v4 = NetMessageWriteable::vfunc10((__int64)v19);
  v5 = sub_1E5DCC0F3C0(v19);
  v6 = v23;
  if ( v7(v23, v5, v4, v3, 0) )
  {
    v2 = 0;
    v8 = qword_1E5DD3EA3B0;
    v9 = (const void *)qword_1E5DD3EA3B0(v23, 0xFFFFFFFFLL, &v2);
    sub_1E5DCC55E80(v23, 1u);
    sub_1E5DCC58280(0);
    sub_1E5DCC36C90(a1, v9, v2);
    std::string::_string(v19);
    std::string::_string(v20);
    std::string::_string(v25);
    std::string::_string(v26);
  }
  else
  {
    sub_1E5DCC55E50(v23);
    sub_1E5DCC5A0A0(v23);
    v10 = qword_1E5DD3EA158;
    qword_1E5DD3EA158(v23, 4294967294LL, "secret");
    v11 = qword_1E5DD3EA120;
    qword_1E5DD3EA120(v23, 0xFFFFFFFFLL, "secret");
    v14 = sub_1E5DCC618D0(&dword_1E5DD3CE8C0, (__int64 *)va);
    v12 = qword_1E5DD3EA4F8;
    v13 = qword_1E5DD3EA4F8(v23, 0xFFFFFFFFLL);
    sub_1E5DCC608E0(v14, v21, &v13);
    sub_1E5DCC55E80(v23, 1u);
    v15 = qword_1E5DD3EA168;
    qword_1E5DD3EA168(v23, 4294967294LL);
    v16 = qword_1E5DD3EA388;
    qword_1E5DD3EA388(v23, sub_1E5DCC58F60, 1);
    v17 = qword_1E5DD3EA158;
    qword_1E5DD3EA158(v23, 4294967294LL, "finalize");
    v18 = qword_1E5DD3EA4E8;
    qword_1E5DD3EA4E8(v23, 4294967294LL);
    sub_1E5DCC58280(0);
    sub_1E5DCC0CA20((__int64)a1, (__int64)&unk_1E5DD243C45);
    std::string::_string(v19);
    std::string::_string(v20);
    std::string::_string(v25);
    std::string::_string(v26);
  }
  return a1;
}

