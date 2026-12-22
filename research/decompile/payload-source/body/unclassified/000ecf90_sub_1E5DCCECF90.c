// RVA 0xecf90  size 231 B  kind function
// class -
// symbol sub_1E5DCCECF90  category unclassified
// body is Hex-Rays output, unmodified: 000ecf90.c
// RVA 0xECF90  EA 0x1E5DCCECF90  size 231
// name sub_1E5DCCECF90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCECF90(__int64 a1)
{
  __int64 v2; // [rsp+20h] [rbp-98h]
  __int64 v3; // [rsp+30h] [rbp-88h]
  _QWORD *v4; // [rsp+48h] [rbp-70h]
  _BYTE v5[32]; // [rsp+50h] [rbp-68h] BYREF
  _QWORD v6[4]; // [rsp+70h] [rbp-48h] BYREF
  _BYTE v7[40]; // [rsp+90h] [rbp-28h] BYREF

  v3 = sub_1E5DCC0CA20((__int64)v7, (__int64)"socket");
  v2 = sub_1E5DCC580A0(a1, 1u, v3);
  if ( (unsigned int)qword_1E5DD3EA118(a1, 2) )
  {
    v4 = sub_1E5DCC557E0(v6, a1, 2u);
    sub_1E5DCCE8160(v2, (__int64)v4);
    std::string::_string(v6);
  }
  else
  {
    sub_1E5DCC0CA20((__int64)v5, (__int64)byte_1E5DD243C45);
    sub_1E5DCCE8160(v2, (__int64)v5);
    std::string::_string(v5);
  }
  return 0;
}

