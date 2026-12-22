// RVA 0xa85e0  size 737 B  kind function
// class -
// symbol sub_1E5DCCA85E0  category unclassified
// body is Hex-Rays output, unmodified: 000a85e0.c
// RVA 0xA85E0  EA 0x1E5DCCA85E0  size 737
// name sub_1E5DCCA85E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCA85E0(__int64 a1)
{
  float v1; // xmm0_4
  float v2; // xmm0_4
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // r8
  __int64 v8; // r9
  unsigned __int8 v10; // al
  unsigned __int8 v11; // [rsp+20h] [rbp-2E8h]
  float v12; // [rsp+24h] [rbp-2E4h]
  float v13; // [rsp+28h] [rbp-2E0h]
  __int64 v14; // [rsp+68h] [rbp-2A0h]
  float *v15; // [rsp+78h] [rbp-290h]
  _QWORD *v16; // [rsp+80h] [rbp-288h]
  void (__fastcall *v17)(_QWORD, _QWORD); // [rsp+88h] [rbp-280h]
  _QWORD v18[4]; // [rsp+90h] [rbp-278h] BYREF
  _QWORD v19[4]; // [rsp+B0h] [rbp-258h] BYREF
  float v20[4]; // [rsp+D0h] [rbp-238h] BYREF
  _QWORD v21[4]; // [rsp+E0h] [rbp-228h] BYREF
  _QWORD v22[4]; // [rsp+100h] [rbp-208h] BYREF
  char v23; // [rsp+120h] [rbp-1E8h]
  _QWORD v24[14]; // [rsp+128h] [rbp-1E0h] BYREF
  float v25; // [rsp+19Ch] [rbp-16Ch]
  float v26; // [rsp+1A0h] [rbp-168h]
  _BYTE v27[280]; // [rsp+1F0h] [rbp-118h] BYREF

  sub_1E5DCCA54E0(a1);
  sub_1E5DCC52D50(v19, a1, 1u);
  if ( (unsigned int)qword_1E5DD3EA130(a1, 2) )
  {
    v1 = qword_1E5DD3EA128(a1, 2);
    v12 = v1;
  }
  else
  {
    v12 = 0.0;
  }
  if ( (unsigned int)qword_1E5DD3EA130(a1, 3) )
  {
    v2 = qword_1E5DD3EA128(a1, 3);
    v13 = v2;
  }
  else
  {
    v13 = 0.0;
  }
  sub_1E5DCCA58C0((__int64)v18, a1, v19, (__int64)"btn");
  if ( byte_1E5DD43C64D )
  {
    v11 = sub_1E5DCCA09C0(qword_1E5DD769650, qword_1E5DD2FA650, v18);
    sub_1E5DCCA8280((__int64)v21);
    sub_1E5DCC2A060(v21, qword_1E5DD2FA650, v3, v4);
    v23 = 3;
    sub_1E5DCC2A060(v22, v18, v5, v6);
    sub_1E5DCC2A060(v24, v19, v7, v8);
    v25 = v12;
    v26 = v13;
    v14 = sub_1E5DCCA2320((__int64)v27, (__int64)v21);
    sub_1E5DCCA2260(v14);
    qword_1E5DD3EA598(a1, v11);
    sub_1E5DCCA2070((__int64)v21);
  }
  else
  {
    v17 = (void (__fastcall *)(_QWORD, _QWORD))qword_1E5DD3EA598;
    v15 = sub_1E5DCC3E330(v20, v12, v13);
    v16 = sub_1E5DCC0F3C0(v18);
    v10 = sub_1E5DCE095D0(v16, v15);
    v17(a1, v10);
  }
  std::string::_string(v18);
  std::string::_string(v19);
  return 1;
}

