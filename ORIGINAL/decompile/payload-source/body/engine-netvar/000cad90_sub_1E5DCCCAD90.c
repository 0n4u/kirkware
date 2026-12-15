// RVA 0xcad90  size 147 B  kind function
// class -
// symbol sub_1E5DCCCAD90  category engine-netvar
// body is Hex-Rays output, unmodified: 000cad90.c
// RVA 0xCAD90  EA 0x1E5DCCCAD90  size 147
// name sub_1E5DCCCAD90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCCAD90(__int64 a1)
{
  __int64 v2; // [rsp+28h] [rbp-50h]
  __int64 v3; // [rsp+38h] [rbp-40h]
  _BYTE v4[48]; // [rsp+48h] [rbp-30h] BYREF

  v3 = sub_1E5DCC0CA20((__int64)v4, (__int64)"cusercmd");
  v2 = sub_1E5DCC580A0(a1, 1u, v3);
  *(_DWORD *)(v2 + 32) &= ~(int)qword_1E5DD3EA108(a1, 2);
  return 0;
}

