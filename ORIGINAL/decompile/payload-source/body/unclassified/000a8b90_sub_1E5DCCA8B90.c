// RVA 0xa8b90  size 1134 B  kind function
// class -
// symbol sub_1E5DCCA8B90  category unclassified
// body is Hex-Rays output, unmodified: 000a8b90.c
// RVA 0xA8B90  EA 0x1E5DCCA8B90  size 1134
// name sub_1E5DCCA8B90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCA8B90(__int64 a1)
{
  float v1; // xmm0_4
  float v2; // xmm0_4
  float v3; // xmm0_4
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // r8
  __int64 v11; // r9
  int v13; // r8d
  int v14; // r9d
  char v15; // [rsp+30h] [rbp-378h]
  bool v16; // [rsp+34h] [rbp-374h]
  unsigned __int8 v17; // [rsp+35h] [rbp-373h]
  float v18; // [rsp+38h] [rbp-370h] BYREF
  float v19; // [rsp+3Ch] [rbp-36Ch] BYREF
  float v20; // [rsp+40h] [rbp-368h]
  float v21; // [rsp+44h] [rbp-364h]
  unsigned int v22; // [rsp+48h] [rbp-360h]
  unsigned int v23; // [rsp+4Ch] [rbp-35Ch]
  _QWORD *v24; // [rsp+50h] [rbp-358h]
  double (__fastcall *v25)(_QWORD, _QWORD); // [rsp+58h] [rbp-350h]
  double (__fastcall *v26)(_QWORD, _QWORD); // [rsp+60h] [rbp-348h]
  double (__fastcall *v27)(_QWORD, _QWORD); // [rsp+68h] [rbp-340h]
  __int64 (__fastcall *v28)(_QWORD, _QWORD); // [rsp+70h] [rbp-338h]
  _QWORD *v29; // [rsp+78h] [rbp-330h]
  _QWORD *v30; // [rsp+80h] [rbp-328h]
  __int64 v31; // [rsp+88h] [rbp-320h]
  __int64 v32; // [rsp+90h] [rbp-318h]
  _BYTE *v33; // [rsp+98h] [rbp-310h]
  __int64 v34; // [rsp+A0h] [rbp-308h]
  __m128 (__fastcall *v35)(_QWORD, _QWORD); // [rsp+A8h] [rbp-300h]
  double (__fastcall *v36)(_QWORD); // [rsp+B0h] [rbp-2F8h]
  _QWORD *v37; // [rsp+B8h] [rbp-2F0h]
  _QWORD *v38; // [rsp+C0h] [rbp-2E8h]
  __m128 (__fastcall *v39)(_QWORD, _QWORD); // [rsp+C8h] [rbp-2E0h]
  double (__fastcall *v40)(_QWORD); // [rsp+D0h] [rbp-2D8h]
  _QWORD v41[4]; // [rsp+D8h] [rbp-2D0h] BYREF
  _QWORD v42[4]; // [rsp+F8h] [rbp-2B0h] BYREF
  _QWORD v43[4]; // [rsp+118h] [rbp-290h] BYREF
  _BYTE v44[32]; // [rsp+138h] [rbp-270h] BYREF
  _QWORD v45[5]; // [rsp+158h] [rbp-250h] BYREF
  _QWORD v46[4]; // [rsp+180h] [rbp-228h] BYREF
  __int64 v47[4]; // [rsp+1A0h] [rbp-208h] BYREF
  char v48; // [rsp+1C0h] [rbp-1E8h]
  __int64 v49[4]; // [rsp+1C8h] [rbp-1E0h] BYREF
  __int64 v50[7]; // [rsp+1E8h] [rbp-1C0h] BYREF
  float v51; // [rsp+224h] [rbp-184h]
  float v52; // [rsp+234h] [rbp-174h]
  float v53; // [rsp+238h] [rbp-170h]
  _BYTE v54[280]; // [rsp+290h] [rbp-118h] BYREF

  sub_1E5DCCA54E0(a1);
  sub_1E5DCC52D50(v43, a1, 1u);
  v25 = qword_1E5DD3EA108;
  v1 = qword_1E5DD3EA108(a1, 2);
  v18 = v1;
  v26 = qword_1E5DD3EA108;
  v2 = qword_1E5DD3EA108(a1, 3);
  v21 = v2;
  v27 = qword_1E5DD3EA108;
  v3 = qword_1E5DD3EA108(a1, 4);
  v20 = v3;
  v28 = qword_1E5DD3EA118;
  if ( (unsigned int)qword_1E5DD3EA118(a1, 5) )
  {
    v29 = sub_1E5DCC557E0(v45, a1, 5u);
    v30 = v29;
    v15 = 1;
    v24 = v29;
  }
  else
  {
    v31 = sub_1E5DCC0CA20((__int64)v44, (__int64)"%.3f");
    v15 = 2;
    v24 = (_QWORD *)v31;
  }
  v32 = (__int64)v24;
  sub_1E5DCC0F3D0((__int64)v42, (__int64)v24);
  if ( (v15 & 2) != 0 )
  {
    v15 &= ~2u;
    std::string::_string(v44);
  }
  if ( (v15 & 1) != 0 )
    std::string::_string(v45);
  sub_1E5DCCA58C0((__int64)v41, a1, v43, (__int64)"sfloat");
  if ( byte_1E5DD43C64D )
  {
    v19 = v18;
    v16 = sub_1E5DCCA0820(qword_1E5DD769650, qword_1E5DD2FA650, v41, &v19, v18);
    sub_1E5DCCA8280((__int64)v46);
    sub_1E5DCC2A060(v46, qword_1E5DD2FA650, v4, v5);
    v48 = 5;
    sub_1E5DCC2A060(v47, v41, v6, v7);
    sub_1E5DCC2A060(v49, v43, v8, v9);
    sub_1E5DCC2A060(v50, v42, v10, v11);
    v51 = v19;
    v52 = v21;
    v53 = v20;
    v33 = v54;
    v34 = sub_1E5DCCA2320((__int64)v54, (__int64)v46);
    sub_1E5DCCA2260(v34);
    v35 = qword_1E5DD3EA598;
    qword_1E5DD3EA598(a1, v16);
    v36 = qword_1E5DD3EA590;
    qword_1E5DD3EA590(a1);
    v22 = 2;
    sub_1E5DCCA2070((__int64)v46);
    std::string::_string(v41);
    std::string::_string(v42);
    std::string::_string(v43);
    return v22;
  }
  else
  {
    v37 = sub_1E5DCC0F3C0(v42);
    v38 = sub_1E5DCC0F3C0(v41);
    v17 = sub_1E5DCE11F30((_DWORD)v38, (unsigned int)&v18, v13, v14, (__int64)v37, 16);
    v39 = qword_1E5DD3EA598;
    qword_1E5DD3EA598(a1, v17);
    v40 = qword_1E5DD3EA590;
    qword_1E5DD3EA590(a1);
    v23 = 2;
    std::string::_string(v41);
    std::string::_string(v42);
    std::string::_string(v43);
    return v23;
  }
}

