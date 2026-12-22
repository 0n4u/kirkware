// RVA 0xb1570  size 103 B  kind function
// class -
// symbol sub_1E5DCCB1570  category unclassified
// body is Hex-Rays output, unmodified: 000b1570.c
// RVA 0xB1570  EA 0x1E5DCCB1570  size 103
// name sub_1E5DCCB1570
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCB1570(__int64 a1)
{
  float v2; // [rsp+20h] [rbp-18h] BYREF
  _BYTE v3[16]; // [rsp+28h] [rbp-10h] BYREF

  sub_1E5DCCA54E0(a1);
  if ( byte_1E5DD43C64D )
  {
    sub_1E5DCCA27C0(&v2, qword_1E5DD2FA650);
    sub_1E5DCCA28C0(a1);
  }
  else
  {
    sub_1E5DCDD3730(v3);
    sub_1E5DCCA28C0(a1);
  }
  return 2;
}

