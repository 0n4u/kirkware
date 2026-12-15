// RVA 0x145aa0  size 788 B  kind function
// class -
// symbol sub_1E5DCD45AA0  category unclassified
// body is Hex-Rays output, unmodified: 00145aa0.c
// RVA 0x145AA0  EA 0x1E5DCD45AA0  size 788
// name sub_1E5DCD45AA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD45AA0(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // r8
  __int64 v3; // r9
  _QWORD *v4; // rax
  __int64 v6; // r8
  __int64 v7; // r9
  int i; // [rsp+20h] [rbp-268h]
  __int64 v9; // [rsp+30h] [rbp-258h]
  _DWORD v10[6]; // [rsp+38h] [rbp-250h] BYREF
  __int64 (__fastcall *v11)(_QWORD, _QWORD); // [rsp+50h] [rbp-238h]
  void (*v12)(__int64, const char *, ...); // [rsp+58h] [rbp-230h]
  __int64 v13; // [rsp+60h] [rbp-228h]
  _QWORD v14[2]; // [rsp+68h] [rbp-220h] BYREF
  _QWORD *v15; // [rsp+78h] [rbp-210h]
  _BYTE v16[12]; // [rsp+80h] [rbp-208h] BYREF
  _BYTE v17[4]; // [rsp+8Ch] [rbp-1FCh] BYREF
  _QWORD v18[3]; // [rsp+90h] [rbp-1F8h] BYREF
  _QWORD v19[4]; // [rsp+A8h] [rbp-1E0h] BYREF
  _QWORD v20[5]; // [rsp+C8h] [rbp-1C0h] BYREF
  _BYTE v21[16]; // [rsp+F0h] [rbp-198h] BYREF
  __int64 v22; // [rsp+100h] [rbp-188h] BYREF
  int v23; // [rsp+110h] [rbp-178h] BYREF
  _BYTE v24[48]; // [rsp+118h] [rbp-170h] BYREF
  _QWORD v25[13]; // [rsp+148h] [rbp-140h] BYREF
  _DWORD v26[14]; // [rsp+1B0h] [rbp-D8h] BYREF
  _QWORD v27[13]; // [rsp+1E8h] [rbp-A0h] BYREF
  _BYTE v28[56]; // [rsp+250h] [rbp-38h] BYREF

  v10[4] = 0;
  sub_1E5DCD3D570(qword_1E5DD769870, v18);
  sub_1E5DCC0CA20((__int64)v20, (__int64)"default");
  for ( i = sub_1E5DCD49C80(v18) - 1; i >= 0; --i )
  {
    v1 = sub_1E5DCD49C70(v18, i);
    sub_1E5DCD3D260((__int64)v26, v1);
    if ( v26[0] == 8 )
    {
      sub_1E5DCC2A060(v20, v27, v2, v3);
      sub_1E5DCD3D200((__int64)v26);
      break;
    }
    sub_1E5DCD3D200((__int64)v26);
  }
  v11 = qword_1E5DD3EA118;
  if ( (unsigned int)qword_1E5DD3EA118(a1, 1) )
  {
    sub_1E5DCC52D50(v19, a1, 1u);
    if ( !sub_1E5DCD3D050(qword_1E5DD769880, v19) )
    {
      v12 = (void (*)(__int64, const char *, ...))qword_1E5DD3EA218;
      v4 = sub_1E5DCC0F3C0(v19);
      v12(a1, "paint: unallocated font name '%s'", v4);
      std::string::_string(v19);
      std::string::_string(v20);
      sub_1E5DCD49CE0(v18);
      return 0;
    }
    sub_1E5DCD3D3A0((__int64)&v23);
    v23 = 8;
    sub_1E5DCC2A060(v25, v19, v6, v7);
    v10[0] = 1065353216;
    v10[1] = 1065353216;
    LOBYTE(v10[2]) = 1;
    qmemcpy(v16, v10, sizeof(v16));
    qmemcpy(v21, sub_1E5DCC7E580(&v22, (__int64)v16, (__int64)v17), sizeof(v21));
    sub_1E5DCD49FD0(v24, v21);
    v9 = qword_1E5DD769870;
    sub_1E5DCC29AA0(v14, qword_1E5DD769870);
    v13 = v9 + 80;
    sub_1E5DCD498C0(v9 + 80, &v23);
    sub_1E5DCC29A90(v14);
    sub_1E5DCD3D200((__int64)&v23);
    std::string::_string(v19);
  }
  v14[1] = v28;
  v15 = (_QWORD *)sub_1E5DCC0F400((__int64)v28, (__int64)v20);
  sub_1E5DCC55850(a1, v15);
  std::string::_string(v20);
  sub_1E5DCD49CE0(v18);
  return 1;
}

