// RVA 0xcc960  size 199 B  kind function
// class -
// symbol sub_1E5DCCCC960  category engine-netvar
// body is Hex-Rays output, unmodified: 000cc960.c
// RVA 0xCC960  EA 0x1E5DCCCC960  size 199
// name sub_1E5DCCCC960
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCCC960(__int64 a1)
{
  __int64 v2; // [rsp+30h] [rbp-98h]
  __int64 v3; // [rsp+38h] [rbp-90h]
  const void **v4; // [rsp+48h] [rbp-80h]
  _QWORD *v5; // [rsp+58h] [rbp-70h]
  _QWORD v6[4]; // [rsp+60h] [rbp-68h] BYREF
  _BYTE v7[32]; // [rsp+80h] [rbp-48h] BYREF
  _BYTE v8[40]; // [rsp+A0h] [rbp-28h] BYREF

  v2 = sub_1E5DCC0CA20((__int64)v7, (__int64)"cusercmd");
  v3 = sub_1E5DCC580A0(a1, 1u, v2);
  v4 = (const void **)sub_1E5DCC17160(v6, *(_DWORD *)(v3 + 4));
  v5 = (_QWORD *)sub_1E5DCC6ABC0((__int64)v8, "cusercmd: ", v4);
  sub_1E5DCC55850(a1, v5);
  std::string::_string(v6);
  return 1;
}

