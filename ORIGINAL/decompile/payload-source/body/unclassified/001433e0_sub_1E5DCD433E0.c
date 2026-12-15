// RVA 0x1433e0  size 884 B  kind function
// class -
// symbol sub_1E5DCD433E0  category unclassified
// body is Hex-Rays output, unmodified: 001433e0.c
// RVA 0x1433E0  EA 0x1E5DCD433E0  size 884
// name sub_1E5DCD433E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD433E0(__int64 a1)
{
  float v2; // xmm0_4
  float v3; // xmm0_4
  int v4; // [rsp+20h] [rbp-1B8h]
  float v5; // [rsp+24h] [rbp-1B4h]
  float v6; // [rsp+28h] [rbp-1B0h]
  int v7; // [rsp+2Ch] [rbp-1ACh] BYREF
  _BYTE v8[8]; // [rsp+30h] [rbp-1A8h] BYREF
  float v9[3]; // [rsp+38h] [rbp-1A0h] BYREF
  int v10; // [rsp+48h] [rbp-190h]
  int v11; // [rsp+4Ch] [rbp-18Ch]
  unsigned int v12; // [rsp+50h] [rbp-188h]
  float v13[3]; // [rsp+58h] [rbp-180h] BYREF
  __int64 v14; // [rsp+68h] [rbp-170h]
  __int64 (__fastcall *v15)(_QWORD, _QWORD); // [rsp+70h] [rbp-168h]
  double (__fastcall *v16)(_QWORD, _QWORD); // [rsp+78h] [rbp-160h]
  __int64 (__fastcall *v17)(_QWORD, _QWORD); // [rsp+80h] [rbp-158h]
  double (__fastcall *v18)(_QWORD, _QWORD); // [rsp+88h] [rbp-150h]
  __int64 v19; // [rsp+90h] [rbp-148h]
  __int64 v20; // [rsp+98h] [rbp-140h] BYREF
  _BYTE v21[12]; // [rsp+A0h] [rbp-138h] BYREF
  _BYTE v22[12]; // [rsp+ACh] [rbp-12Ch] BYREF
  _BYTE v23[8]; // [rsp+B8h] [rbp-120h] BYREF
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

  qmemcpy(v9, (const void *)sub_1E5DCD402B0((__int64)v26, a1, 1u), sizeof(v9));
  qmemcpy(v13, (const void *)sub_1E5DCD402B0((__int64)v27, a1, 2u), sizeof(v13));
  if ( !LOBYTE(v9[2])
    && ((float)(v9[0] - v13[0]) > (float)dword_1E5DD3EA644
     || (float)(v9[0] + v13[0]) < 0.0
     || (float)(v9[1] - v13[1]) > (float)dword_1E5DD3EA648
     || (float)(v9[1] + v13[1]) < 0.0) )
  {
    return 0;
  }
  v11 = sub_1E5DCD40B60(a1, 3u);
  v5 = 1.0;
  v15 = qword_1E5DD3EA130;
  if ( (unsigned int)qword_1E5DD3EA130(a1, 4) )
  {
    v16 = qword_1E5DD3EA108;
    v2 = qword_1E5DD3EA108(a1, 4);
    v5 = v2;
  }
  v4 = -16777216;
  if ( sub_1E5DCC55CA0(a1, 5u) )
  {
    v10 = sub_1E5DCD40B60(a1, 5u);
    v4 = v10;
  }
  v6 = 0.0;
  v17 = qword_1E5DD3EA130;
  if ( (unsigned int)qword_1E5DD3EA130(a1, 6) )
  {
    v18 = qword_1E5DD3EA108;
    v3 = qword_1E5DD3EA108(a1, 6);
    v6 = v3;
  }
  sub_1E5DCD3D3A0((__int64)&v30);
  v30 = 3;
  qmemcpy(v21, v9, sizeof(v21));
  qmemcpy(v22, v13, sizeof(v22));
  qmemcpy(v24, sub_1E5DCC7E580(&v28, (__int64)v21, (__int64)v23), sizeof(v24));
  sub_1E5DCD49FD0(v31, v24);
  v7 = v11;
  qmemcpy(v25, sub_1E5DCC7E580(&v29, (__int64)&v7, (__int64)v8), sizeof(v25));
  sub_1E5DCD49DB0(v32, v25);
  v34 = v4;
  v33 = v5;
  v35 = v6;
  v14 = qword_1E5DD769870;
  sub_1E5DCC29AA0(&v20, qword_1E5DD769870);
  v19 = v14 + 80;
  sub_1E5DCD498C0(v14 + 80, &v30);
  sub_1E5DCC29A90(&v20);
  v12 = 0;
  sub_1E5DCD3D200((__int64)&v30);
  return v12;
}

