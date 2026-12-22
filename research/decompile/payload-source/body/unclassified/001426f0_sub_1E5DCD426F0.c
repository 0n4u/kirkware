// RVA 0x1426f0  size 861 B  kind function
// class -
// symbol sub_1E5DCD426F0  category unclassified
// body is Hex-Rays output, unmodified: 001426f0.c
// RVA 0x1426F0  EA 0x1E5DCD426F0  size 861
// name sub_1E5DCD426F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD426F0(__int64 a1)
{
  float v1; // xmm0_4
  float v3; // xmm0_4
  float v4; // xmm0_4
  int v5; // [rsp+20h] [rbp-198h]
  float v6; // [rsp+24h] [rbp-194h]
  float v7; // [rsp+28h] [rbp-190h]
  float v8; // [rsp+2Ch] [rbp-18Ch]
  int v9; // [rsp+30h] [rbp-188h] BYREF
  char v10[4]; // [rsp+34h] [rbp-184h] BYREF
  float v11[3]; // [rsp+38h] [rbp-180h] BYREF
  int v12; // [rsp+48h] [rbp-170h]
  int v13; // [rsp+4Ch] [rbp-16Ch]
  unsigned int v14; // [rsp+50h] [rbp-168h]
  __int64 v15; // [rsp+58h] [rbp-160h]
  double (__fastcall *v16)(_QWORD, _QWORD); // [rsp+60h] [rbp-158h]
  __int64 (__fastcall *v17)(_QWORD, _QWORD); // [rsp+68h] [rbp-150h]
  double (__fastcall *v18)(_QWORD, _QWORD); // [rsp+70h] [rbp-148h]
  __int64 (__fastcall *v19)(_QWORD, _QWORD); // [rsp+78h] [rbp-140h]
  double (__fastcall *v20)(_QWORD, _QWORD); // [rsp+80h] [rbp-138h]
  __int64 v21; // [rsp+88h] [rbp-130h]
  __int64 v22; // [rsp+90h] [rbp-128h] BYREF
  _BYTE v23[12]; // [rsp+98h] [rbp-120h] BYREF
  char v24[12]; // [rsp+A4h] [rbp-114h] BYREF
  _BYTE v25[16]; // [rsp+B0h] [rbp-108h] BYREF
  _BYTE v26[16]; // [rsp+C0h] [rbp-F8h] BYREF
  char v27[16]; // [rsp+D0h] [rbp-E8h] BYREF
  int v28; // [rsp+E0h] [rbp-D8h] BYREF
  char v29[24]; // [rsp+E8h] [rbp-D0h] BYREF
  char v30[88]; // [rsp+100h] [rbp-B8h] BYREF
  float v31; // [rsp+158h] [rbp-60h]
  float v32; // [rsp+15Ch] [rbp-5Ch]
  int v33; // [rsp+161h] [rbp-57h]
  float v34; // [rsp+168h] [rbp-50h]
  __int64 v35; // [rsp+180h] [rbp-38h] BYREF
  __int64 v36[5]; // [rsp+190h] [rbp-28h] BYREF

  qmemcpy(v11, (const void *)sub_1E5DCD402B0((__int64)v27, a1, 1u), sizeof(v11));
  v13 = sub_1E5DCD40B60(a1, 2u);
  v16 = qword_1E5DD3EA108;
  v1 = qword_1E5DD3EA108(a1, 3);
  v6 = v1;
  if ( !LOBYTE(v11[2])
    && ((float)(v11[0] - v1) > (float)dword_1E5DD3EA644
     || (float)(v11[0] + v1) < 0.0
     || (float)(v11[1] - v1) > (float)dword_1E5DD3EA648
     || (float)(v11[1] + v1) < 0.0) )
  {
    return 0;
  }
  v7 = 1.0;
  v17 = qword_1E5DD3EA130;
  if ( (unsigned int)qword_1E5DD3EA130(a1, 4) )
  {
    v18 = qword_1E5DD3EA108;
    v3 = qword_1E5DD3EA108(a1, 4);
    v7 = v3;
  }
  v5 = -16777216;
  if ( sub_1E5DCC55CA0(a1, 5u) )
  {
    v12 = sub_1E5DCD40B60(a1, 5u);
    v5 = v12;
  }
  v8 = 0.0;
  v19 = qword_1E5DD3EA130;
  if ( (unsigned int)qword_1E5DD3EA130(a1, 6) )
  {
    v20 = qword_1E5DD3EA108;
    v4 = qword_1E5DD3EA108(a1, 6);
    v8 = v4;
  }
  sub_1E5DCD3D3A0((__int64)&v28);
  v28 = 1;
  qmemcpy(v23, v11, sizeof(v23));
  qmemcpy(v25, sub_1E5DCC7E580(&v35, (__int64)v23, (__int64)v24), sizeof(v25));
  sub_1E5DCD49FD0(v29, v25);
  v9 = v13;
  qmemcpy(v26, sub_1E5DCC7E580(v36, (__int64)&v9, (__int64)v10), sizeof(v26));
  sub_1E5DCD49DB0(v30, v26);
  v33 = v5;
  v31 = v6;
  v32 = v7;
  v34 = v8;
  v15 = qword_1E5DD769870;
  sub_1E5DCC29AA0(&v22, qword_1E5DD769870);
  v21 = v15 + 80;
  sub_1E5DCD498C0(v15 + 80, &v28);
  sub_1E5DCC29A90(&v22);
  v14 = 0;
  sub_1E5DCD3D200((__int64)&v28);
  return v14;
}

