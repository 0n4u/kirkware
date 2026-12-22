// RVA 0x144940  size 861 B  kind function
// class -
// symbol sub_1E5DCD44940  category unclassified
// body is Hex-Rays output, unmodified: 00144940.c
// RVA 0x144940  EA 0x1E5DCD44940  size 861
// name sub_1E5DCD44940
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD44940(__int64 a1)
{
  float v2; // xmm0_4
  int v3; // [rsp+20h] [rbp-208h]
  float v4; // [rsp+24h] [rbp-204h]
  int v5; // [rsp+28h] [rbp-200h] BYREF
  _BYTE v6[4]; // [rsp+2Ch] [rbp-1FCh] BYREF
  int v7; // [rsp+30h] [rbp-1F8h]
  int v8; // [rsp+34h] [rbp-1F4h]
  unsigned int v9; // [rsp+38h] [rbp-1F0h]
  __int64 v10; // [rsp+40h] [rbp-1E8h]
  __int64 (__fastcall *v11)(_QWORD, _QWORD); // [rsp+48h] [rbp-1E0h]
  double (__fastcall *v12)(_QWORD, _QWORD); // [rsp+50h] [rbp-1D8h]
  __int64 v13; // [rsp+58h] [rbp-1D0h]
  __int64 v14; // [rsp+60h] [rbp-1C8h] BYREF
  _BYTE v15[12]; // [rsp+68h] [rbp-1C0h] BYREF
  _BYTE v16[12]; // [rsp+78h] [rbp-1B0h] BYREF
  _BYTE v17[12]; // [rsp+88h] [rbp-1A0h] BYREF
  _BYTE v18[12]; // [rsp+98h] [rbp-190h] BYREF
  _BYTE v19[16]; // [rsp+B0h] [rbp-178h] BYREF
  _BYTE v20[16]; // [rsp+C0h] [rbp-168h] BYREF
  _BYTE v21[12]; // [rsp+D0h] [rbp-158h] BYREF
  _BYTE v22[12]; // [rsp+DCh] [rbp-14Ch] BYREF
  _BYTE v23[12]; // [rsp+E8h] [rbp-140h] BYREF
  _BYTE v24[12]; // [rsp+F4h] [rbp-134h] BYREF
  _BYTE v25[8]; // [rsp+100h] [rbp-128h] BYREF
  _BYTE v26[16]; // [rsp+108h] [rbp-120h] BYREF
  _BYTE v27[16]; // [rsp+118h] [rbp-110h] BYREF
  _BYTE v28[16]; // [rsp+128h] [rbp-100h] BYREF
  _BYTE v29[16]; // [rsp+138h] [rbp-F0h] BYREF
  __int64 v30; // [rsp+148h] [rbp-E0h] BYREF
  _QWORD v31[3]; // [rsp+158h] [rbp-D0h] BYREF
  int v32; // [rsp+170h] [rbp-B8h] BYREF
  _BYTE v33[24]; // [rsp+178h] [rbp-B0h] BYREF
  _BYTE v34[97]; // [rsp+190h] [rbp-98h] BYREF
  int v35; // [rsp+1F1h] [rbp-37h]
  float v36; // [rsp+1F8h] [rbp-30h]

  qmemcpy(v15, (const void *)sub_1E5DCD402B0((__int64)v26, a1, 1u), sizeof(v15));
  qmemcpy(v16, (const void *)sub_1E5DCD402B0((__int64)v27, a1, 2u), sizeof(v16));
  qmemcpy(v17, (const void *)sub_1E5DCD402B0((__int64)v28, a1, 3u), sizeof(v17));
  qmemcpy(v18, (const void *)sub_1E5DCD402B0((__int64)v29, a1, 4u), sizeof(v18));
  if ( !v15[8] && !v16[8] && !v17[8] && !v18[8] )
    return 0;
  v8 = sub_1E5DCD40B60(a1, 5u);
  v3 = -16777216;
  if ( sub_1E5DCC55CA0(a1, 6u) )
  {
    v7 = sub_1E5DCD40B60(a1, 6u);
    v3 = v7;
  }
  v4 = 0.0;
  v11 = qword_1E5DD3EA130;
  if ( (unsigned int)qword_1E5DD3EA130(a1, 7) )
  {
    v12 = qword_1E5DD3EA108;
    v2 = qword_1E5DD3EA108(a1, 7);
    v4 = v2;
  }
  sub_1E5DCD3D3A0((__int64)&v32);
  v32 = 5;
  qmemcpy(v21, v15, sizeof(v21));
  qmemcpy(v22, v16, sizeof(v22));
  qmemcpy(v23, v17, sizeof(v23));
  qmemcpy(v24, v18, sizeof(v24));
  qmemcpy(v19, sub_1E5DCC7E580(&v30, (__int64)v21, (__int64)v25), sizeof(v19));
  sub_1E5DCD49FD0(v33, v19);
  v5 = v8;
  qmemcpy(v20, sub_1E5DCC7E580(v31, (__int64)&v5, (__int64)v6), sizeof(v20));
  sub_1E5DCD49DB0(v34, v20);
  v35 = v3;
  v34[96] = 1;
  v36 = v4;
  v10 = qword_1E5DD769870;
  sub_1E5DCC29AA0(&v14, qword_1E5DD769870);
  v13 = v10 + 80;
  sub_1E5DCD498C0(v10 + 80, &v32);
  sub_1E5DCC29A90(&v14);
  v9 = 0;
  sub_1E5DCD3D200((__int64)&v32);
  return v9;
}

