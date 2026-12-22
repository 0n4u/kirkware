// RVA 0x1441d0  size 894 B  kind function
// class -
// symbol sub_1E5DCD441D0  category unclassified
// body is Hex-Rays output, unmodified: 001441d0.c
// RVA 0x1441D0  EA 0x1E5DCD441D0  size 894
// name sub_1E5DCD441D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD441D0(__int64 a1)
{
  float v2; // xmm0_4
  float v3; // xmm0_4
  int v4; // [rsp+20h] [rbp-1B8h]
  float v5; // [rsp+28h] [rbp-1B0h]
  float v6; // [rsp+2Ch] [rbp-1ACh]
  int v7; // [rsp+30h] [rbp-1A8h] BYREF
  _BYTE v8[4]; // [rsp+34h] [rbp-1A4h] BYREF
  float v9[3]; // [rsp+38h] [rbp-1A0h] BYREF
  int v10; // [rsp+48h] [rbp-190h]
  int v11; // [rsp+4Ch] [rbp-18Ch]
  float v12; // [rsp+50h] [rbp-188h]
  unsigned int v13; // [rsp+54h] [rbp-184h]
  float v14[3]; // [rsp+58h] [rbp-180h] BYREF
  __int64 v15; // [rsp+68h] [rbp-170h]
  double (__fastcall *v16)(_QWORD, _QWORD); // [rsp+70h] [rbp-168h]
  __int64 (__fastcall *v17)(_QWORD, _QWORD); // [rsp+78h] [rbp-160h]
  double (__fastcall *v18)(_QWORD, _QWORD); // [rsp+80h] [rbp-158h]
  __int64 v19; // [rsp+88h] [rbp-150h]
  __int64 v20; // [rsp+90h] [rbp-148h] BYREF
  _BYTE v21[12]; // [rsp+98h] [rbp-140h] BYREF
  _BYTE v22[12]; // [rsp+A4h] [rbp-134h] BYREF
  _BYTE v23[16]; // [rsp+B0h] [rbp-128h] BYREF
  _BYTE v24[16]; // [rsp+C0h] [rbp-118h] BYREF
  _BYTE v25[16]; // [rsp+D0h] [rbp-108h] BYREF
  _BYTE v26[16]; // [rsp+E0h] [rbp-F8h] BYREF
  _BYTE v27[16]; // [rsp+F0h] [rbp-E8h] BYREF
  int v28; // [rsp+100h] [rbp-D8h] BYREF
  _BYTE v29[24]; // [rsp+108h] [rbp-D0h] BYREF
  _BYTE v30[97]; // [rsp+120h] [rbp-B8h] BYREF
  int v31; // [rsp+181h] [rbp-57h]
  float v32; // [rsp+188h] [rbp-50h]
  float v33; // [rsp+190h] [rbp-48h]
  __int64 v34; // [rsp+1A0h] [rbp-38h] BYREF
  _QWORD v35[5]; // [rsp+1B0h] [rbp-28h] BYREF

  qmemcpy(v9, (const void *)sub_1E5DCD402B0((__int64)v26, a1, 1u), sizeof(v9));
  qmemcpy(v14, (const void *)sub_1E5DCD402B0((__int64)v27, a1, 2u), sizeof(v14));
  if ( !LOBYTE(v9[2]) )
  {
    v5 = v14[0] <= v14[1] ? v14[1] : v14[0];
    if ( (float)(v9[0] - v5) > (float)dword_1E5DD3EA644
      || (float)(v9[0] + v5) < 0.0
      || (float)(v9[1] - v5) > (float)dword_1E5DD3EA648
      || (float)(v9[1] + v5) < 0.0 )
    {
      return 0;
    }
  }
  v11 = sub_1E5DCD40B60(a1, 3u);
  v16 = qword_1E5DD3EA108;
  v2 = qword_1E5DD3EA108(a1, 4);
  v12 = v2;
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
  sub_1E5DCD3D3A0((__int64)&v28);
  v28 = 4;
  qmemcpy(v21, v9, sizeof(v21));
  qmemcpy(v22, v14, sizeof(v22));
  qmemcpy(v24, sub_1E5DCC7E580(&v34, (__int64)v21, (__int64)v23), sizeof(v24));
  sub_1E5DCD49FD0(v29, v24);
  v7 = v11;
  qmemcpy(v25, sub_1E5DCC7E580(v35, (__int64)&v7, (__int64)v8), sizeof(v25));
  sub_1E5DCD49DB0(v30, v25);
  v31 = v4;
  v30[96] = 1;
  v33 = v12;
  v32 = v6;
  v15 = qword_1E5DD769870;
  sub_1E5DCC29AA0(&v20, qword_1E5DD769870);
  v19 = v15 + 80;
  sub_1E5DCD498C0(v15 + 80, &v28);
  sub_1E5DCC29A90(&v20);
  v13 = 0;
  sub_1E5DCD3D200((__int64)&v28);
  return v13;
}

