// RVA 0xab3c0  size 757 B  kind function
// class -
// symbol sub_1E5DCCAB3C0  category unclassified
// body is Hex-Rays output, unmodified: 000ab3c0.c
// RVA 0xAB3C0  EA 0x1E5DCCAB3C0  size 757
// name sub_1E5DCCAB3C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCAB3C0(__int64 a1)
{
  __int64 v1; // rcx
  float v2; // xmm0_4
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // r8
  __int64 v10; // r9
  unsigned __int8 v12; // al
  float v13; // [rsp+24h] [rbp-6F4h]
  __int64 v14; // [rsp+50h] [rbp-6C8h]
  __int64 v15; // [rsp+60h] [rbp-6B8h]
  __int64 v16; // [rsp+70h] [rbp-6A8h]
  __m128 (__fastcall *v17)(__int64, _QWORD); // [rsp+80h] [rbp-698h]
  _QWORD v18[5]; // [rsp+88h] [rbp-690h] BYREF
  _QWORD v19[8]; // [rsp+B0h] [rbp-668h] BYREF
  char v20; // [rsp+F0h] [rbp-628h]
  int v21; // [rsp+16Ch] [rbp-5ACh]
  float v22; // [rsp+174h] [rbp-5A4h]
  _QWORD v23[8]; // [rsp+1C0h] [rbp-558h] BYREF
  char v24; // [rsp+200h] [rbp-518h]
  _QWORD v25[25]; // [rsp+208h] [rbp-510h] BYREF
  _QWORD v26[8]; // [rsp+2D0h] [rbp-448h] BYREF
  char v27; // [rsp+310h] [rbp-408h]
  _BYTE v28[200]; // [rsp+318h] [rbp-400h] BYREF
  _BYTE v29[272]; // [rsp+3E0h] [rbp-338h] BYREF
  _BYTE v30[272]; // [rsp+4F0h] [rbp-228h] BYREF
  _BYTE v31[280]; // [rsp+600h] [rbp-118h] BYREF

  sub_1E5DCCA54E0(a1);
  sub_1E5DCC52D50(v18, a1, 1u);
  if ( (unsigned int)qword_1E5DD3EA130(a1, 2) )
  {
    v2 = qword_1E5DD3EA128(a1, 2);
    v13 = v2;
  }
  else
  {
    v13 = -1.0;
  }
  if ( byte_1E5DD43C64D )
  {
    sub_1E5DCCA8280((__int64)v19);
    sub_1E5DCC2A060(v19, qword_1E5DD2FA650, v3, v4);
    v20 = 10;
    v21 = 0;
    v22 = v13;
    v14 = sub_1E5DCCA2320((__int64)v29, (__int64)v19);
    sub_1E5DCCA2260(v14);
    sub_1E5DCCA8280((__int64)v26);
    sub_1E5DCC2A060(v26, qword_1E5DD2FA650, v5, v6);
    v27 = 2;
    sub_1E5DCC2D530((__int64)v28, "(?)");
    v15 = sub_1E5DCCA2320((__int64)v30, (__int64)v26);
    sub_1E5DCCA2260(v15);
    sub_1E5DCCA8280((__int64)v23);
    sub_1E5DCC2A060(v23, qword_1E5DD2FA650, v7, v8);
    v24 = 7;
    sub_1E5DCC2A060(v25, v18, v9, v10);
    v16 = sub_1E5DCCA2320((__int64)v31, (__int64)v23);
    sub_1E5DCCA2260(v16);
    qword_1E5DD3EA598(a1, 0);
    sub_1E5DCCA2070((__int64)v23);
    sub_1E5DCCA2070((__int64)v26);
    sub_1E5DCCA2070((__int64)v19);
    std::string::_string(v18);
    return 1;
  }
  else
  {
    if ( v13 < 0.0 )
      sub_1E5DCDC7770(v1);
    sub_1E5DCDD6870(v1);
    sub_1E5DCE08980("(?)");
    v17 = qword_1E5DD3EA598;
    v12 = sub_1E5DCCAB230(v18);
    v17(a1, v12);
    std::string::_string(v18);
    return 1;
  }
}

