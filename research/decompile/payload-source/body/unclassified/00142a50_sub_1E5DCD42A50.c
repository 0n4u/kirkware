// RVA 0x142a50  size 772 B  kind function
// class -
// symbol sub_1E5DCD42A50  category unclassified
// body is Hex-Rays output, unmodified: 00142a50.c
// RVA 0x142A50  EA 0x1E5DCD42A50  size 772
// name sub_1E5DCD42A50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD42A50(__int64 a1)
{
  float v2; // xmm0_4
  int v3; // [rsp+20h] [rbp-1C8h]
  float v4; // [rsp+24h] [rbp-1C4h]
  int v5; // [rsp+28h] [rbp-1C0h] BYREF
  _BYTE v6[4]; // [rsp+2Ch] [rbp-1BCh] BYREF
  int v7; // [rsp+30h] [rbp-1B8h]
  int v8; // [rsp+34h] [rbp-1B4h]
  unsigned int v9; // [rsp+38h] [rbp-1B0h]
  __int64 v10; // [rsp+40h] [rbp-1A8h]
  __int64 (__fastcall *v11)(_QWORD, _QWORD); // [rsp+48h] [rbp-1A0h]
  double (__fastcall *v12)(_QWORD, _QWORD); // [rsp+50h] [rbp-198h]
  __int64 v13; // [rsp+58h] [rbp-190h]
  __int64 v14; // [rsp+60h] [rbp-188h] BYREF
  _BYTE v15[12]; // [rsp+68h] [rbp-180h] BYREF
  _BYTE v16[12]; // [rsp+78h] [rbp-170h] BYREF
  _BYTE v17[12]; // [rsp+88h] [rbp-160h] BYREF
  _BYTE v18[12]; // [rsp+98h] [rbp-150h] BYREF
  _BYTE v19[12]; // [rsp+A4h] [rbp-144h] BYREF
  _BYTE v20[12]; // [rsp+B0h] [rbp-138h] BYREF
  _BYTE v21[4]; // [rsp+BCh] [rbp-12Ch] BYREF
  _BYTE v22[16]; // [rsp+C0h] [rbp-128h] BYREF
  _BYTE v23[16]; // [rsp+D0h] [rbp-118h] BYREF
  _BYTE v24[16]; // [rsp+E0h] [rbp-108h] BYREF
  _BYTE v25[16]; // [rsp+F0h] [rbp-F8h] BYREF
  _BYTE v26[16]; // [rsp+100h] [rbp-E8h] BYREF
  __int64 v27; // [rsp+110h] [rbp-D8h] BYREF
  __int64 v28; // [rsp+120h] [rbp-C8h] BYREF
  int v29; // [rsp+130h] [rbp-B8h] BYREF
  _BYTE v30[24]; // [rsp+138h] [rbp-B0h] BYREF
  _BYTE v31[97]; // [rsp+150h] [rbp-98h] BYREF
  int v32; // [rsp+1B1h] [rbp-37h]
  float v33; // [rsp+1B8h] [rbp-30h]

  qmemcpy(v15, (const void *)sub_1E5DCD402B0((__int64)v24, a1, 1u), sizeof(v15));
  qmemcpy(v16, (const void *)sub_1E5DCD402B0((__int64)v25, a1, 2u), sizeof(v16));
  qmemcpy(v17, (const void *)sub_1E5DCD402B0((__int64)v26, a1, 3u), sizeof(v17));
  if ( !v15[8] && !v16[8] && !v17[8] )
    return 0;
  v8 = sub_1E5DCD40B60(a1, 4u);
  v3 = -16777216;
  if ( sub_1E5DCC55CA0(a1, 5u) )
  {
    v7 = sub_1E5DCD40B60(a1, 5u);
    v3 = v7;
  }
  v4 = 0.0;
  v11 = qword_1E5DD3EA130;
  if ( (unsigned int)qword_1E5DD3EA130(a1, 6) )
  {
    v12 = qword_1E5DD3EA108;
    v2 = qword_1E5DD3EA108(a1, 6);
    v4 = v2;
  }
  sub_1E5DCD3D3A0((__int64)&v29);
  v29 = 2;
  qmemcpy(v18, v15, sizeof(v18));
  qmemcpy(v19, v16, sizeof(v19));
  qmemcpy(v20, v17, sizeof(v20));
  qmemcpy(v22, sub_1E5DCC7E580(&v27, (__int64)v18, (__int64)v21), sizeof(v22));
  sub_1E5DCD49FD0(v30, v22);
  v5 = v8;
  qmemcpy(v23, sub_1E5DCC7E580(&v28, (__int64)&v5, (__int64)v6), sizeof(v23));
  sub_1E5DCD49DB0(v31, v23);
  v32 = v3;
  v31[96] = 1;
  v33 = v4;
  v10 = qword_1E5DD769870;
  sub_1E5DCC29AA0(&v14, qword_1E5DD769870);
  v13 = v10 + 80;
  sub_1E5DCD498C0(v10 + 80, &v29);
  sub_1E5DCC29A90(&v14);
  v9 = 0;
  sub_1E5DCD3D200((__int64)&v29);
  return v9;
}

