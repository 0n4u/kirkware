// RVA 0x143760  size 833 B  kind function
// class -
// symbol sub_1E5DCD43760  category unclassified
// body is Hex-Rays output, unmodified: 00143760.c
// RVA 0x143760  EA 0x1E5DCD43760  size 833
// name sub_1E5DCD43760
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD43760(__int64 a1)
{
  float v1; // xmm0_4
  float v3; // xmm0_4
  int v4; // [rsp+20h] [rbp-1A8h]
  float v5; // [rsp+24h] [rbp-1A4h]
  int v6; // [rsp+28h] [rbp-1A0h] BYREF
  _BYTE v7[4]; // [rsp+2Ch] [rbp-19Ch] BYREF
  float v8[3]; // [rsp+30h] [rbp-198h] BYREF
  int v9; // [rsp+40h] [rbp-188h]
  int v10; // [rsp+44h] [rbp-184h]
  float v11; // [rsp+48h] [rbp-180h]
  unsigned int v12; // [rsp+4Ch] [rbp-17Ch]
  float v13[3]; // [rsp+50h] [rbp-178h] BYREF
  __int64 v14; // [rsp+60h] [rbp-168h]
  double (__fastcall *v15)(_QWORD, _QWORD); // [rsp+68h] [rbp-160h]
  __int64 (__fastcall *v16)(_QWORD, _QWORD); // [rsp+70h] [rbp-158h]
  double (__fastcall *v17)(_QWORD, _QWORD); // [rsp+78h] [rbp-150h]
  __int64 v18; // [rsp+80h] [rbp-148h]
  __int64 v19; // [rsp+88h] [rbp-140h] BYREF
  _BYTE v20[12]; // [rsp+90h] [rbp-138h] BYREF
  _BYTE v21[12]; // [rsp+9Ch] [rbp-12Ch] BYREF
  _BYTE v22[8]; // [rsp+A8h] [rbp-120h] BYREF
  _BYTE v23[16]; // [rsp+B0h] [rbp-118h] BYREF
  _BYTE v24[16]; // [rsp+C0h] [rbp-108h] BYREF
  _BYTE v25[16]; // [rsp+D0h] [rbp-F8h] BYREF
  _BYTE v26[16]; // [rsp+E0h] [rbp-E8h] BYREF
  int v27; // [rsp+F0h] [rbp-D8h] BYREF
  _BYTE v28[24]; // [rsp+F8h] [rbp-D0h] BYREF
  _BYTE v29[97]; // [rsp+110h] [rbp-B8h] BYREF
  int v30; // [rsp+171h] [rbp-57h]
  float v31; // [rsp+178h] [rbp-50h]
  float v32; // [rsp+180h] [rbp-48h]
  __int64 v33; // [rsp+190h] [rbp-38h] BYREF
  _QWORD v34[5]; // [rsp+1A0h] [rbp-28h] BYREF

  v15 = qword_1E5DD3EA108;
  v1 = qword_1E5DD3EA108(a1, 1);
  v11 = v1;
  qmemcpy(v8, (const void *)sub_1E5DCD402B0((__int64)v25, a1, 2u), sizeof(v8));
  qmemcpy(v13, (const void *)sub_1E5DCD402B0((__int64)v26, a1, 3u), sizeof(v13));
  if ( !LOBYTE(v8[2])
    && ((float)(v8[0] - v13[0]) > (float)dword_1E5DD3EA644
     || (float)(v8[0] + v13[0]) < 0.0
     || (float)(v8[1] - v13[1]) > (float)dword_1E5DD3EA648
     || (float)(v8[1] + v13[1]) < 0.0) )
  {
    return 0;
  }
  v10 = sub_1E5DCD40B60(a1, 4u);
  v4 = -16777216;
  if ( sub_1E5DCC55CA0(a1, 5u) )
  {
    v9 = sub_1E5DCD40B60(a1, 5u);
    v4 = v9;
  }
  v5 = 0.0;
  v16 = qword_1E5DD3EA130;
  if ( (unsigned int)qword_1E5DD3EA130(a1, 6) )
  {
    v17 = qword_1E5DD3EA108;
    v3 = qword_1E5DD3EA108(a1, 6);
    v5 = v3;
  }
  sub_1E5DCD3D3A0((__int64)&v27);
  v27 = 3;
  qmemcpy(v20, v8, sizeof(v20));
  qmemcpy(v21, v13, sizeof(v21));
  qmemcpy(v23, sub_1E5DCC7E580(&v33, (__int64)v20, (__int64)v22), sizeof(v23));
  sub_1E5DCD49FD0(v28, v23);
  v6 = v10;
  qmemcpy(v24, sub_1E5DCC7E580(v34, (__int64)&v6, (__int64)v7), sizeof(v24));
  sub_1E5DCD49DB0(v29, v24);
  v30 = v4;
  v29[96] = 1;
  v32 = v11;
  v31 = v5;
  v14 = qword_1E5DD769870;
  sub_1E5DCC29AA0(&v19, qword_1E5DD769870);
  v18 = v14 + 80;
  sub_1E5DCD498C0(v14 + 80, &v27);
  sub_1E5DCC29A90(&v19);
  v12 = 0;
  sub_1E5DCD3D200((__int64)&v27);
  return v12;
}

