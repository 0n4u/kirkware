// RVA 0xb13f0  size 382 B  kind function
// class -
// symbol sub_1E5DCCB13F0  category unclassified
// body is Hex-Rays output, unmodified: 000b13f0.c
// RVA 0xB13F0  EA 0x1E5DCCB13F0  size 382
// name sub_1E5DCCB13F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCB13F0(__int64 a1)
{
  float v1; // xmm0_4
  float v2; // xmm0_4
  __int64 v3; // r8
  __int64 v4; // r9
  float *v6; // rax
  float v7; // [rsp+20h] [rbp-268h]
  float v8; // [rsp+20h] [rbp-268h]
  float v9; // [rsp+24h] [rbp-264h]
  float v10; // [rsp+24h] [rbp-264h]
  __int64 v11; // [rsp+48h] [rbp-240h]
  float v12; // [rsp+50h] [rbp-238h] BYREF
  float v13; // [rsp+58h] [rbp-230h] BYREF
  _QWORD v14[8]; // [rsp+60h] [rbp-228h] BYREF
  char v15; // [rsp+A0h] [rbp-1E8h]
  float v16; // [rsp+11Ch] [rbp-16Ch]
  float v17; // [rsp+120h] [rbp-168h]
  _BYTE v18[280]; // [rsp+170h] [rbp-118h] BYREF

  sub_1E5DCCA54E0(a1);
  v1 = qword_1E5DD3EA108(a1, 1);
  v9 = v1;
  v2 = qword_1E5DD3EA108(a1, 2);
  v7 = v2;
  if ( byte_1E5DD43C64D )
  {
    qword_1E5DD76B398 = *(_QWORD *)sub_1E5DCC3E330(&v12, v9, v2);
    byte_1E5DD43C64B = 1;
    sub_1E5DCCA8280((__int64)v14);
    sub_1E5DCC2A060(v14, qword_1E5DD2FA650, v3, v4);
    v15 = 15;
    v16 = v9;
    v17 = v2;
    v11 = sub_1E5DCCA2320((__int64)v18, (__int64)v14);
    sub_1E5DCCA2260(v11);
    sub_1E5DCCA2070((__int64)v14);
  }
  else
  {
    v10 = sub_1E5DCCA3600(v9, *(float *)&dword_1E5DD2FAA50);
    v8 = sub_1E5DCCA3600(v7, *(float *)&dword_1E5DD2FAA50);
    v6 = sub_1E5DCC3E330(&v13, v10, v8);
    sub_1E5DCDD69F0(v6);
  }
  return 0;
}

