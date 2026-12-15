// RVA 0x143ab0  size 944 B  kind function
// class -
// symbol sub_1E5DCD43AB0  category unclassified
// body is Hex-Rays output, unmodified: 00143ab0.c
// RVA 0x143AB0  EA 0x1E5DCD43AB0  size 944
// name sub_1E5DCD43AB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD43AB0(__int64 a1)
{
  float v1; // xmm0_4
  float v3; // xmm0_4
  float v4; // xmm0_4
  int v5; // [rsp+20h] [rbp-1C8h]
  float v6; // [rsp+24h] [rbp-1C4h]
  float v7; // [rsp+28h] [rbp-1C0h]
  int v8; // [rsp+2Ch] [rbp-1BCh] BYREF
  _BYTE v9[8]; // [rsp+30h] [rbp-1B8h] BYREF
  float v10[3]; // [rsp+38h] [rbp-1B0h] BYREF
  int v11; // [rsp+48h] [rbp-1A0h]
  int v12; // [rsp+4Ch] [rbp-19Ch]
  float v13; // [rsp+50h] [rbp-198h]
  unsigned int v14; // [rsp+54h] [rbp-194h]
  float v15[3]; // [rsp+58h] [rbp-190h] BYREF
  __int64 v16; // [rsp+68h] [rbp-180h]
  double (__fastcall *v17)(_QWORD, _QWORD); // [rsp+70h] [rbp-178h]
  __int64 (__fastcall *v18)(_QWORD, _QWORD); // [rsp+78h] [rbp-170h]
  double (__fastcall *v19)(_QWORD, _QWORD); // [rsp+80h] [rbp-168h]
  __int64 (__fastcall *v20)(_QWORD, _QWORD); // [rsp+88h] [rbp-160h]
  double (__fastcall *v21)(_QWORD, _QWORD); // [rsp+90h] [rbp-158h]
  __int64 v22; // [rsp+98h] [rbp-150h]
  __int64 v23; // [rsp+A0h] [rbp-148h] BYREF
  _BYTE v24[12]; // [rsp+A8h] [rbp-140h] BYREF
  _BYTE v25[12]; // [rsp+B4h] [rbp-134h] BYREF
  _BYTE v26[16]; // [rsp+C0h] [rbp-128h] BYREF
  _BYTE v27[16]; // [rsp+D0h] [rbp-118h] BYREF
  _BYTE v28[16]; // [rsp+E0h] [rbp-108h] BYREF
  _BYTE v29[16]; // [rsp+F0h] [rbp-F8h] BYREF
  _BYTE v30[16]; // [rsp+100h] [rbp-E8h] BYREF
  int v31; // [rsp+110h] [rbp-D8h] BYREF
  _BYTE v32[24]; // [rsp+118h] [rbp-D0h] BYREF
  _BYTE v33[92]; // [rsp+130h] [rbp-B8h] BYREF
  float v34; // [rsp+18Ch] [rbp-5Ch]
  int v35; // [rsp+191h] [rbp-57h]
  float v36; // [rsp+198h] [rbp-50h]
  float v37; // [rsp+1A0h] [rbp-48h]
  __int64 v38; // [rsp+1B0h] [rbp-38h] BYREF
  _QWORD v39[5]; // [rsp+1C0h] [rbp-28h] BYREF

  v17 = qword_1E5DD3EA108;
  v1 = qword_1E5DD3EA108(a1, 1);
  v13 = v1;
  qmemcpy(v10, (const void *)sub_1E5DCD402B0((__int64)v29, a1, 2u), sizeof(v10));
  qmemcpy(v15, (const void *)sub_1E5DCD402B0((__int64)v30, a1, 3u), sizeof(v15));
  if ( !LOBYTE(v10[2])
    && ((float)(v10[0] - v15[0]) > (float)dword_1E5DD3EA644
     || (float)(v10[0] + v15[0]) < 0.0
     || (float)(v10[1] - v15[1]) > (float)dword_1E5DD3EA648
     || (float)(v10[1] + v15[1]) < 0.0) )
  {
    return 0;
  }
  v12 = sub_1E5DCD40B60(a1, 4u);
  v6 = 1.0;
  v18 = qword_1E5DD3EA130;
  if ( (unsigned int)qword_1E5DD3EA130(a1, 5) )
  {
    v19 = qword_1E5DD3EA108;
    v3 = qword_1E5DD3EA108(a1, 5);
    v6 = v3;
  }
  v5 = -16777216;
  if ( sub_1E5DCC55CA0(a1, 6u) )
  {
    v11 = sub_1E5DCD40B60(a1, 6u);
    v5 = v11;
  }
  v7 = 0.0;
  v20 = qword_1E5DD3EA130;
  if ( (unsigned int)qword_1E5DD3EA130(a1, 7) )
  {
    v21 = qword_1E5DD3EA108;
    v4 = qword_1E5DD3EA108(a1, 7);
    v7 = v4;
  }
  sub_1E5DCD3D3A0((__int64)&v31);
  v31 = 3;
  qmemcpy(v24, v10, sizeof(v24));
  qmemcpy(v25, v15, sizeof(v25));
  qmemcpy(v27, sub_1E5DCC7E580(&v38, (__int64)v24, (__int64)v26), sizeof(v27));
  sub_1E5DCD49FD0(v32, v27);
  v8 = v12;
  qmemcpy(v28, sub_1E5DCC7E580(v39, (__int64)&v8, (__int64)v9), sizeof(v28));
  sub_1E5DCD49DB0(v33, v28);
  v35 = v5;
  v34 = v6;
  v36 = v7;
  v37 = v13;
  v16 = qword_1E5DD769870;
  sub_1E5DCC29AA0(&v23, qword_1E5DD769870);
  v22 = v16 + 80;
  sub_1E5DCD498C0(v16 + 80, &v31);
  sub_1E5DCC29A90(&v23);
  v14 = 0;
  sub_1E5DCD3D200((__int64)&v31);
  return v14;
}

