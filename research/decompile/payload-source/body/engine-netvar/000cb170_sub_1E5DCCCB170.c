// RVA 0xcb170  size 306 B  kind function
// class -
// symbol sub_1E5DCCCB170  category engine-netvar
// body is Hex-Rays output, unmodified: 000cb170.c
// RVA 0xCB170  EA 0x1E5DCCCB170  size 306
// name sub_1E5DCCCB170
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCCB170(__int64 a1)
{
  _DWORD *v1; // rax
  float *v2; // rax
  __int64 v4; // [rsp+20h] [rbp-98h]
  float v5; // [rsp+28h] [rbp-90h] BYREF
  float v6; // [rsp+2Ch] [rbp-8Ch]
  float v7; // [rsp+30h] [rbp-88h]
  __int64 v8; // [rsp+38h] [rbp-80h]
  _BYTE *v9; // [rsp+40h] [rbp-78h]
  __int64 v10; // [rsp+48h] [rbp-70h]
  void (__fastcall *v11)(__int64, __int64, __int64); // [rsp+50h] [rbp-68h]
  __int64 (__fastcall *v12)(__int64, __int64); // [rsp+58h] [rbp-60h]
  __int64 v13; // [rsp+60h] [rbp-58h]
  float v14[3]; // [rsp+68h] [rbp-50h] BYREF
  float v15[3]; // [rsp+74h] [rbp-44h] BYREF
  _BYTE v16[56]; // [rsp+80h] [rbp-38h] BYREF

  v8 = a1;
  v4 = *(_QWORD *)(a1 + 120);
  v9 = v16;
  v10 = sub_1E5DCC0CA20((__int64)v16, (__int64)"cusercmd");
  v13 = sub_1E5DCC580A0(a1, 1u, v10);
  v11 = *(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v4 + 152LL);
  v11(v4, 2, 11);
  v12 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 368LL);
  v1 = (_DWORD *)v12(v4, 2);
  sub_1E5DCC934A0(&v5, v1);
  v2 = sub_1E5DCC05BF0(v14, v5, v6, v7);
  qmemcpy((void *)(v13 + 8), v2, 0xCu);
  LOBYTE(word_1E5DD3D4A80) = 1;
  qmemcpy(&qword_1E5DD3D4A68, sub_1E5DCC05BF0(v15, v5, v6, v7), 0xCu);
  return 0;
}

