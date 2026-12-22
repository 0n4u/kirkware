// RVA 0x143e60  size 873 B  kind function
// class -
// symbol sub_1E5DCD43E60  category unclassified
// body is Hex-Rays output, unmodified: 00143e60.c
// RVA 0x143E60  EA 0x1E5DCD43E60  size 873
// name sub_1E5DCD43E60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD43E60(__int64 a1)
{
  float v2; // xmm0_4
  int v3; // [rsp+20h] [rbp-1B8h]
  float v4; // [rsp+24h] [rbp-1B4h]
  float v5[3]; // [rsp+28h] [rbp-1B0h] BYREF
  int v6; // [rsp+38h] [rbp-1A0h]
  int v7; // [rsp+3Ch] [rbp-19Ch]
  int v8; // [rsp+40h] [rbp-198h]
  int v9; // [rsp+44h] [rbp-194h]
  int v10; // [rsp+48h] [rbp-190h]
  unsigned int v11; // [rsp+4Ch] [rbp-18Ch]
  float v12[3]; // [rsp+50h] [rbp-188h] BYREF
  __int64 v13; // [rsp+60h] [rbp-178h]
  _DWORD v14[4]; // [rsp+68h] [rbp-170h] BYREF
  _BYTE v15[8]; // [rsp+78h] [rbp-160h] BYREF
  __int64 (__fastcall *v16)(_QWORD, _QWORD); // [rsp+80h] [rbp-158h]
  double (__fastcall *v17)(_QWORD, _QWORD); // [rsp+88h] [rbp-150h]
  __int64 v18; // [rsp+90h] [rbp-148h]
  __int64 v19; // [rsp+98h] [rbp-140h] BYREF
  _BYTE v20[12]; // [rsp+A0h] [rbp-138h] BYREF
  _BYTE v21[12]; // [rsp+ACh] [rbp-12Ch] BYREF
  _BYTE v22[8]; // [rsp+B8h] [rbp-120h] BYREF
  _BYTE v23[16]; // [rsp+C0h] [rbp-118h] BYREF
  _BYTE v24[16]; // [rsp+D0h] [rbp-108h] BYREF
  _BYTE v25[16]; // [rsp+E0h] [rbp-F8h] BYREF
  _BYTE v26[16]; // [rsp+F0h] [rbp-E8h] BYREF
  __int64 v27; // [rsp+100h] [rbp-D8h] BYREF
  __int64 v28; // [rsp+110h] [rbp-C8h] BYREF
  int v29; // [rsp+120h] [rbp-B8h] BYREF
  _BYTE v30[24]; // [rsp+128h] [rbp-B0h] BYREF
  _BYTE v31[97]; // [rsp+140h] [rbp-98h] BYREF
  int v32; // [rsp+1A1h] [rbp-37h]
  float v33; // [rsp+1A8h] [rbp-30h]

  qmemcpy(v5, (const void *)sub_1E5DCD402B0((__int64)v25, a1, 1u), sizeof(v5));
  qmemcpy(v12, (const void *)sub_1E5DCD402B0((__int64)v26, a1, 2u), sizeof(v12));
  if ( !LOBYTE(v5[2])
    && ((float)(v5[0] - v12[0]) > (float)dword_1E5DD3EA644
     || (float)(v5[0] + v12[0]) < 0.0
     || (float)(v5[1] - v12[1]) > (float)dword_1E5DD3EA648
     || (float)(v5[1] + v12[1]) < 0.0) )
  {
    return 0;
  }
  v7 = sub_1E5DCD40B60(a1, 3u);
  v8 = sub_1E5DCD40B60(a1, 4u);
  v9 = sub_1E5DCD40B60(a1, 5u);
  v10 = sub_1E5DCD40B60(a1, 6u);
  v3 = -16777216;
  if ( sub_1E5DCC55CA0(a1, 7u) )
  {
    v6 = sub_1E5DCD40B60(a1, 7u);
    v3 = v6;
  }
  v4 = 0.0;
  v16 = qword_1E5DD3EA130;
  if ( (unsigned int)qword_1E5DD3EA130(a1, 8) )
  {
    v17 = qword_1E5DD3EA108;
    v2 = qword_1E5DD3EA108(a1, 8);
    v4 = v2;
  }
  sub_1E5DCD3D3A0((__int64)&v29);
  v29 = 6;
  qmemcpy(v20, v5, sizeof(v20));
  qmemcpy(v21, v12, sizeof(v21));
  qmemcpy(v23, sub_1E5DCC7E580(&v27, (__int64)v20, (__int64)v22), sizeof(v23));
  sub_1E5DCD49FD0(v30, v23);
  v14[0] = v7;
  v14[1] = v8;
  v14[2] = v9;
  v14[3] = v10;
  qmemcpy(v24, sub_1E5DCC7E580(&v28, (__int64)v14, (__int64)v15), sizeof(v24));
  sub_1E5DCD49DB0(v31, v24);
  v32 = v3;
  v33 = v4;
  v13 = qword_1E5DD769870;
  sub_1E5DCC29AA0(&v19, qword_1E5DD769870);
  v18 = v13 + 80;
  sub_1E5DCD498C0(v13 + 80, &v29);
  sub_1E5DCC29A90(&v19);
  v11 = 0;
  sub_1E5DCD3D200((__int64)&v29);
  return v11;
}

