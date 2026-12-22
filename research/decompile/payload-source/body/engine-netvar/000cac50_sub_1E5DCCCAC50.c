// RVA 0xcac50  size 108 B  kind function
// class -
// symbol sub_1E5DCCCAC50  category engine-netvar
// body is Hex-Rays output, unmodified: 000cac50.c
// RVA 0xCAC50  EA 0x1E5DCCCAC50  size 108
// name sub_1E5DCCCAC50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCCAC50(__int64 a1)
{
  __int64 v2; // [rsp+28h] [rbp-40h]
  __int64 v3; // [rsp+30h] [rbp-38h]
  _BYTE v4[40]; // [rsp+40h] [rbp-28h] BYREF

  v2 = sub_1E5DCC0CA20((__int64)v4, (__int64)"cusercmd");
  v3 = sub_1E5DCC580A0(a1, 1u, v2);
  qword_1E5DD3EA598(a1, *(unsigned __int8 *)(v3 + 55));
  return 1;
}

