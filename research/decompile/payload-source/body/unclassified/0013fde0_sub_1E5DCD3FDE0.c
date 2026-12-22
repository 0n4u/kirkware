// RVA 0x13fde0  size 350 B  kind function
// class -
// symbol sub_1E5DCD3FDE0  category unclassified
// body is Hex-Rays output, unmodified: 0013fde0.c
// RVA 0x13FDE0  EA 0x1E5DCD3FDE0  size 350
// name sub_1E5DCD3FDE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD3FDE0(__int64 a1)
{
  unsigned int v1; // eax
  unsigned int v3; // [rsp+24h] [rbp-C4h]
  void (__fastcall *v4)(__int64, _QWORD); // [rsp+30h] [rbp-B8h]
  __int64 v5; // [rsp+60h] [rbp-88h]
  __int64 v6; // [rsp+68h] [rbp-80h]
  __int64 v7; // [rsp+70h] [rbp-78h]
  _QWORD v8[4]; // [rsp+78h] [rbp-70h] BYREF
  _BYTE v9[32]; // [rsp+98h] [rbp-50h] BYREF
  _BYTE v10[48]; // [rsp+B8h] [rbp-30h] BYREF

  sub_1E5DCC52D50(v8, a1, 1u);
  v4 = (void (__fastcall *)(__int64, _QWORD))qword_1E5DD3EA168;
  v1 = sub_1E5DCC526D0(1);
  v4(a1, v1);
  v7 = sub_1E5DCC52E60(a1, 0xFFFFFFFF);
  sub_1E5DCC55E80(a1, 1u);
  v5 = sub_1E5DCC0F400((__int64)v9, (__int64)v8);
  v6 = sub_1E5DCC0CA20((__int64)v10, (__int64)"paint");
  v3 = sub_1E5DCD4C6F0(v7, a1, v6, v5) != 0;
  if ( v3 )
  {
    sub_1E5DCC55970(a1, v3);
    std::string::_string(v8);
    return 1;
  }
  else
  {
    std::string::_string(v8);
    return 0;
  }
}

