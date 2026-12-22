// RVA 0xcb320  size 252 B  kind function
// class -
// symbol sub_1E5DCCCB320  category engine-netvar
// body is Hex-Rays output, unmodified: 000cb320.c
// RVA 0xCB320  EA 0x1E5DCCCB320  size 252
// name sub_1E5DCCCB320
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCCB320(__int64 a1)
{
  _DWORD *v1; // rax
  __int64 v3; // [rsp+20h] [rbp-98h]
  float v4[4]; // [rsp+28h] [rbp-90h] BYREF
  __int64 v5; // [rsp+38h] [rbp-80h]
  _BYTE *v6; // [rsp+40h] [rbp-78h]
  __int64 v7; // [rsp+48h] [rbp-70h]
  void (__fastcall *v8)(__int64, __int64, __int64); // [rsp+50h] [rbp-68h]
  __int64 (__fastcall *v9)(__int64, __int64); // [rsp+58h] [rbp-60h]
  __int64 v10; // [rsp+60h] [rbp-58h]
  float v11[4]; // [rsp+68h] [rbp-50h] BYREF
  _BYTE v12[64]; // [rsp+78h] [rbp-40h] BYREF

  v5 = a1;
  v3 = *(_QWORD *)(a1 + 120);
  v6 = v12;
  v7 = sub_1E5DCC0CA20((__int64)v12, (__int64)"cusercmd");
  v10 = sub_1E5DCC580A0(a1, 1u, v7);
  v8 = *(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v3 + 152LL);
  v8(v3, 2, 10);
  v9 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 376LL);
  v1 = (_DWORD *)v9(v3, 2);
  sub_1E5DCC934A0(v4, v1);
  qmemcpy(&qword_1E5DD2FA9B0, sub_1E5DCC05BF0(v11, v4[0], v4[1], v4[2]), 0xCu);
  return 1;
}

