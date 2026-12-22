// RVA 0xB13F0  EA 0x1E5DCCB13F0  size 382
// name sub_1E5DCCB13F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCB13F0(__int64 a1)
{
  float v1; // xmm0_4
  float v2; // xmm0_4
  float *v4; // rax
  float v5; // [rsp+20h] [rbp-268h]
  float v6; // [rsp+20h] [rbp-268h]
  float v7; // [rsp+24h] [rbp-264h]
  float v8; // [rsp+24h] [rbp-264h]
  __int64 v9; // [rsp+48h] [rbp-240h]
  float v10; // [rsp+50h] [rbp-238h] BYREF
  float v11; // [rsp+58h] [rbp-230h] BYREF
  _QWORD v12[8]; // [rsp+60h] [rbp-228h] BYREF
  char v13; // [rsp+A0h] [rbp-1E8h]
  float v14; // [rsp+11Ch] [rbp-16Ch]
  float v15; // [rsp+120h] [rbp-168h]
  _BYTE v16[280]; // [rsp+170h] [rbp-118h] BYREF

  sub_1E5DCCA54E0(a1);
  v1 = qword_1E5DD3EA108(a1, 1);
  v7 = v1;
  v2 = qword_1E5DD3EA108(a1, 2);
  v5 = v2;
  if ( byte_1E5DD43C64D )
  {
    qword_1E5DD76B398 = *(_QWORD *)sub_1E5DCC3E330(&v10, v7, v2);
    byte_1E5DD43C64B = 1;
    sub_1E5DCCA8280((__int64)v12);
    sub_1E5DCC2A060(v12, qword_1E5DD2FA650);
    v13 = 15;
    v14 = v7;
    v15 = v2;
    v9 = sub_1E5DCCA2320((__int64)v16, (__int64)v12);
    sub_1E5DCCA2260(v9);
    sub_1E5DCCA2070((__int64)v12);
  }
  else
  {
    v8 = sub_1E5DCCA3600(v7, *(float *)&dword_1E5DD2FAA50);
    v6 = sub_1E5DCCA3600(v5, *(float *)&dword_1E5DD2FAA50);
    v4 = sub_1E5DCC3E330(&v11, v8, v6);
    sub_1E5DCDD69F0(v4);
  }
  return 0;
}

