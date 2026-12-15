// RVA 0x144ca0  size 963 B  kind function
// class -
// symbol sub_1E5DCD44CA0  category unclassified
// body is Hex-Rays output, unmodified: 00144ca0.c
// RVA 0x144CA0  EA 0x1E5DCD44CA0  size 963
// name sub_1E5DCD44CA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD44CA0(__int64 a1)
{
  float v2; // xmm0_4
  float v3; // xmm0_4
  int v4; // [rsp+20h] [rbp-218h]
  float v5; // [rsp+24h] [rbp-214h]
  float v6; // [rsp+28h] [rbp-210h]
  int v7; // [rsp+2Ch] [rbp-20Ch] BYREF
  _BYTE v8[4]; // [rsp+30h] [rbp-208h] BYREF
  int v9; // [rsp+34h] [rbp-204h]
  int v10; // [rsp+38h] [rbp-200h]
  unsigned int v11; // [rsp+3Ch] [rbp-1FCh]
  __int64 v12; // [rsp+40h] [rbp-1F8h]
  __int64 (__fastcall *v13)(_QWORD, _QWORD); // [rsp+48h] [rbp-1F0h]
  double (__fastcall *v14)(_QWORD, _QWORD); // [rsp+50h] [rbp-1E8h]
  __int64 (__fastcall *v15)(_QWORD, _QWORD); // [rsp+58h] [rbp-1E0h]
  double (__fastcall *v16)(_QWORD, _QWORD); // [rsp+60h] [rbp-1D8h]
  __int64 v17; // [rsp+68h] [rbp-1D0h]
  __int64 v18; // [rsp+70h] [rbp-1C8h] BYREF
  _BYTE v19[12]; // [rsp+78h] [rbp-1C0h] BYREF
  _BYTE v20[12]; // [rsp+88h] [rbp-1B0h] BYREF
  _BYTE v21[12]; // [rsp+98h] [rbp-1A0h] BYREF
  _BYTE v22[12]; // [rsp+A8h] [rbp-190h] BYREF
  _BYTE v23[16]; // [rsp+C0h] [rbp-178h] BYREF
  _BYTE v24[16]; // [rsp+D0h] [rbp-168h] BYREF
  _BYTE v25[12]; // [rsp+E0h] [rbp-158h] BYREF
  _BYTE v26[12]; // [rsp+ECh] [rbp-14Ch] BYREF
  _BYTE v27[12]; // [rsp+F8h] [rbp-140h] BYREF
  _BYTE v28[12]; // [rsp+104h] [rbp-134h] BYREF
  _BYTE v29[8]; // [rsp+110h] [rbp-128h] BYREF
  _BYTE v30[16]; // [rsp+118h] [rbp-120h] BYREF
  _BYTE v31[16]; // [rsp+128h] [rbp-110h] BYREF
  _BYTE v32[16]; // [rsp+138h] [rbp-100h] BYREF
  _BYTE v33[16]; // [rsp+148h] [rbp-F0h] BYREF
  __int64 v34; // [rsp+158h] [rbp-E0h] BYREF
  _QWORD v35[3]; // [rsp+168h] [rbp-D0h] BYREF
  int v36; // [rsp+180h] [rbp-B8h] BYREF
  _BYTE v37[24]; // [rsp+188h] [rbp-B0h] BYREF
  _BYTE v38[92]; // [rsp+1A0h] [rbp-98h] BYREF
  float v39; // [rsp+1FCh] [rbp-3Ch]
  int v40; // [rsp+201h] [rbp-37h]
  float v41; // [rsp+208h] [rbp-30h]

  qmemcpy(v19, (const void *)sub_1E5DCD402B0((__int64)v30, a1, 1u), sizeof(v19));
  qmemcpy(v20, (const void *)sub_1E5DCD402B0((__int64)v31, a1, 2u), sizeof(v20));
  qmemcpy(v21, (const void *)sub_1E5DCD402B0((__int64)v32, a1, 3u), sizeof(v21));
  qmemcpy(v22, (const void *)sub_1E5DCD402B0((__int64)v33, a1, 4u), sizeof(v22));
  if ( !v19[8] && !v20[8] && !v21[8] && !v22[8] )
    return 0;
  v10 = sub_1E5DCD40B60(a1, 5u);
  v5 = 1.0;
  v13 = qword_1E5DD3EA130;
  if ( (unsigned int)qword_1E5DD3EA130(a1, 6) )
  {
    v14 = qword_1E5DD3EA108;
    v2 = qword_1E5DD3EA108(a1, 6);
    v5 = v2;
  }
  v4 = -16777216;
  if ( sub_1E5DCC55CA0(a1, 7u) )
  {
    v9 = sub_1E5DCD40B60(a1, 7u);
    v4 = v9;
  }
  v6 = 0.0;
  v15 = qword_1E5DD3EA130;
  if ( (unsigned int)qword_1E5DD3EA130(a1, 8) )
  {
    v16 = qword_1E5DD3EA108;
    v3 = qword_1E5DD3EA108(a1, 8);
    v6 = v3;
  }
  sub_1E5DCD3D3A0((__int64)&v36);
  v36 = 5;
  qmemcpy(v25, v19, sizeof(v25));
  qmemcpy(v26, v20, sizeof(v26));
  qmemcpy(v27, v21, sizeof(v27));
  qmemcpy(v28, v22, sizeof(v28));
  qmemcpy(v23, sub_1E5DCC7E580(&v34, (__int64)v25, (__int64)v29), sizeof(v23));
  sub_1E5DCD49FD0(v37, v23);
  v7 = v10;
  qmemcpy(v24, sub_1E5DCC7E580(v35, (__int64)&v7, (__int64)v8), sizeof(v24));
  sub_1E5DCD49DB0(v38, v24);
  v40 = v4;
  v39 = v5;
  v41 = v6;
  v12 = qword_1E5DD769870;
  sub_1E5DCC29AA0(&v18, qword_1E5DD769870);
  v17 = v12 + 80;
  sub_1E5DCD498C0(v12 + 80, &v36);
  sub_1E5DCC29A90(&v18);
  v11 = 0;
  sub_1E5DCD3D200((__int64)&v36);
  return v11;
}

