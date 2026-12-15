// RVA 0xeba30  size 1831 B  kind function
// class -
// symbol sub_1E5DCCEBA30  category unclassified
// body is Hex-Rays output, unmodified: 000eba30.c
// RVA 0xEBA30  EA 0x1E5DCCEBA30  size 1831
// name sub_1E5DCCEBA30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCEBA30(__int64 a1)
{
  int v2; // [rsp+50h] [rbp-2E8h] BYREF
  int v3; // [rsp+54h] [rbp-2E4h] BYREF
  unsigned int v4; // [rsp+58h] [rbp-2E0h]
  HANDLE hObject; // [rsp+60h] [rbp-2D8h]
  double (__fastcall *v6)(_QWORD, _QWORD, _QWORD); // [rsp+68h] [rbp-2D0h]
  __int64 (__fastcall *v7)(_QWORD, _QWORD); // [rsp+70h] [rbp-2C8h]
  _QWORD *v8; // [rsp+78h] [rbp-2C0h]
  double (__fastcall *v9)(_QWORD, _QWORD, _QWORD); // [rsp+80h] [rbp-2B8h]
  __int64 (__fastcall *v10)(_QWORD); // [rsp+88h] [rbp-2B0h]
  __int64 (__fastcall *v11)(_QWORD, _QWORD); // [rsp+90h] [rbp-2A8h]
  _QWORD *v12; // [rsp+98h] [rbp-2A0h]
  _QWORD *v13; // [rsp+A0h] [rbp-298h]
  _QWORD *v14; // [rsp+A8h] [rbp-290h]
  _QWORD *v15; // [rsp+B0h] [rbp-288h]
  _QWORD *v16; // [rsp+B8h] [rbp-280h]
  _QWORD *v17; // [rsp+C0h] [rbp-278h]
  double (__fastcall *v18)(_QWORD, _QWORD, _QWORD); // [rsp+C8h] [rbp-270h]
  __int64 (__fastcall *v19)(_QWORD); // [rsp+D0h] [rbp-268h]
  __int64 (__fastcall *v20)(_QWORD, _QWORD); // [rsp+D8h] [rbp-260h]
  _QWORD *v21; // [rsp+E0h] [rbp-258h]
  _QWORD *v22; // [rsp+E8h] [rbp-250h]
  _QWORD *v23; // [rsp+F0h] [rbp-248h]
  _QWORD *v24; // [rsp+F8h] [rbp-240h]
  _QWORD *v25; // [rsp+100h] [rbp-238h]
  _QWORD *v26; // [rsp+108h] [rbp-230h]
  _QWORD *v27; // [rsp+110h] [rbp-228h]
  double (__fastcall *v28)(_QWORD, _QWORD, _QWORD); // [rsp+118h] [rbp-220h]
  __int64 (__fastcall *v29)(_QWORD, _QWORD); // [rsp+120h] [rbp-218h]
  _QWORD *v30; // [rsp+128h] [rbp-210h]
  __int128 *v31; // [rsp+130h] [rbp-208h]
  double (__fastcall *v32)(_QWORD, _QWORD, _QWORD); // [rsp+138h] [rbp-200h]
  _QWORD v33[2]; // [rsp+140h] [rbp-1F8h] BYREF
  __int64 v34; // [rsp+150h] [rbp-1E8h] BYREF
  LPVOID v35[2]; // [rsp+158h] [rbp-1E0h] BYREF
  char v36[8]; // [rsp+168h] [rbp-1D0h] BYREF
  _QWORD v37[3]; // [rsp+170h] [rbp-1C8h] BYREF
  _BYTE v38[32]; // [rsp+188h] [rbp-1B0h] BYREF
  __int64 v39; // [rsp+1A8h] [rbp-190h] BYREF
  _BYTE v40[32]; // [rsp+1B0h] [rbp-188h] BYREF
  _QWORD v41[4]; // [rsp+1D0h] [rbp-168h] BYREF
  _BYTE v42[8]; // [rsp+1F0h] [rbp-148h] BYREF
  _BYTE v43[32]; // [rsp+1F8h] [rbp-140h] BYREF
  _BYTE v44[16]; // [rsp+218h] [rbp-120h] BYREF
  _QWORD v45[4]; // [rsp+228h] [rbp-110h] BYREF
  _QWORD v46[4]; // [rsp+248h] [rbp-F0h] BYREF
  _QWORD v47[4]; // [rsp+268h] [rbp-D0h] BYREF
  _BYTE v48[32]; // [rsp+288h] [rbp-B0h] BYREF
  _BYTE v49[32]; // [rsp+2A8h] [rbp-90h] BYREF
  _QWORD v50[4]; // [rsp+2C8h] [rbp-70h] BYREF
  _QWORD v51[4]; // [rsp+2E8h] [rbp-50h] BYREF
  _QWORD v52[6]; // [rsp+308h] [rbp-30h] BYREF

  v33[0] = sub_1E5DCC57130(a1);
  sub_1E5DCC52D50(v41, a1, 1u);
  sub_1E5DCC52E20(a1, 2u);
  v3 = sub_1E5DCC53060(a1, 2);
  v2 = 0;
  sub_1E5DCC0CA20((__int64)v38, (__int64)"get");
  sub_1E5DCCE6F90(&v39, byte_1E5DD243C45);
  sub_1E5DCD029D0(v35);
  v36[0] = 1;
  sub_1E5DCC29BD0(v37);
  if ( sub_1E5DCC55CA0(a1, 3u) )
  {
    v6 = qword_1E5DD3EA120;
    qword_1E5DD3EA120(a1, 3, "method");
    v7 = qword_1E5DD3EA118;
    if ( (unsigned int)qword_1E5DD3EA118(a1, 0xFFFFFFFFLL) )
    {
      v8 = sub_1E5DCC557E0(v45, a1, 0xFFFFFFFF);
      sub_1E5DCC1EB30((__int64)v38, (__int64)v8);
      std::string::_string(v45);
    }
    sub_1E5DCC55E80(a1, 1u);
    v9 = qword_1E5DD3EA120;
    qword_1E5DD3EA120(a1, 3, "headers");
    if ( sub_1E5DCC55CA0(a1, 0xFFFFFFFF) )
    {
      v10 = qword_1E5DD3EA458;
      qword_1E5DD3EA458(a1);
      while ( 1 )
      {
        v11 = qword_1E5DD3EA3C0;
        if ( !(unsigned int)qword_1E5DD3EA3C0(a1, 4294967294LL) )
          break;
        v12 = sub_1E5DCC52D50(v47, a1, 0xFFFFFFFF);
        v13 = v12;
        v16 = v12;
        v14 = sub_1E5DCC52D50(v46, a1, 0xFFFFFFFE);
        v15 = v14;
        v17 = v14;
        sub_1E5DCCFF060(v35, v44, v14, v12);
        std::string::_string(v46);
        std::string::_string(v47);
        sub_1E5DCC55E80(a1, 1u);
      }
    }
    sub_1E5DCC55E80(a1, 1u);
    v18 = qword_1E5DD3EA120;
    qword_1E5DD3EA120(a1, 3, "parameters");
    if ( sub_1E5DCC55CA0(a1, 0xFFFFFFFF) )
    {
      v19 = qword_1E5DD3EA458;
      qword_1E5DD3EA458(a1);
      while ( 1 )
      {
        v20 = qword_1E5DD3EA3C0;
        if ( !(unsigned int)qword_1E5DD3EA3C0(a1, 4294967294LL) )
          break;
        v21 = v50;
        v22 = sub_1E5DCC52D50(v50, a1, 0xFFFFFFFF);
        v23 = v22;
        v26 = v22;
        v24 = v51;
        v25 = sub_1E5DCC52D50(v51, a1, 0xFFFFFFFE);
        v27 = v25;
        sub_1E5DCCE6FF0((__int64)v48, (__int64)v25, (__int64)v22);
        sub_1E5DCF5C950(v36, v48);
        std::string::_string(v49);
        std::string::_string(v48);
        sub_1E5DCC55E80(a1, 1u);
      }
    }
    sub_1E5DCC55E80(a1, 1u);
    v28 = qword_1E5DD3EA120;
    qword_1E5DD3EA120(a1, 3, "body");
    v29 = qword_1E5DD3EA118;
    if ( (unsigned int)qword_1E5DD3EA118(a1, 0xFFFFFFFFLL) )
    {
      v30 = v52;
      v31 = (__int128 *)sub_1E5DCC557E0(v52, a1, 0xFFFFFFFF);
      sub_1E5DCCE6EE0((__int64)v42, v31);
      sub_1E5DCC1EB30((__int64)v40, (__int64)v43);
      sub_1E5DCC07670((__int64)v42);
    }
    sub_1E5DCC55E80(a1, 1u);
    v32 = qword_1E5DD3EA120;
    qword_1E5DD3EA120(a1, 3, "progress");
    if ( sub_1E5DCC55CF0(a1, 0xFFFFFFFF) )
      v2 = sub_1E5DCC53060(a1, -1);
    sub_1E5DCC55E80(a1, 1u);
  }
  sub_1E5DCC29AA0(&v34, (__int64)&unk_1E5DD2F9FA0);
  v33[1] = &unk_1E5DD769760;
  sub_1E5DCCFF1C0(
    (unsigned int)&unk_1E5DD769760,
    (unsigned int)v33,
    (unsigned int)&v3,
    (unsigned int)&v2,
    (__int64)v41,
    (__int64)v38,
    (__int64)&v39,
    (__int64)v35,
    (__int64)v36);
  if ( (unsigned int)sub_1E5DCC794A0((unsigned int *)&dword_1E5DD3EA630) < 4 )
  {
    sub_1E5DCC79070(&dword_1E5DD3EA630);
    hObject = CreateThread(nullptr, 0, sub_1E5DCCEC160, nullptr, 0, nullptr);
    if ( hObject )
      CloseHandle(hObject);
  }
  v4 = 0;
  sub_1E5DCC29A90(&v34);
  sub_1E5DCCE7120((__int64)v36);
  sub_1E5DCCE6AD0(v35);
  sub_1E5DCC07670((__int64)&v39);
  std::string::_string(v38);
  std::string::_string(v41);
  return v4;
}

