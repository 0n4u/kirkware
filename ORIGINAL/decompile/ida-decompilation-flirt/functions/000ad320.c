// RVA 0xAD320  EA 0x1E5DCCAD320  size 396
// name sub_1E5DCCAD320
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCAD320(__int64 a1)
{
  float v1; // xmm0_4
  __int64 v2; // rcx
  float v3; // xmm0_4
  float v5; // [rsp+20h] [rbp-278h]
  float v6; // [rsp+24h] [rbp-274h]
  __int64 v7; // [rsp+60h] [rbp-238h]
  _QWORD v8[8]; // [rsp+70h] [rbp-228h] BYREF
  char v9; // [rsp+B0h] [rbp-1E8h]
  float v10; // [rsp+12Ch] [rbp-16Ch]
  float v11; // [rsp+134h] [rbp-164h]
  _BYTE v12[280]; // [rsp+180h] [rbp-118h] BYREF

  sub_1E5DCCA54E0(a1);
  if ( (unsigned int)qword_1E5DD3EA130(a1, 1) )
  {
    v1 = qword_1E5DD3EA128(a1, 1);
    v5 = v1;
  }
  else
  {
    v5 = 0.0;
  }
  if ( (unsigned int)qword_1E5DD3EA130(a1, 2) )
  {
    v3 = qword_1E5DD3EA128(a1, 2);
    v6 = v3;
  }
  else
  {
    v6 = -1.0;
  }
  if ( byte_1E5DD43C64D )
  {
    sub_1E5DCCA8280((__int64)v8);
    sub_1E5DCC2A060(v8, qword_1E5DD2FA650);
    v9 = 10;
    v10 = v5;
    v11 = v6;
    v7 = sub_1E5DCCA2320((__int64)v12, (__int64)v8);
    sub_1E5DCCA2260(v7);
    sub_1E5DCCA2070((__int64)v8);
  }
  else
  {
    sub_1E5DCDD6870(v2);
  }
  return 0;
}

