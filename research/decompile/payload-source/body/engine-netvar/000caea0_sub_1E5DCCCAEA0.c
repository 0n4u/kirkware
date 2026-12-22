// RVA 0xcaea0  size 111 B  kind function
// class -
// symbol sub_1E5DCCCAEA0  category engine-netvar
// body is Hex-Rays output, unmodified: 000caea0.c
// RVA 0xCAEA0  EA 0x1E5DCCCAEA0  size 111
// name sub_1E5DCCCAEA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCCAEA0(__int64 a1)
{
  __int64 v2; // [rsp+28h] [rbp-40h]
  __int64 v3; // [rsp+38h] [rbp-30h]
  _BYTE v4[40]; // [rsp+40h] [rbp-28h] BYREF

  v2 = sub_1E5DCC0CA20((__int64)v4, (__int64)"cusercmd");
  v3 = sub_1E5DCC580A0(a1, 1u, v2);
  *(_DWORD *)(v3 + 32) = (int)qword_1E5DD3EA108(a1, 2);
  return 0;
}

