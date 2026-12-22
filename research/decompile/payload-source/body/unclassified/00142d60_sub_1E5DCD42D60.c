// RVA 0x142d60  size 874 B  kind function
// class -
// symbol sub_1E5DCD42D60  category unclassified
// body is Hex-Rays output, unmodified: 00142d60.c
// RVA 0x142D60  EA 0x1E5DCD42D60  size 874
// name sub_1E5DCD42D60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD42D60(__int64 a1)
{
  float v2; // xmm0_4
  float v3; // xmm0_4
  int v4; // [rsp+20h] [rbp-1D8h]
  float v5; // [rsp+24h] [rbp-1D4h]
  float v6; // [rsp+28h] [rbp-1D0h]
  int v7; // [rsp+2Ch] [rbp-1CCh] BYREF
  _BYTE v8[4]; // [rsp+30h] [rbp-1C8h] BYREF
  int v9; // [rsp+34h] [rbp-1C4h]
  int v10; // [rsp+38h] [rbp-1C0h]
  unsigned int v11; // [rsp+3Ch] [rbp-1BCh]
  __int64 v12; // [rsp+40h] [rbp-1B8h]
  __int64 (__fastcall *v13)(_QWORD, _QWORD); // [rsp+48h] [rbp-1B0h]
  double (__fastcall *v14)(_QWORD, _QWORD); // [rsp+50h] [rbp-1A8h]
  __int64 (__fastcall *v15)(_QWORD, _QWORD); // [rsp+58h] [rbp-1A0h]
  double (__fastcall *v16)(_QWORD, _QWORD); // [rsp+60h] [rbp-198h]
  __int64 v17; // [rsp+68h] [rbp-190h]
  __int64 v18; // [rsp+70h] [rbp-188h] BYREF
  _BYTE v19[12]; // [rsp+78h] [rbp-180h] BYREF
  _BYTE v20[12]; // [rsp+88h] [rbp-170h] BYREF
  _BYTE v21[12]; // [rsp+98h] [rbp-160h] BYREF
  _BYTE v22[12]; // [rsp+A8h] [rbp-150h] BYREF
  _BYTE v23[12]; // [rsp+B4h] [rbp-144h] BYREF
  _BYTE v24[12]; // [rsp+C0h] [rbp-138h] BYREF
  _BYTE v25[4]; // [rsp+CCh] [rbp-12Ch] BYREF
  _BYTE v26[16]; // [rsp+D0h] [rbp-128h] BYREF
  _BYTE v27[16]; // [rsp+E0h] [rbp-118h] BYREF
  _BYTE v28[16]; // [rsp+F0h] [rbp-108h] BYREF
  _BYTE v29[16]; // [rsp+100h] [rbp-F8h] BYREF
  _BYTE v30[16]; // [rsp+110h] [rbp-E8h] BYREF
  __int64 v31; // [rsp+120h] [rbp-D8h] BYREF
  __int64 v32; // [rsp+130h] [rbp-C8h] BYREF
  int v33; // [rsp+140h] [rbp-B8h] BYREF
  _BYTE v34[24]; // [rsp+148h] [rbp-B0h] BYREF
  _BYTE v35[92]; // [rsp+160h] [rbp-98h] BYREF
  float v36; // [rsp+1BCh] [rbp-3Ch]
  int v37; // [rsp+1C1h] [rbp-37h]
  float v38; // [rsp+1C8h] [rbp-30h]

  qmemcpy(v19, (const void *)sub_1E5DCD402B0((__int64)v28, a1, 1u), sizeof(v19));
  qmemcpy(v20, (const void *)sub_1E5DCD402B0((__int64)v29, a1, 2u), sizeof(v20));
  qmemcpy(v21, (const void *)sub_1E5DCD402B0((__int64)v30, a1, 3u), sizeof(v21));
  if ( !v19[8] && !v20[8] && !v21[8] )
    return 0;
  v10 = sub_1E5DCD40B60(a1, 4u);
  v5 = 1.0;
  v13 = qword_1E5DD3EA130;
  if ( (unsigned int)qword_1E5DD3EA130(a1, 5) )
  {
    v14 = qword_1E5DD3EA108;
    v2 = qword_1E5DD3EA108(a1, 5);
    v5 = v2;
  }
  v4 = -16777216;
  if ( sub_1E5DCC55CA0(a1, 6u) )
  {
    v9 = sub_1E5DCD40B60(a1, 6u);
    v4 = v9;
  }
  v6 = 0.0;
  v15 = qword_1E5DD3EA130;
  if ( (unsigned int)qword_1E5DD3EA130(a1, 7) )
  {
    v16 = qword_1E5DD3EA108;
    v3 = qword_1E5DD3EA108(a1, 7);
    v6 = v3;
  }
  sub_1E5DCD3D3A0((__int64)&v33);
  v33 = 2;
  qmemcpy(v22, v19, sizeof(v22));
  qmemcpy(v23, v20, sizeof(v23));
  qmemcpy(v24, v21, sizeof(v24));
  qmemcpy(v26, sub_1E5DCC7E580(&v31, (__int64)v22, (__int64)v25), sizeof(v26));
  sub_1E5DCD49FD0(v34, v26);
  v7 = v10;
  qmemcpy(v27, sub_1E5DCC7E580(&v32, (__int64)&v7, (__int64)v8), sizeof(v27));
  sub_1E5DCD49DB0(v35, v27);
  v37 = v4;
  v36 = v5;
  v38 = v6;
  v12 = qword_1E5DD769870;
  sub_1E5DCC29AA0(&v18, qword_1E5DD769870);
  v17 = v12 + 80;
  sub_1E5DCD498C0(v12 + 80, &v33);
  sub_1E5DCC29A90(&v18);
  v11 = 0;
  sub_1E5DCD3D200((__int64)&v33);
  return v11;
}

