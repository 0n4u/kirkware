// RVA 0xcab80  size 204 B  kind function
// class -
// symbol sub_1E5DCCCAB80  category engine-netvar
// body is Hex-Rays output, unmodified: 000cab80.c
// RVA 0xCAB80  EA 0x1E5DCCCAB80  size 204
// name sub_1E5DCCCAB80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCCAB80(__int64 a1)
{
  _DWORD *v2; // [rsp+20h] [rbp-68h]
  _DWORD v3[4]; // [rsp+28h] [rbp-60h] BYREF
  __int64 v4; // [rsp+38h] [rbp-50h]
  __int64 v5; // [rsp+40h] [rbp-48h]
  _BYTE *v6; // [rsp+48h] [rbp-40h]
  __int64 v7; // [rsp+50h] [rbp-38h]
  _BYTE v8[40]; // [rsp+60h] [rbp-28h] BYREF

  v5 = a1;
  v4 = *(_QWORD *)(a1 + 120);
  v6 = v8;
  v7 = sub_1E5DCC0CA20((__int64)v8, (__int64)"cusercmd");
  v2 = (_DWORD *)sub_1E5DCC580A0(a1, 1u, v7);
  sub_1E5DCC05BE0((__int64)v3);
  v3[0] = v2[2];
  v3[1] = v2[3];
  v3[2] = v2[4];
  (*(void (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v4 + 384LL))(v4, v3);
  return 1;
}

