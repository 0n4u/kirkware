// RVA 0x1454d0  size 556 B  kind function
// class -
// symbol sub_1E5DCD454D0  category unclassified
// body is Hex-Rays output, unmodified: 001454d0.c
// RVA 0x1454D0  EA 0x1E5DCD454D0  size 556
// name sub_1E5DCD454D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD454D0(__int64 a1)
{
  __int64 v2; // r8
  __int64 v3; // r9
  int v4; // [rsp+20h] [rbp-178h]
  int v5; // [rsp+24h] [rbp-174h] BYREF
  _BYTE v6[4]; // [rsp+28h] [rbp-170h] BYREF
  int v7; // [rsp+2Ch] [rbp-16Ch]
  int v8; // [rsp+30h] [rbp-168h]
  unsigned int v9; // [rsp+34h] [rbp-164h]
  __int64 v10; // [rsp+38h] [rbp-160h]
  __int64 v11; // [rsp+40h] [rbp-158h]
  __int64 v12; // [rsp+48h] [rbp-150h] BYREF
  _BYTE v13[12]; // [rsp+50h] [rbp-148h] BYREF
  _BYTE v14[12]; // [rsp+60h] [rbp-138h] BYREF
  _BYTE v15[4]; // [rsp+6Ch] [rbp-12Ch] BYREF
  _BYTE v16[16]; // [rsp+70h] [rbp-128h] BYREF
  _BYTE v17[16]; // [rsp+80h] [rbp-118h] BYREF
  _QWORD v18[4]; // [rsp+90h] [rbp-108h] BYREF
  _BYTE v19[16]; // [rsp+B0h] [rbp-E8h] BYREF
  __int64 v20; // [rsp+C0h] [rbp-D8h] BYREF
  __int64 v21; // [rsp+D0h] [rbp-C8h] BYREF
  int v22; // [rsp+E0h] [rbp-B8h] BYREF
  _BYTE v23[24]; // [rsp+E8h] [rbp-B0h] BYREF
  _BYTE v24[24]; // [rsp+100h] [rbp-98h] BYREF
  _QWORD v25[9]; // [rsp+118h] [rbp-80h] BYREF
  int v26; // [rsp+161h] [rbp-37h]
  int v27; // [rsp+170h] [rbp-28h]

  qmemcpy(v13, (const void *)sub_1E5DCD402B0((__int64)v19, a1, 1u), sizeof(v13));
  if ( !v13[8] )
    return 0;
  sub_1E5DCC52D50(v18, a1, 2u);
  v8 = sub_1E5DCD40B60(a1, 3u);
  v4 = -16777216;
  if ( sub_1E5DCC55CA0(a1, 4u) )
  {
    v7 = sub_1E5DCD40B60(a1, 4u);
    v4 = v7;
  }
  sub_1E5DCD3D3A0((__int64)&v22);
  v22 = 7;
  sub_1E5DCC2A060(v25, v18, v2, v3);
  qmemcpy(v14, v13, sizeof(v14));
  qmemcpy(v16, sub_1E5DCC7E580(&v20, (__int64)v14, (__int64)v15), sizeof(v16));
  sub_1E5DCD49FD0(v23, v16);
  v5 = v8;
  qmemcpy(v17, sub_1E5DCC7E580(&v21, (__int64)&v5, (__int64)v6), sizeof(v17));
  sub_1E5DCD49DB0(v24, v17);
  v26 = v4;
  v27 = 2;
  v10 = qword_1E5DD769870;
  sub_1E5DCC29AA0(&v12, qword_1E5DD769870);
  v11 = v10 + 80;
  sub_1E5DCD498C0(v10 + 80, &v22);
  sub_1E5DCC29A90(&v12);
  v9 = 0;
  sub_1E5DCD3D200((__int64)&v22);
  std::string::_string(v18);
  return v9;
}

