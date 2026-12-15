// RVA 0x1452A0  EA 0x1E5DCD452A0  size 556
// name sub_1E5DCD452A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD452A0(__int64 a1)
{
  int v2; // [rsp+20h] [rbp-178h]
  int v3; // [rsp+24h] [rbp-174h] BYREF
  _BYTE v4[4]; // [rsp+28h] [rbp-170h] BYREF
  int v5; // [rsp+2Ch] [rbp-16Ch]
  int v6; // [rsp+30h] [rbp-168h]
  unsigned int v7; // [rsp+34h] [rbp-164h]
  _Mtx_t v8; // [rsp+38h] [rbp-160h]
  char *v9; // [rsp+40h] [rbp-158h]
  _Mtx_t v10; // [rsp+48h] [rbp-150h] BYREF
  _BYTE v11[12]; // [rsp+50h] [rbp-148h] BYREF
  _BYTE v12[12]; // [rsp+60h] [rbp-138h] BYREF
  _BYTE v13[4]; // [rsp+6Ch] [rbp-12Ch] BYREF
  _BYTE v14[16]; // [rsp+70h] [rbp-128h] BYREF
  _BYTE v15[16]; // [rsp+80h] [rbp-118h] BYREF
  _QWORD v16[4]; // [rsp+90h] [rbp-108h] BYREF
  _BYTE v17[16]; // [rsp+B0h] [rbp-E8h] BYREF
  __int64 v18; // [rsp+C0h] [rbp-D8h] BYREF
  __int64 v19; // [rsp+D0h] [rbp-C8h] BYREF
  int v20; // [rsp+E0h] [rbp-B8h] BYREF
  _BYTE v21[24]; // [rsp+E8h] [rbp-B0h] BYREF
  _BYTE v22[24]; // [rsp+100h] [rbp-98h] BYREF
  _QWORD v23[9]; // [rsp+118h] [rbp-80h] BYREF
  int v24; // [rsp+161h] [rbp-37h]
  int v25; // [rsp+170h] [rbp-28h]

  qmemcpy(v11, (const void *)sub_1E5DCD402B0((__int64)v17, a1, 1u), sizeof(v11));
  if ( !v11[8] )
    return 0;
  sub_1E5DCC52D50(v16, a1, 2u);
  v6 = sub_1E5DCD40B60(a1, 3u);
  v2 = -16777216;
  if ( sub_1E5DCC55CA0(a1, 4u) )
  {
    v5 = sub_1E5DCD40B60(a1, 4u);
    v2 = v5;
  }
  sub_1E5DCD3D3A0((__int64)&v20);
  v20 = 7;
  sub_1E5DCC2A060(v23, v16);
  qmemcpy(v12, v11, sizeof(v12));
  qmemcpy(v14, unknown_libname_801(&v18, (__int64)v12, (__int64)v13), sizeof(v14));
  sub_1E5DCD49FD0(v21, v14);
  v3 = v6;
  qmemcpy(v15, unknown_libname_801(&v19, (__int64)&v3, (__int64)v4), sizeof(v15));
  sub_1E5DCD49DB0(v22, v15);
  v24 = v2;
  v25 = 1;
  v8 = qword_1E5DD769870;
  std::lock_guard<std::mutex>::lock_guard<std::mutex>(&v10, qword_1E5DD769870);
  v9 = (char *)v8 + 80;
  sub_1E5DCD498C0((char *)v8 + 80, &v20);
  std::lock_guard<std::mutex>::~lock_guard<std::mutex>(&v10);
  v7 = 0;
  sub_1E5DCD3D200((__int64)&v20);
  sub_1E5DCC06530(v16);
  return v7;
}

