// RVA 0x145AA0  EA 0x1E5DCD45AA0  size 788
// name sub_1E5DCD45AA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD45AA0(__int64 a1)
{
  __int64 v1; // rax
  _QWORD *v2; // rax
  int i; // [rsp+20h] [rbp-268h]
  _Mtx_t v5; // [rsp+30h] [rbp-258h]
  _DWORD v6[6]; // [rsp+38h] [rbp-250h] BYREF
  __int64 (__fastcall *v7)(_QWORD, _QWORD); // [rsp+50h] [rbp-238h]
  void (*v8)(__int64, const char *, ...); // [rsp+58h] [rbp-230h]
  char *v9; // [rsp+60h] [rbp-228h]
  _Mtx_t v10[2]; // [rsp+68h] [rbp-220h] BYREF
  _QWORD *v11; // [rsp+78h] [rbp-210h]
  _BYTE v12[12]; // [rsp+80h] [rbp-208h] BYREF
  _BYTE v13[4]; // [rsp+8Ch] [rbp-1FCh] BYREF
  _QWORD v14[3]; // [rsp+90h] [rbp-1F8h] BYREF
  _QWORD v15[4]; // [rsp+A8h] [rbp-1E0h] BYREF
  _QWORD v16[5]; // [rsp+C8h] [rbp-1C0h] BYREF
  _BYTE v17[16]; // [rsp+F0h] [rbp-198h] BYREF
  __int64 v18; // [rsp+100h] [rbp-188h] BYREF
  int v19; // [rsp+110h] [rbp-178h] BYREF
  _BYTE v20[48]; // [rsp+118h] [rbp-170h] BYREF
  _QWORD v21[13]; // [rsp+148h] [rbp-140h] BYREF
  _DWORD v22[14]; // [rsp+1B0h] [rbp-D8h] BYREF
  _QWORD v23[13]; // [rsp+1E8h] [rbp-A0h] BYREF
  _BYTE v24[56]; // [rsp+250h] [rbp-38h] BYREF

  v6[4] = 0;
  sub_1E5DCD3D570(qword_1E5DD769870, v14);
  sub_1E5DCC0CA20((__int64)v16, (__int64)"default");
  for ( i = sub_1E5DCD49C80(v14) - 1; i >= 0; --i )
  {
    v1 = sub_1E5DCD49C70(v14, i);
    sub_1E5DCD3D260((__int64)v22, v1);
    if ( v22[0] == 8 )
    {
      sub_1E5DCC2A060(v16, v23);
      sub_1E5DCD3D200((__int64)v22);
      break;
    }
    sub_1E5DCD3D200((__int64)v22);
  }
  v7 = qword_1E5DD3EA118;
  if ( (unsigned int)qword_1E5DD3EA118(a1, 1) )
  {
    sub_1E5DCC52D50(v15, a1, 1u);
    if ( !sub_1E5DCD3D050(qword_1E5DD769880, v15) )
    {
      v8 = (void (*)(__int64, const char *, ...))qword_1E5DD3EA218;
      v2 = sub_1E5DCC0F3C0(v15);
      v8(a1, "paint: unallocated font name '%s'", v2);
      sub_1E5DCC06530(v15);
      sub_1E5DCC06530(v16);
      sub_1E5DCD49CE0(v14);
      return 0;
    }
    sub_1E5DCD3D3A0((__int64)&v19);
    v19 = 8;
    sub_1E5DCC2A060(v21, v15);
    v6[0] = 1065353216;
    v6[1] = 1065353216;
    LOBYTE(v6[2]) = 1;
    qmemcpy(v12, v6, sizeof(v12));
    qmemcpy(v17, unknown_libname_801(&v18, (__int64)v12, (__int64)v13), sizeof(v17));
    sub_1E5DCD49FD0(v20, v17);
    v5 = qword_1E5DD769870;
    std::lock_guard<std::mutex>::lock_guard<std::mutex>(v10, qword_1E5DD769870);
    v9 = (char *)v5 + 80;
    sub_1E5DCD498C0((char *)v5 + 80, &v19);
    std::lock_guard<std::mutex>::~lock_guard<std::mutex>(v10);
    sub_1E5DCD3D200((__int64)&v19);
    sub_1E5DCC06530(v15);
  }
  v10[1] = (_Mtx_t)v24;
  v11 = (_QWORD *)sub_1E5DCC0F400((__int64)v24, (__int64)v16);
  sub_1E5DCC55850(a1, v11);
  sub_1E5DCC06530(v16);
  sub_1E5DCD49CE0(v14);
  return 1;
}

