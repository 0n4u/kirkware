// RVA 0x1423f0  size 756 B  kind function
// class -
// symbol sub_1E5DCD423F0  category unclassified
// body is Hex-Rays output, unmodified: 001423f0.c
// RVA 0x1423F0  EA 0x1E5DCD423F0  size 756
// name sub_1E5DCD423F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD423F0(__int64 a1)
{
  float v1; // xmm0_4
  float v3; // xmm0_4
  int v4; // [rsp+20h] [rbp-188h]
  float v5; // [rsp+24h] [rbp-184h]
  float v6; // [rsp+28h] [rbp-180h]
  int v7; // [rsp+2Ch] [rbp-17Ch] BYREF
  char v8[8]; // [rsp+30h] [rbp-178h] BYREF
  float v9[3]; // [rsp+38h] [rbp-170h] BYREF
  int v10; // [rsp+48h] [rbp-160h]
  int v11; // [rsp+4Ch] [rbp-15Ch]
  unsigned int v12; // [rsp+50h] [rbp-158h]
  __int64 v13; // [rsp+58h] [rbp-150h]
  double (__fastcall *v14)(_QWORD, _QWORD); // [rsp+60h] [rbp-148h]
  __int64 (__fastcall *v15)(_QWORD, _QWORD); // [rsp+68h] [rbp-140h]
  double (__fastcall *v16)(_QWORD, _QWORD); // [rsp+70h] [rbp-138h]
  __int64 v17; // [rsp+78h] [rbp-130h]
  __int64 v18; // [rsp+80h] [rbp-128h] BYREF
  _BYTE v19[12]; // [rsp+88h] [rbp-120h] BYREF
  char v20[12]; // [rsp+94h] [rbp-114h] BYREF
  _BYTE v21[16]; // [rsp+A0h] [rbp-108h] BYREF
  _BYTE v22[16]; // [rsp+B0h] [rbp-F8h] BYREF
  char v23[16]; // [rsp+C0h] [rbp-E8h] BYREF
  int v24; // [rsp+D0h] [rbp-D8h] BYREF
  char v25[24]; // [rsp+D8h] [rbp-D0h] BYREF
  char v26[88]; // [rsp+F0h] [rbp-B8h] BYREF
  float v27; // [rsp+148h] [rbp-60h]
  char v28; // [rsp+150h] [rbp-58h]
  int v29; // [rsp+151h] [rbp-57h]
  float v30; // [rsp+158h] [rbp-50h]
  __int64 v31; // [rsp+170h] [rbp-38h] BYREF
  __int64 v32[5]; // [rsp+180h] [rbp-28h] BYREF

  qmemcpy(v9, (const void *)sub_1E5DCD402B0((__int64)v23, a1, 1u), sizeof(v9));
  v11 = sub_1E5DCD40B60(a1, 2u);
  v14 = qword_1E5DD3EA108;
  v1 = qword_1E5DD3EA108(a1, 3);
  v5 = v1;
  if ( !LOBYTE(v9[2])
    && ((float)(v9[0] - v1) > (float)dword_1E5DD3EA644
     || (float)(v9[0] + v1) < 0.0
     || (float)(v9[1] - v1) > (float)dword_1E5DD3EA648
     || (float)(v9[1] + v1) < 0.0) )
  {
    return 0;
  }
  v4 = -16777216;
  if ( sub_1E5DCC55CA0(a1, 4u) )
  {
    v10 = sub_1E5DCD40B60(a1, 4u);
    v4 = v10;
  }
  v6 = 0.0;
  v15 = qword_1E5DD3EA130;
  if ( (unsigned int)qword_1E5DD3EA130(a1, 5) )
  {
    v16 = qword_1E5DD3EA108;
    v3 = qword_1E5DD3EA108(a1, 5);
    v6 = v3;
  }
  sub_1E5DCD3D3A0((__int64)&v24);
  v24 = 1;
  qmemcpy(v19, v9, sizeof(v19));
  qmemcpy(v21, sub_1E5DCC7E580(&v31, (__int64)v19, (__int64)v20), sizeof(v21));
  sub_1E5DCD49FD0(v25, v21);
  v7 = v11;
  qmemcpy(v22, sub_1E5DCC7E580(v32, (__int64)&v7, (__int64)v8), sizeof(v22));
  sub_1E5DCD49DB0(v26, v22);
  v29 = v4;
  v28 = 1;
  v27 = v5;
  v30 = v6;
  v13 = qword_1E5DD769870;
  sub_1E5DCC29AA0(&v18, qword_1E5DD769870);
  v17 = v13 + 80;
  sub_1E5DCD498C0(v13 + 80, &v24);
  sub_1E5DCC29A90(&v18);
  v12 = 0;
  sub_1E5DCD3D200((__int64)&v24);
  return v12;
}

