// RVA 0xA85E0  EA 0x1E5DCCA85E0  size 737
// name sub_1E5DCCA85E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCA85E0(__int64 a1)
{
  float v1; // xmm0_4
  float v2; // xmm0_4
  unsigned __int8 v4; // al
  unsigned __int8 v5; // [rsp+20h] [rbp-2E8h]
  float v6; // [rsp+24h] [rbp-2E4h]
  float v7; // [rsp+28h] [rbp-2E0h]
  __int64 v8; // [rsp+68h] [rbp-2A0h]
  float *v9; // [rsp+78h] [rbp-290h]
  _QWORD *v10; // [rsp+80h] [rbp-288h]
  void (__fastcall *v11)(_QWORD, _QWORD); // [rsp+88h] [rbp-280h]
  _QWORD v12[4]; // [rsp+90h] [rbp-278h] BYREF
  _QWORD v13[4]; // [rsp+B0h] [rbp-258h] BYREF
  float v14[4]; // [rsp+D0h] [rbp-238h] BYREF
  _QWORD v15[4]; // [rsp+E0h] [rbp-228h] BYREF
  _QWORD v16[4]; // [rsp+100h] [rbp-208h] BYREF
  char v17; // [rsp+120h] [rbp-1E8h]
  _QWORD v18[14]; // [rsp+128h] [rbp-1E0h] BYREF
  float v19; // [rsp+19Ch] [rbp-16Ch]
  float v20; // [rsp+1A0h] [rbp-168h]
  _BYTE v21[280]; // [rsp+1F0h] [rbp-118h] BYREF

  sub_1E5DCCA54E0(a1);
  sub_1E5DCC52D50(v13, a1, 1u);
  if ( (unsigned int)qword_1E5DD3EA130(a1, 2) )
  {
    v1 = qword_1E5DD3EA128(a1, 2);
    v6 = v1;
  }
  else
  {
    v6 = 0.0;
  }
  if ( (unsigned int)qword_1E5DD3EA130(a1, 3) )
  {
    v2 = qword_1E5DD3EA128(a1, 3);
    v7 = v2;
  }
  else
  {
    v7 = 0.0;
  }
  sub_1E5DCCA58C0((__int64)v12, a1, v13, (__int64)"btn");
  if ( byte_1E5DD43C64D )
  {
    v5 = sub_1E5DCCA09C0((_DWORD *)qword_1E5DD769650, (__int64)qword_1E5DD2FA650, v12);
    sub_1E5DCCA8280((__int64)v15);
    sub_1E5DCC2A060(v15, qword_1E5DD2FA650);
    v17 = 3;
    sub_1E5DCC2A060(v16, v12);
    sub_1E5DCC2A060(v18, v13);
    v19 = v6;
    v20 = v7;
    v8 = sub_1E5DCCA2320((__int64)v21, (__int64)v15);
    sub_1E5DCCA2260(v8);
    qword_1E5DD3EA598(a1, v5);
    sub_1E5DCCA2070((__int64)v15);
  }
  else
  {
    v11 = (void (__fastcall *)(_QWORD, _QWORD))qword_1E5DD3EA598;
    v9 = sub_1E5DCC3E330(v14, v6, v7);
    v10 = sub_1E5DCC0F3C0(v12);
    v4 = boost::math::tools::evaluate_polynomial<20,double,double>(v10, v9);
    v11(a1, v4);
  }
  sub_1E5DCC06530(v12);
  sub_1E5DCC06530(v13);
  return 1;
}

