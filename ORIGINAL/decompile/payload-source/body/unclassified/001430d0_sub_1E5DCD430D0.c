// RVA 0x1430d0  size 773 B  kind function
// class -
// symbol sub_1E5DCD430D0  category unclassified
// body is Hex-Rays output, unmodified: 001430d0.c
// RVA 0x1430D0  EA 0x1E5DCD430D0  size 773
// name sub_1E5DCD430D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD430D0(__int64 a1)
{
  float v2; // xmm0_4
  int v3; // [rsp+20h] [rbp-1A8h]
  float v4; // [rsp+24h] [rbp-1A4h]
  int v5; // [rsp+28h] [rbp-1A0h] BYREF
  _BYTE v6[4]; // [rsp+2Ch] [rbp-19Ch] BYREF
  float v7[3]; // [rsp+30h] [rbp-198h] BYREF
  int v8; // [rsp+40h] [rbp-188h]
  int v9; // [rsp+44h] [rbp-184h]
  unsigned int v10; // [rsp+48h] [rbp-180h]
  float v11[3]; // [rsp+50h] [rbp-178h] BYREF
  __int64 v12; // [rsp+60h] [rbp-168h]
  __int64 (__fastcall *v13)(_QWORD, _QWORD); // [rsp+68h] [rbp-160h]
  double (__fastcall *v14)(_QWORD, _QWORD); // [rsp+70h] [rbp-158h]
  __int64 v15; // [rsp+78h] [rbp-150h]
  __int64 v16; // [rsp+80h] [rbp-148h] BYREF
  _BYTE v17[12]; // [rsp+88h] [rbp-140h] BYREF
  _BYTE v18[12]; // [rsp+94h] [rbp-134h] BYREF
  _BYTE v19[16]; // [rsp+A0h] [rbp-128h] BYREF
  _BYTE v20[16]; // [rsp+B0h] [rbp-118h] BYREF
  _BYTE v21[16]; // [rsp+C0h] [rbp-108h] BYREF
  _BYTE v22[16]; // [rsp+D0h] [rbp-F8h] BYREF
  _BYTE v23[16]; // [rsp+E0h] [rbp-E8h] BYREF
  __int64 v24; // [rsp+F0h] [rbp-D8h] BYREF
  __int64 v25; // [rsp+100h] [rbp-C8h] BYREF
  int v26; // [rsp+110h] [rbp-B8h] BYREF
  _BYTE v27[24]; // [rsp+118h] [rbp-B0h] BYREF
  _BYTE v28[97]; // [rsp+130h] [rbp-98h] BYREF
  int v29; // [rsp+191h] [rbp-37h]
  float v30; // [rsp+198h] [rbp-30h]

  qmemcpy(v7, (const void *)sub_1E5DCD402B0((__int64)v22, a1, 1u), sizeof(v7));
  qmemcpy(v11, (const void *)sub_1E5DCD402B0((__int64)v23, a1, 2u), sizeof(v11));
  if ( !LOBYTE(v7[2])
    && ((float)(v7[0] - v11[0]) > (float)dword_1E5DD3EA644
     || (float)(v7[0] + v11[0]) < 0.0
     || (float)(v7[1] - v11[1]) > (float)dword_1E5DD3EA648
     || (float)(v7[1] + v11[1]) < 0.0) )
  {
    return 0;
  }
  v9 = sub_1E5DCD40B60(a1, 3u);
  v3 = -16777216;
  if ( sub_1E5DCC55CA0(a1, 4u) )
  {
    v8 = sub_1E5DCD40B60(a1, 4u);
    v3 = v8;
  }
  v4 = 0.0;
  v13 = qword_1E5DD3EA130;
  if ( (unsigned int)qword_1E5DD3EA130(a1, 5) )
  {
    v14 = qword_1E5DD3EA108;
    v2 = qword_1E5DD3EA108(a1, 5);
    v4 = v2;
  }
  sub_1E5DCD3D3A0((__int64)&v26);
  v26 = 3;
  qmemcpy(v17, v7, sizeof(v17));
  qmemcpy(v18, v11, sizeof(v18));
  qmemcpy(v20, sub_1E5DCC7E580(&v24, (__int64)v17, (__int64)v19), sizeof(v20));
  sub_1E5DCD49FD0(v27, v20);
  v5 = v9;
  qmemcpy(v21, sub_1E5DCC7E580(&v25, (__int64)&v5, (__int64)v6), sizeof(v21));
  sub_1E5DCD49DB0(v28, v21);
  v29 = v3;
  v28[96] = 1;
  v30 = v4;
  v12 = qword_1E5DD769870;
  sub_1E5DCC29AA0(&v16, qword_1E5DD769870);
  v15 = v12 + 80;
  sub_1E5DCD498C0(v12 + 80, &v26);
  sub_1E5DCC29A90(&v16);
  v10 = 0;
  sub_1E5DCD3D200((__int64)&v26);
  return v10;
}

