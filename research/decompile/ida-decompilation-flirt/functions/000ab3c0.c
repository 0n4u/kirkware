// RVA 0xAB3C0  EA 0x1E5DCCAB3C0  size 757
// name sub_1E5DCCAB3C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCAB3C0(__int64 a1)
{
  __int64 v1; // rcx
  float v2; // xmm0_4
  unsigned __int8 v4; // al
  float v5; // [rsp+24h] [rbp-6F4h]
  __int64 v6; // [rsp+50h] [rbp-6C8h]
  __int64 v7; // [rsp+60h] [rbp-6B8h]
  __int64 v8; // [rsp+70h] [rbp-6A8h]
  __m128 (__fastcall *v9)(__int64, _QWORD); // [rsp+80h] [rbp-698h]
  _QWORD v10[5]; // [rsp+88h] [rbp-690h] BYREF
  _QWORD v11[8]; // [rsp+B0h] [rbp-668h] BYREF
  char v12; // [rsp+F0h] [rbp-628h]
  int v13; // [rsp+16Ch] [rbp-5ACh]
  float v14; // [rsp+174h] [rbp-5A4h]
  _QWORD v15[8]; // [rsp+1C0h] [rbp-558h] BYREF
  char v16; // [rsp+200h] [rbp-518h]
  _QWORD v17[25]; // [rsp+208h] [rbp-510h] BYREF
  _QWORD v18[8]; // [rsp+2D0h] [rbp-448h] BYREF
  char v19; // [rsp+310h] [rbp-408h]
  void *v20; // [rsp+318h] [rbp-400h] BYREF
  _BYTE v21[272]; // [rsp+3E0h] [rbp-338h] BYREF
  _BYTE v22[272]; // [rsp+4F0h] [rbp-228h] BYREF
  _BYTE v23[280]; // [rsp+600h] [rbp-118h] BYREF

  sub_1E5DCCA54E0(a1);
  sub_1E5DCC52D50(v10, a1, 1u);
  if ( (unsigned int)qword_1E5DD3EA130(a1, 2) )
  {
    v2 = qword_1E5DD3EA128(a1, 2);
    v5 = v2;
  }
  else
  {
    v5 = -1.0;
  }
  if ( byte_1E5DD43C64D )
  {
    sub_1E5DCCA8280((__int64)v11);
    sub_1E5DCC2A060(v11, qword_1E5DD2FA650);
    v12 = 10;
    v13 = 0;
    v14 = v5;
    v6 = sub_1E5DCCA2320((__int64)v21, (__int64)v11);
    sub_1E5DCCA2260(v6);
    sub_1E5DCCA8280((__int64)v18);
    sub_1E5DCC2A060(v18, qword_1E5DD2FA650);
    v19 = 2;
    sub_1E5DCC2D530(&v20, "(?)");
    v7 = sub_1E5DCCA2320((__int64)v22, (__int64)v18);
    sub_1E5DCCA2260(v7);
    sub_1E5DCCA8280((__int64)v15);
    sub_1E5DCC2A060(v15, qword_1E5DD2FA650);
    v16 = 7;
    sub_1E5DCC2A060(v17, v10);
    v8 = sub_1E5DCCA2320((__int64)v23, (__int64)v15);
    sub_1E5DCCA2260(v8);
    qword_1E5DD3EA598(a1, 0);
    sub_1E5DCCA2070((__int64)v15);
    sub_1E5DCCA2070((__int64)v18);
    sub_1E5DCCA2070((__int64)v11);
    sub_1E5DCC06530(v10);
    return 1;
  }
  else
  {
    if ( v5 < 0.0 )
      sub_1E5DCDC7770(v1);
    sub_1E5DCDD6870(v1);
    sub_1E5DCE08980("(?)");
    v9 = qword_1E5DD3EA598;
    v4 = sub_1E5DCCAB230(v10);
    v9(a1, v4);
    sub_1E5DCC06530(v10);
    return 1;
  }
}

