// RVA 0x144550  size 1005 B  kind function
// class -
// symbol sub_1E5DCD44550  category unclassified
// body is Hex-Rays output, unmodified: 00144550.c
// RVA 0x144550  EA 0x1E5DCD44550  size 1005
// name sub_1E5DCD44550
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD44550(__int64 a1)
{
  float v2; // xmm0_4
  float v3; // xmm0_4
  float v4; // xmm0_4
  int v5; // [rsp+20h] [rbp-1C8h]
  float v6; // [rsp+28h] [rbp-1C0h]
  float v7; // [rsp+2Ch] [rbp-1BCh]
  float v8; // [rsp+30h] [rbp-1B8h]
  int v9; // [rsp+34h] [rbp-1B4h] BYREF
  _BYTE v10[8]; // [rsp+38h] [rbp-1B0h] BYREF
  float v11[3]; // [rsp+40h] [rbp-1A8h] BYREF
  int v12; // [rsp+50h] [rbp-198h]
  int v13; // [rsp+54h] [rbp-194h]
  float v14; // [rsp+58h] [rbp-190h]
  unsigned int v15; // [rsp+5Ch] [rbp-18Ch]
  float v16[3]; // [rsp+60h] [rbp-188h] BYREF
  __int64 v17; // [rsp+70h] [rbp-178h]
  double (__fastcall *v18)(_QWORD, _QWORD); // [rsp+78h] [rbp-170h]
  __int64 (__fastcall *v19)(_QWORD, _QWORD); // [rsp+80h] [rbp-168h]
  double (__fastcall *v20)(_QWORD, _QWORD); // [rsp+88h] [rbp-160h]
  __int64 (__fastcall *v21)(_QWORD, _QWORD); // [rsp+90h] [rbp-158h]
  double (__fastcall *v22)(_QWORD, _QWORD); // [rsp+98h] [rbp-150h]
  __int64 v23; // [rsp+A0h] [rbp-148h]
  __int64 v24; // [rsp+A8h] [rbp-140h] BYREF
  _BYTE v25[12]; // [rsp+B0h] [rbp-138h] BYREF
  _BYTE v26[12]; // [rsp+BCh] [rbp-12Ch] BYREF
  _BYTE v27[8]; // [rsp+C8h] [rbp-120h] BYREF
  _BYTE v28[16]; // [rsp+D0h] [rbp-118h] BYREF
  _BYTE v29[16]; // [rsp+E0h] [rbp-108h] BYREF
  _BYTE v30[16]; // [rsp+F0h] [rbp-F8h] BYREF
  _BYTE v31[16]; // [rsp+100h] [rbp-E8h] BYREF
  int v32; // [rsp+110h] [rbp-D8h] BYREF
  _BYTE v33[24]; // [rsp+118h] [rbp-D0h] BYREF
  _BYTE v34[92]; // [rsp+130h] [rbp-B8h] BYREF
  float v35; // [rsp+18Ch] [rbp-5Ch]
  int v36; // [rsp+191h] [rbp-57h]
  float v37; // [rsp+198h] [rbp-50h]
  float v38; // [rsp+1A0h] [rbp-48h]
  __int64 v39; // [rsp+1B0h] [rbp-38h] BYREF
  _QWORD v40[5]; // [rsp+1C0h] [rbp-28h] BYREF

  qmemcpy(v11, (const void *)sub_1E5DCD402B0((__int64)v30, a1, 1u), sizeof(v11));
  qmemcpy(v16, (const void *)sub_1E5DCD402B0((__int64)v31, a1, 2u), sizeof(v16));
  if ( !LOBYTE(v11[2]) )
  {
    v6 = v16[0] <= v16[1] ? v16[1] : v16[0];
    if ( (float)(v11[0] - v6) > (float)dword_1E5DD3EA644
      || (float)(v11[0] + v6) < 0.0
      || (float)(v11[1] - v6) > (float)dword_1E5DD3EA648
      || (float)(v11[1] + v6) < 0.0 )
    {
      return 0;
    }
  }
  v13 = sub_1E5DCD40B60(a1, 3u);
  v18 = qword_1E5DD3EA108;
  v2 = qword_1E5DD3EA108(a1, 4);
  v14 = v2;
  v7 = 1.0;
  v19 = qword_1E5DD3EA130;
  if ( (unsigned int)qword_1E5DD3EA130(a1, 5) )
  {
    v20 = qword_1E5DD3EA108;
    v3 = qword_1E5DD3EA108(a1, 5);
    v7 = v3;
  }
  v5 = -16777216;
  if ( sub_1E5DCC55CA0(a1, 6u) )
  {
    v12 = sub_1E5DCD40B60(a1, 6u);
    v5 = v12;
  }
  v8 = 0.0;
  v21 = qword_1E5DD3EA130;
  if ( (unsigned int)qword_1E5DD3EA130(a1, 7) )
  {
    v22 = qword_1E5DD3EA108;
    v4 = qword_1E5DD3EA108(a1, 7);
    v8 = v4;
  }
  sub_1E5DCD3D3A0((__int64)&v32);
  v32 = 4;
  qmemcpy(v25, v11, sizeof(v25));
  qmemcpy(v26, v16, sizeof(v26));
  qmemcpy(v28, sub_1E5DCC7E580(&v39, (__int64)v25, (__int64)v27), sizeof(v28));
  sub_1E5DCD49FD0(v33, v28);
  v9 = v13;
  qmemcpy(v29, sub_1E5DCC7E580(v40, (__int64)&v9, (__int64)v10), sizeof(v29));
  sub_1E5DCD49DB0(v34, v29);
  v36 = v5;
  v38 = v14;
  v35 = v7;
  v37 = v8;
  v17 = qword_1E5DD769870;
  sub_1E5DCC29AA0(&v24, qword_1E5DD769870);
  v23 = v17 + 80;
  sub_1E5DCD498C0(v17 + 80, &v32);
  sub_1E5DCC29A90(&v24);
  v15 = 0;
  sub_1E5DCD3D200((__int64)&v32);
  return v15;
}

