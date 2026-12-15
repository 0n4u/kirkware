// RVA 0x1472b0  size 876 B  kind function
// class -
// symbol sub_1E5DCD472B0  category unclassified
// body is Hex-Rays output, unmodified: 001472b0.c
// RVA 0x1472B0  EA 0x1E5DCD472B0  size 876
// name sub_1E5DCD472B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD472B0(__int64 a1)
{
  float v2; // xmm0_4
  int v3; // [rsp+20h] [rbp-1B8h]
  float v4; // [rsp+24h] [rbp-1B4h]
  int v5; // [rsp+28h] [rbp-1B0h] BYREF
  _BYTE v6[4]; // [rsp+2Ch] [rbp-1ACh] BYREF
  float v7[3]; // [rsp+30h] [rbp-1A8h] BYREF
  int v8; // [rsp+40h] [rbp-198h]
  int v9; // [rsp+44h] [rbp-194h]
  unsigned int v10; // [rsp+48h] [rbp-190h]
  float v11[3]; // [rsp+50h] [rbp-188h] BYREF
  __int64 v12; // [rsp+60h] [rbp-178h]
  __int64 v13; // [rsp+68h] [rbp-170h]
  __int64 v14; // [rsp+70h] [rbp-168h]
  __int64 (__fastcall *v15)(_QWORD, _QWORD); // [rsp+78h] [rbp-160h]
  double (__fastcall *v16)(_QWORD, _QWORD); // [rsp+80h] [rbp-158h]
  __int64 v17; // [rsp+88h] [rbp-150h]
  __int64 v18; // [rsp+90h] [rbp-148h] BYREF
  _BYTE v19[12]; // [rsp+98h] [rbp-140h] BYREF
  _BYTE v20[12]; // [rsp+A4h] [rbp-134h] BYREF
  _BYTE v21[16]; // [rsp+B0h] [rbp-128h] BYREF
  _BYTE v22[16]; // [rsp+C0h] [rbp-118h] BYREF
  _BYTE v23[16]; // [rsp+D0h] [rbp-108h] BYREF
  _BYTE v24[16]; // [rsp+E0h] [rbp-F8h] BYREF
  _BYTE v25[16]; // [rsp+F0h] [rbp-E8h] BYREF
  __int64 v26; // [rsp+100h] [rbp-D8h] BYREF
  __int64 v27; // [rsp+110h] [rbp-C8h] BYREF
  int v28; // [rsp+120h] [rbp-B8h] BYREF
  _BYTE v29[24]; // [rsp+128h] [rbp-B0h] BYREF
  _BYTE v30[97]; // [rsp+140h] [rbp-98h] BYREF
  int v31; // [rsp+1A1h] [rbp-37h]
  float v32; // [rsp+1A8h] [rbp-30h]
  __int64 v33; // [rsp+1B0h] [rbp-28h]

  v12 = *(_QWORD *)sub_1E5DCC52EB0(a1, 1u);
  if ( !sub_1E5DCD46310(v12) )
    return 0;
  v13 = v12;
  if ( !sub_1E5DCD46500(v12) )
    return 0;
  qmemcpy(v7, (const void *)sub_1E5DCD402B0((__int64)v24, a1, 2u), sizeof(v7));
  qmemcpy(v11, (const void *)sub_1E5DCD402B0((__int64)v25, a1, 3u), sizeof(v11));
  if ( !LOBYTE(v7[2])
    && ((float)(v7[0] - v11[0]) > (float)dword_1E5DD3EA644
     || (float)(v7[0] + v11[0]) < 0.0
     || (float)(v7[1] - v11[1]) > (float)dword_1E5DD3EA648
     || (float)(v7[1] + v11[1]) < 0.0) )
  {
    return 0;
  }
  v9 = sub_1E5DCD40B60(a1, 4u);
  v3 = -16777216;
  if ( sub_1E5DCC55CA0(a1, 5u) )
  {
    v8 = sub_1E5DCD40B60(a1, 5u);
    v3 = v8;
  }
  v4 = 0.0;
  v15 = qword_1E5DD3EA130;
  if ( (unsigned int)qword_1E5DD3EA130(a1, 6) )
  {
    v16 = qword_1E5DD3EA108;
    v2 = qword_1E5DD3EA108(a1, 6);
    v4 = v2;
  }
  sub_1E5DCD3D3A0((__int64)&v28);
  v28 = 10;
  qmemcpy(v19, v7, sizeof(v19));
  qmemcpy(v20, v11, sizeof(v20));
  qmemcpy(v22, sub_1E5DCC7E580(&v26, (__int64)v19, (__int64)v21), sizeof(v22));
  sub_1E5DCD49FD0(v29, v22);
  v5 = v9;
  qmemcpy(v23, sub_1E5DCC7E580(&v27, (__int64)&v5, (__int64)v6), sizeof(v23));
  sub_1E5DCD49DB0(v30, v23);
  v31 = v3;
  v33 = v13;
  v32 = v4;
  v14 = qword_1E5DD769870;
  sub_1E5DCC29AA0(&v18, qword_1E5DD769870);
  v17 = v14 + 80;
  sub_1E5DCD498C0(v14 + 80, &v28);
  sub_1E5DCC29A90(&v18);
  v10 = 0;
  sub_1E5DCD3D200((__int64)&v28);
  return v10;
}

