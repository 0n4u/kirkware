// RVA 0xb1300  size 230 B  kind function
// class -
// symbol sub_1E5DCCB1300  category unclassified
// body is Hex-Rays output, unmodified: 000b1300.c
// RVA 0xB1300  EA 0x1E5DCCB1300  size 230
// name sub_1E5DCCB1300
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCB1300(__int64 a1)
{
  __int64 v2; // [rsp+20h] [rbp-28h] BYREF
  unsigned __int64 v3; // [rsp+28h] [rbp-20h]
  float v4; // [rsp+30h] [rbp-18h] BYREF
  _BYTE v5[16]; // [rsp+38h] [rbp-10h] BYREF

  sub_1E5DCCA54E0(a1);
  if ( byte_1E5DD43C64D )
  {
    if ( byte_1E5DD43C64B )
    {
      sub_1E5DCCA28C0(a1);
      return 2;
    }
    else
    {
      v3 = sub_1E5DCCA0430(qword_1E5DD769650, qword_1E5DD2FA650);
      sub_1E5DCC3E330((float *)&v2, 0.0, 0.0);
      if ( !(unsigned __int8)sub_1E5DCCA1980(qword_1E5DD769650, qword_1E5DD2FA650, v3, &v2) )
        v2 = *(_QWORD *)sub_1E5DCC3E330(&v4, 0.0, 0.0);
      sub_1E5DCCA28C0(a1);
      return 2;
    }
  }
  else
  {
    sub_1E5DCDD6940(v5);
    sub_1E5DCCA28C0(a1);
    return 2;
  }
}

