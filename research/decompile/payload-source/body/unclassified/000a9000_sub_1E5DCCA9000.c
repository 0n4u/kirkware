// RVA 0xa9000  size 1106 B  kind function
// class -
// symbol sub_1E5DCCA9000  category unclassified
// body is Hex-Rays output, unmodified: 000a9000.c
// RVA 0xA9000  EA 0x1E5DCCA9000  size 1106
// name sub_1E5DCCA9000
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCA9000(__int64 a1)
{
  __int64 v1; // r8
  __int64 v2; // r9
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // r8
  __int64 v8; // r9
  char v10; // [rsp+30h] [rbp-378h]
  bool v11; // [rsp+34h] [rbp-374h]
  unsigned __int8 v12; // [rsp+35h] [rbp-373h]
  int v13; // [rsp+38h] [rbp-370h] BYREF
  int v14; // [rsp+3Ch] [rbp-36Ch] BYREF
  int v15; // [rsp+40h] [rbp-368h]
  int v16; // [rsp+44h] [rbp-364h]
  unsigned int v17; // [rsp+48h] [rbp-360h]
  unsigned int v18; // [rsp+4Ch] [rbp-35Ch]
  _QWORD *v19; // [rsp+50h] [rbp-358h]
  double (__fastcall *v20)(_QWORD, _QWORD); // [rsp+58h] [rbp-350h]
  double (__fastcall *v21)(_QWORD, _QWORD); // [rsp+60h] [rbp-348h]
  double (__fastcall *v22)(_QWORD, _QWORD); // [rsp+68h] [rbp-340h]
  __int64 (__fastcall *v23)(_QWORD, _QWORD); // [rsp+70h] [rbp-338h]
  _QWORD *v24; // [rsp+78h] [rbp-330h]
  _QWORD *v25; // [rsp+80h] [rbp-328h]
  __int64 v26; // [rsp+88h] [rbp-320h]
  __int64 v27; // [rsp+90h] [rbp-318h]
  _BYTE *v28; // [rsp+98h] [rbp-310h]
  __int64 v29; // [rsp+A0h] [rbp-308h]
  __m128 (__fastcall *v30)(_QWORD, _QWORD); // [rsp+A8h] [rbp-300h]
  double (__fastcall *v31)(_QWORD); // [rsp+B0h] [rbp-2F8h]
  _QWORD *v32; // [rsp+B8h] [rbp-2F0h]
  _QWORD *v33; // [rsp+C0h] [rbp-2E8h]
  __m128 (__fastcall *v34)(_QWORD, _QWORD); // [rsp+C8h] [rbp-2E0h]
  double (__fastcall *v35)(_QWORD); // [rsp+D0h] [rbp-2D8h]
  _QWORD v36[4]; // [rsp+D8h] [rbp-2D0h] BYREF
  _QWORD v37[4]; // [rsp+F8h] [rbp-2B0h] BYREF
  _QWORD v38[4]; // [rsp+118h] [rbp-290h] BYREF
  _BYTE v39[32]; // [rsp+138h] [rbp-270h] BYREF
  _QWORD v40[5]; // [rsp+158h] [rbp-250h] BYREF
  _QWORD v41[4]; // [rsp+180h] [rbp-228h] BYREF
  _QWORD v42[4]; // [rsp+1A0h] [rbp-208h] BYREF
  char v43; // [rsp+1C0h] [rbp-1E8h]
  _QWORD v44[4]; // [rsp+1C8h] [rbp-1E0h] BYREF
  _QWORD v45[8]; // [rsp+1E8h] [rbp-1C0h] BYREF
  int v46; // [rsp+228h] [rbp-180h]
  int v47; // [rsp+22Ch] [rbp-17Ch]
  int v48; // [rsp+230h] [rbp-178h]
  _BYTE v49[280]; // [rsp+290h] [rbp-118h] BYREF

  sub_1E5DCCA54E0(a1);
  sub_1E5DCC52D50(v38, a1, 1u);
  v20 = qword_1E5DD3EA108;
  v13 = (int)qword_1E5DD3EA108(a1, 2);
  v21 = qword_1E5DD3EA108;
  v16 = (int)qword_1E5DD3EA108(a1, 3);
  v22 = qword_1E5DD3EA108;
  v15 = (int)qword_1E5DD3EA108(a1, 4);
  v23 = qword_1E5DD3EA118;
  if ( (unsigned int)qword_1E5DD3EA118(a1, 5) )
  {
    v24 = sub_1E5DCC557E0(v40, a1, 5u);
    v25 = v24;
    v10 = 1;
    v19 = v24;
  }
  else
  {
    v26 = sub_1E5DCC0CA20((__int64)v39, (__int64)"%d");
    v10 = 2;
    v19 = (_QWORD *)v26;
  }
  v27 = (__int64)v19;
  sub_1E5DCC0F3D0((__int64)v37, (__int64)v19);
  if ( (v10 & 2) != 0 )
  {
    v10 &= ~2u;
    std::string::_string(v39);
  }
  if ( (v10 & 1) != 0 )
    std::string::_string(v40);
  sub_1E5DCCA58C0((__int64)v36, a1, v38, (__int64)"sint");
  if ( byte_1E5DD43C64D )
  {
    v14 = v13;
    v11 = sub_1E5DCCA0690(qword_1E5DD769650, qword_1E5DD2FA650, v36, &v14, v13);
    sub_1E5DCCA8280((__int64)v41);
    sub_1E5DCC2A060(v41, qword_1E5DD2FA650, v1, v2);
    v43 = 6;
    sub_1E5DCC2A060(v42, v36, v3, v4);
    sub_1E5DCC2A060(v44, v38, v5, v6);
    sub_1E5DCC2A060(v45, v37, v7, v8);
    v46 = v14;
    v47 = v16;
    v48 = v15;
    v28 = v49;
    v29 = sub_1E5DCCA2320((__int64)v49, (__int64)v41);
    sub_1E5DCCA2260(v29);
    v30 = qword_1E5DD3EA598;
    qword_1E5DD3EA598(a1, v11);
    v31 = qword_1E5DD3EA590;
    qword_1E5DD3EA590(a1);
    v17 = 2;
    sub_1E5DCCA2070((__int64)v41);
    std::string::_string(v36);
    std::string::_string(v37);
    std::string::_string(v38);
    return v17;
  }
  else
  {
    v32 = sub_1E5DCC0F3C0(v37);
    v33 = sub_1E5DCC0F3C0(v36);
    v12 = sub_1E5DCE12010((_DWORD)v33, (unsigned int)&v13, v16, v15, (__int64)v32, 16);
    v34 = qword_1E5DD3EA598;
    qword_1E5DD3EA598(a1, v12);
    v35 = qword_1E5DD3EA590;
    qword_1E5DD3EA590(a1);
    v18 = 2;
    std::string::_string(v36);
    std::string::_string(v37);
    std::string::_string(v38);
    return v18;
  }
}

