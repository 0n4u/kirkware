// RVA 0x1420d0  size 785 B  kind function
// class -
// symbol sub_1E5DCD420D0  category unclassified
// body is Hex-Rays output, unmodified: 001420d0.c
// RVA 0x1420D0  EA 0x1E5DCD420D0  size 785
// name sub_1E5DCD420D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD420D0(__int64 a1)
{
  float v2; // xmm0_4
  float v3; // xmm0_4
  int v4; // [rsp+20h] [rbp-1B8h]
  float v5; // [rsp+24h] [rbp-1B4h]
  float v6; // [rsp+28h] [rbp-1B0h]
  int v7; // [rsp+2Ch] [rbp-1ACh] BYREF
  _BYTE v8[4]; // [rsp+30h] [rbp-1A8h] BYREF
  int v9; // [rsp+34h] [rbp-1A4h]
  int v10; // [rsp+38h] [rbp-1A0h]
  unsigned int v11; // [rsp+3Ch] [rbp-19Ch]
  __int64 v12; // [rsp+40h] [rbp-198h]
  __int64 (__fastcall *v13)(_QWORD, _QWORD); // [rsp+48h] [rbp-190h]
  double (__fastcall *v14)(_QWORD, _QWORD); // [rsp+50h] [rbp-188h]
  __int64 (__fastcall *v15)(_QWORD, _QWORD); // [rsp+58h] [rbp-180h]
  double (__fastcall *v16)(_QWORD, _QWORD); // [rsp+60h] [rbp-178h]
  __int64 v17; // [rsp+68h] [rbp-170h]
  __int64 v18; // [rsp+70h] [rbp-168h] BYREF
  _BYTE v19[12]; // [rsp+78h] [rbp-160h] BYREF
  _BYTE v20[12]; // [rsp+88h] [rbp-150h] BYREF
  _BYTE v21[12]; // [rsp+98h] [rbp-140h] BYREF
  _BYTE v22[12]; // [rsp+A4h] [rbp-134h] BYREF
  _BYTE v23[16]; // [rsp+B0h] [rbp-128h] BYREF
  _BYTE v24[16]; // [rsp+C0h] [rbp-118h] BYREF
  _BYTE v25[16]; // [rsp+D0h] [rbp-108h] BYREF
  _BYTE v26[16]; // [rsp+E0h] [rbp-F8h] BYREF
  _BYTE v27[16]; // [rsp+F0h] [rbp-E8h] BYREF
  __int64 v28; // [rsp+100h] [rbp-D8h] BYREF
  __int64 v29; // [rsp+110h] [rbp-C8h] BYREF
  int v30; // [rsp+120h] [rbp-B8h] BYREF
  _BYTE v31[24]; // [rsp+128h] [rbp-B0h] BYREF
  _BYTE v32[92]; // [rsp+140h] [rbp-98h] BYREF
  float v33; // [rsp+19Ch] [rbp-3Ch]
  int v34; // [rsp+1A1h] [rbp-37h]
  float v35; // [rsp+1A8h] [rbp-30h]

  qmemcpy(v19, (const void *)sub_1E5DCD402B0((__int64)v26, a1, 1u), sizeof(v19));
  qmemcpy(v20, (const void *)sub_1E5DCD402B0((__int64)v27, a1, 2u), sizeof(v20));
  if ( !v19[8] && !v20[8] )
    return 0;
  v10 = sub_1E5DCD40B60(a1, 3u);
  v5 = 1.0;
  v13 = qword_1E5DD3EA130;
  if ( (unsigned int)qword_1E5DD3EA130(a1, 4) )
  {
    v14 = qword_1E5DD3EA108;
    v2 = qword_1E5DD3EA108(a1, 4);
    v5 = v2;
  }
  v4 = -16777216;
  if ( sub_1E5DCC55CA0(a1, 5u) )
  {
    v9 = sub_1E5DCD40B60(a1, 5u);
    v4 = v9;
  }
  v6 = 0.0;
  v15 = qword_1E5DD3EA130;
  if ( (unsigned int)qword_1E5DD3EA130(a1, 6) )
  {
    v16 = qword_1E5DD3EA108;
    v3 = qword_1E5DD3EA108(a1, 6);
    v6 = v3;
  }
  sub_1E5DCD3D3A0((__int64)&v30);
  v30 = 0;
  qmemcpy(v21, v19, sizeof(v21));
  qmemcpy(v22, v20, sizeof(v22));
  qmemcpy(v24, sub_1E5DCC7E580(&v28, (__int64)v21, (__int64)v23), sizeof(v24));
  sub_1E5DCD49FD0(v31, v24);
  v7 = v10;
  qmemcpy(v25, sub_1E5DCC7E580(&v29, (__int64)&v7, (__int64)v8), sizeof(v25));
  sub_1E5DCD49DB0(v32, v25);
  v34 = v4;
  v33 = v5;
  v35 = v6;
  v12 = qword_1E5DD769870;
  sub_1E5DCC29AA0(&v18, qword_1E5DD769870);
  v17 = v12 + 80;
  sub_1E5DCD498C0(v12 + 80, &v30);
  sub_1E5DCC29A90(&v18);
  v11 = 0;
  sub_1E5DCD3D200((__int64)&v30);
  return v11;
}

