// RVA 0x147620  size 936 B  kind function
// class -
// symbol sub_1E5DCD47620  category unclassified
// body is Hex-Rays output, unmodified: 00147620.c
// RVA 0x147620  EA 0x1E5DCD47620  size 936
// name sub_1E5DCD47620
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD47620(__int64 a1)
{
  float v2; // xmm0_4
  float v3; // xmm0_4
  int v4; // [rsp+20h] [rbp-1B8h]
  float v5; // [rsp+24h] [rbp-1B4h]
  int v6; // [rsp+28h] [rbp-1B0h] BYREF
  _BYTE v7[4]; // [rsp+2Ch] [rbp-1ACh] BYREF
  float v8[3]; // [rsp+30h] [rbp-1A8h] BYREF
  int v9; // [rsp+40h] [rbp-198h]
  int v10; // [rsp+44h] [rbp-194h]
  float v11; // [rsp+48h] [rbp-190h]
  unsigned int v12; // [rsp+4Ch] [rbp-18Ch]
  float v13[3]; // [rsp+50h] [rbp-188h] BYREF
  __int64 v14; // [rsp+60h] [rbp-178h]
  __int64 v15; // [rsp+68h] [rbp-170h]
  __int64 v16; // [rsp+70h] [rbp-168h]
  double (__fastcall *v17)(_QWORD, _QWORD); // [rsp+78h] [rbp-160h]
  __int64 (__fastcall *v18)(_QWORD, _QWORD); // [rsp+80h] [rbp-158h]
  double (__fastcall *v19)(_QWORD, _QWORD); // [rsp+88h] [rbp-150h]
  __int64 v20; // [rsp+90h] [rbp-148h]
  __int64 v21; // [rsp+98h] [rbp-140h] BYREF
  _BYTE v22[12]; // [rsp+A0h] [rbp-138h] BYREF
  _BYTE v23[12]; // [rsp+ACh] [rbp-12Ch] BYREF
  _BYTE v24[8]; // [rsp+B8h] [rbp-120h] BYREF
  _BYTE v25[16]; // [rsp+C0h] [rbp-118h] BYREF
  _BYTE v26[16]; // [rsp+D0h] [rbp-108h] BYREF
  _BYTE v27[16]; // [rsp+E0h] [rbp-F8h] BYREF
  _BYTE v28[16]; // [rsp+F0h] [rbp-E8h] BYREF
  int v29; // [rsp+100h] [rbp-D8h] BYREF
  _BYTE v30[24]; // [rsp+108h] [rbp-D0h] BYREF
  _BYTE v31[88]; // [rsp+120h] [rbp-B8h] BYREF
  float v32; // [rsp+178h] [rbp-60h]
  int v33; // [rsp+181h] [rbp-57h]
  float v34; // [rsp+188h] [rbp-50h]
  __int64 v35; // [rsp+190h] [rbp-48h]
  __int64 v36; // [rsp+1A0h] [rbp-38h] BYREF
  _QWORD v37[5]; // [rsp+1B0h] [rbp-28h] BYREF

  v14 = *(_QWORD *)sub_1E5DCC52EB0(a1, 1u);
  if ( !sub_1E5DCD46310(v14) )
    return 0;
  v15 = v14;
  if ( !sub_1E5DCD46500(v14) )
    return 0;
  v17 = qword_1E5DD3EA108;
  v2 = qword_1E5DD3EA108(a1, 2);
  v11 = v2;
  qmemcpy(v8, (const void *)sub_1E5DCD402B0((__int64)v27, a1, 3u), sizeof(v8));
  qmemcpy(v13, (const void *)sub_1E5DCD402B0((__int64)v28, a1, 4u), sizeof(v13));
  if ( !LOBYTE(v8[2])
    && ((float)(v8[0] - v13[0]) > (float)dword_1E5DD3EA644
     || (float)(v8[0] + v13[0]) < 0.0
     || (float)(v8[1] - v13[1]) > (float)dword_1E5DD3EA648
     || (float)(v8[1] + v13[1]) < 0.0) )
  {
    return 0;
  }
  v10 = sub_1E5DCD40B60(a1, 5u);
  v4 = -16777216;
  if ( sub_1E5DCC55CA0(a1, 6u) )
  {
    v9 = sub_1E5DCD40B60(a1, 6u);
    v4 = v9;
  }
  v5 = 0.0;
  v18 = qword_1E5DD3EA130;
  if ( (unsigned int)qword_1E5DD3EA130(a1, 7) )
  {
    v19 = qword_1E5DD3EA108;
    v3 = qword_1E5DD3EA108(a1, 7);
    v5 = v3;
  }
  sub_1E5DCD3D3A0((__int64)&v29);
  v29 = 10;
  qmemcpy(v22, v8, sizeof(v22));
  qmemcpy(v23, v13, sizeof(v23));
  qmemcpy(v25, sub_1E5DCC7E580(&v36, (__int64)v22, (__int64)v24), sizeof(v25));
  sub_1E5DCD49FD0(v30, v25);
  v6 = v10;
  qmemcpy(v26, sub_1E5DCC7E580(v37, (__int64)&v6, (__int64)v7), sizeof(v26));
  sub_1E5DCD49DB0(v31, v26);
  v33 = v4;
  v35 = v15;
  v32 = v11;
  v34 = v5;
  v16 = qword_1E5DD769870;
  sub_1E5DCC29AA0(&v21, qword_1E5DD769870);
  v20 = v16 + 80;
  sub_1E5DCD498C0(v16 + 80, &v29);
  sub_1E5DCC29A90(&v21);
  v12 = 0;
  sub_1E5DCD3D200((__int64)&v29);
  return v12;
}

