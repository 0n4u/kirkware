// RVA 0xed350  size 170 B  kind function
// class -
// symbol sub_1E5DCCED350  category unclassified
// body is Hex-Rays output, unmodified: 000ed350.c
// RVA 0xED350  EA 0x1E5DCCED350  size 170
// name sub_1E5DCCED350
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCED350(__int64 a1)
{
  double v1; // xmm0_8
  __int64 v3; // [rsp+20h] [rbp-58h]
  __int64 v4; // [rsp+30h] [rbp-48h]
  _BYTE v5[48]; // [rsp+48h] [rbp-30h] BYREF

  v4 = sub_1E5DCC0CA20((__int64)v5, (__int64)"socket");
  v3 = sub_1E5DCC580A0(a1, 1u, v4);
  if ( (unsigned int)qword_1E5DD3EA130(a1, 2) )
  {
    v1 = qword_1E5DD3EA128(a1, 2);
    sub_1E5DCCE83A0(v3, (int)v1);
  }
  else
  {
    sub_1E5DCCE83A0(v3, 0);
  }
  return 0;
}

