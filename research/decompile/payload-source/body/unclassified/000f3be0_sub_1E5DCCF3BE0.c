// RVA 0xf3be0  size 584 B  kind function
// class -
// symbol sub_1E5DCCF3BE0  category unclassified
// body is Hex-Rays output, unmodified: 000f3be0.c
// RVA 0xF3BE0  EA 0x1E5DCCF3BE0  size 584
// name sub_1E5DCCF3BE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCCF3BE0(__int64 a1)
{
  _DWORD *v2; // rax
  __int64 v3; // rdx
  int v4; // [rsp+34h] [rbp-244h] BYREF
  _BYTE *v5; // [rsp+38h] [rbp-240h]
  _BYTE *v6; // [rsp+40h] [rbp-238h]
  _BYTE *v7; // [rsp+48h] [rbp-230h]
  _BYTE *v8; // [rsp+50h] [rbp-228h]
  __int64 v9; // [rsp+58h] [rbp-220h]
  _BYTE *v10; // [rsp+60h] [rbp-218h]
  __int64 v11; // [rsp+68h] [rbp-210h]
  __int64 v12; // [rsp+70h] [rbp-208h]
  __int64 v13; // [rsp+78h] [rbp-200h]
  __int64 v14; // [rsp+80h] [rbp-1F8h]
  _QWORD v15[4]; // [rsp+88h] [rbp-1F0h] BYREF
  __int64 v16; // [rsp+A8h] [rbp-1D0h]
  _BYTE *v17; // [rsp+B0h] [rbp-1C8h]
  _BYTE *v18; // [rsp+B8h] [rbp-1C0h]
  _BYTE *v19; // [rsp+C0h] [rbp-1B8h]
  __int64 v20; // [rsp+C8h] [rbp-1B0h]
  _BYTE *v21; // [rsp+D0h] [rbp-1A8h]
  __int64 v22; // [rsp+D8h] [rbp-1A0h]
  _BYTE v23[8]; // [rsp+E0h] [rbp-198h] BYREF
  _BYTE v24[16]; // [rsp+E8h] [rbp-190h] BYREF
  _BYTE v25[32]; // [rsp+F8h] [rbp-180h] BYREF
  _BYTE v26[352]; // [rsp+118h] [rbp-160h] BYREF

  if ( *(_BYTE *)(a1 + 184) )
    return 0;
  v2 = sub_1E5DCCD9050(&v4);
  LOWORD(v3) = 8080;
  sub_1E5DCD00FB0(v26, v3, (unsigned int)*v2);
  v5 = v26;
  v6 = v26;
  v7 = v26;
  v8 = v26;
  v9 = sub_1E5DCD00FA0(v26, *(unsigned __int16 *)(a1 + 152));
  v13 = v9;
  v10 = v25;
  v11 = sub_1E5DCC0CA20((__int64)v25, (__int64)"0.0.0.0");
  v12 = v11;
  v14 = sub_1E5DCD00E50(v13, v11);
  v15[3] = v14;
  v15[0] = a1;
  v15[1] = v15;
  v15[2] = v15;
  v16 = sub_1E5DCCFFE40(v14, v15);
  v20 = v16;
  v17 = v24;
  sub_1E5DCD02720(v24, a1 + 160);
  v18 = v24;
  v19 = v24;
  v21 = v24;
  v22 = sub_1E5DCCFFED0(v23, v24, v20, 4);
  sub_1E5DCD000B0(a1 + 176, v22);
  sub_1E5DCD017B0(v23);
  sub_1E5DCCF4310(v26);
  *(_BYTE *)(a1 + 184) = 1;
  return 1;
}

