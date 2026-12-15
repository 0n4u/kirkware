// RVA 0xcacc0  size 196 B  kind function
// class -
// symbol sub_1E5DCCCACC0  category engine-netvar
// body is Hex-Rays output, unmodified: 000cacc0.c
// RVA 0xCACC0  EA 0x1E5DCCCACC0  size 196
// name sub_1E5DCCCACC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCCACC0(__int64 a1)
{
  BOOL v2; // [rsp+20h] [rbp-68h]
  int v3; // [rsp+28h] [rbp-60h]
  __int64 v4; // [rsp+38h] [rbp-50h]
  __int64 v5; // [rsp+40h] [rbp-48h]
  __m128 (__fastcall *v6)(__int64, BOOL); // [rsp+50h] [rbp-38h]
  _BYTE v7[48]; // [rsp+58h] [rbp-30h] BYREF

  v4 = sub_1E5DCC0CA20((__int64)v7, (__int64)"cusercmd");
  v5 = sub_1E5DCC580A0(a1, 1u, v4);
  v6 = (__m128 (__fastcall *)(__int64, BOOL))qword_1E5DD3EA598;
  v3 = *(_DWORD *)(v5 + 32);
  v2 = ((int)qword_1E5DD3EA108(a1, 2) & v3) != 0;
  v6(a1, v2);
  return 1;
}

