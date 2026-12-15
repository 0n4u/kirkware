// RVA 0x78b20  size 156 B  kind function
// class -
// symbol sub_1E5DCC78B20  category unclassified
// body is Hex-Rays output, unmodified: 00078b20.c
// RVA 0x78B20  EA 0x1E5DCC78B20  size 156
// name sub_1E5DCC78B20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC78B20(__int64 a1)
{
  unsigned int v2; // [rsp+20h] [rbp-38h]
  __int64 v3; // [rsp+28h] [rbp-30h]

  v3 = sub_1E5DCC5B0C0(a1);
  if ( v3 )
  {
    v2 = (int)qword_1E5DD3EA108(a1, 2);
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCC775C0);
    qword_1E5DD3EA168(v3, v2);
    qword_1E5DD3EA398(v3, 1, 1);
  }
  return 0;
}

