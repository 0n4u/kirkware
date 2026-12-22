// RVA 0xabee0  size 1188 B  kind function
// class -
// symbol sub_1E5DCCABEE0  category unclassified
// body is Hex-Rays output, unmodified: 000abee0.c
// RVA 0xABEE0  EA 0x1E5DCCABEE0  size 1188
// name sub_1E5DCCABEE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCABEE0(__int64 a1)
{
  float v1; // xmm0_4
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // r8
  __int64 v8; // r9
  _QWORD *v10; // rax
  bool v11; // [rsp+41h] [rbp-317h]
  bool v12; // [rsp+42h] [rbp-316h]
  unsigned __int8 v13; // [rsp+43h] [rbp-315h]
  int v14; // [rsp+44h] [rbp-314h] BYREF
  int v15; // [rsp+48h] [rbp-310h] BYREF
  int v16; // [rsp+4Ch] [rbp-30Ch] BYREF
  int v17; // [rsp+50h] [rbp-308h] BYREF
  float v18; // [rsp+54h] [rbp-304h]
  int v19; // [rsp+58h] [rbp-300h]
  int v20; // [rsp+5Ch] [rbp-2FCh]
  float v21; // [rsp+60h] [rbp-2F8h]
  float v22; // [rsp+64h] [rbp-2F4h]
  unsigned int v23; // [rsp+68h] [rbp-2F0h]
  unsigned int v24; // [rsp+6Ch] [rbp-2ECh]
  int v25; // [rsp+70h] [rbp-2E8h]
  double (__fastcall *v26)(_QWORD, _QWORD); // [rsp+78h] [rbp-2E0h]
  __int64 (__fastcall *v27)(_QWORD, _QWORD); // [rsp+80h] [rbp-2D8h]
  double (__fastcall *v28)(_QWORD, _QWORD); // [rsp+88h] [rbp-2D0h]
  __int64 (__fastcall *v29)(_QWORD, _QWORD); // [rsp+90h] [rbp-2C8h]
  __int64 (__fastcall *v30)(_QWORD, _QWORD); // [rsp+98h] [rbp-2C0h]
  double (__fastcall *v31)(_QWORD, _QWORD); // [rsp+A0h] [rbp-2B8h]
  _BYTE *v32; // [rsp+A8h] [rbp-2B0h]
  __int64 v33; // [rsp+B0h] [rbp-2A8h]
  __m128 (__fastcall *v34)(_QWORD, _QWORD); // [rsp+B8h] [rbp-2A0h]
  double (__fastcall *v35)(_QWORD); // [rsp+C0h] [rbp-298h]
  double (__fastcall *v36)(_QWORD); // [rsp+C8h] [rbp-290h]
  __m128 (__fastcall *v37)(_QWORD, _QWORD); // [rsp+D0h] [rbp-288h]
  double (__fastcall *v38)(_QWORD); // [rsp+D8h] [rbp-280h]
  double (__fastcall *v39)(_QWORD); // [rsp+E0h] [rbp-278h]
  _QWORD v40[4]; // [rsp+E8h] [rbp-270h] BYREF
  _QWORD v41[5]; // [rsp+108h] [rbp-250h] BYREF
  _QWORD v42[4]; // [rsp+130h] [rbp-228h] BYREF
  _QWORD v43[4]; // [rsp+150h] [rbp-208h] BYREF
  char v44; // [rsp+170h] [rbp-1E8h]
  _QWORD v45[11]; // [rsp+178h] [rbp-1E0h] BYREF
  bool v46; // [rsp+1D0h] [rbp-188h]
  int v47; // [rsp+1D8h] [rbp-180h]
  int v48; // [rsp+1DCh] [rbp-17Ch]
  float v49; // [rsp+1F4h] [rbp-164h]
  int v50; // [rsp+1F8h] [rbp-160h]
  _BYTE v51[280]; // [rsp+240h] [rbp-118h] BYREF

  v25 = 0;
  sub_1E5DCCA54E0(a1);
  sub_1E5DCC52D50(v41, a1, 1u);
  v26 = qword_1E5DD3EA108;
  v14 = (int)qword_1E5DD3EA108(a1, 2);
  v27 = qword_1E5DD3EA130;
  if ( (unsigned int)qword_1E5DD3EA130(a1, 3) )
  {
    v28 = qword_1E5DD3EA128;
    v19 = (int)qword_1E5DD3EA128(a1, 3);
  }
  else
  {
    v19 = 0;
  }
  v15 = v19;
  if ( sub_1E5DCC55B50(a1, 4u, 1) )
  {
    v29 = qword_1E5DD3EA160;
    v20 = qword_1E5DD3EA160(a1, 4);
  }
  else
  {
    v20 = 1;
  }
  v11 = v20 != 0;
  v30 = qword_1E5DD3EA130;
  if ( (unsigned int)qword_1E5DD3EA130(a1, 5) )
  {
    v31 = qword_1E5DD3EA128;
    v1 = qword_1E5DD3EA128(a1, 5);
    v21 = v1;
  }
  else
  {
    v21 = -1.0;
  }
  v18 = v21;
  sub_1E5DCCA5D30((__int64)v40, a1, v41, (__int64)"hki");
  if ( byte_1E5DD43C64D )
  {
    v16 = v14;
    v17 = v15;
    v12 = sub_1E5DCCA16D0(qword_1E5DD769650, qword_1E5DD2FA650, v40, &v16, &v17, v14, v15);
    sub_1E5DCCA8280((__int64)v42);
    sub_1E5DCC2A060(v42, qword_1E5DD2FA650, v3, v4);
    v44 = 19;
    sub_1E5DCC2A060(v43, v40, v5, v6);
    sub_1E5DCC2A060(v45, v41, v7, v8);
    v47 = v16;
    v48 = v17;
    v46 = v11;
    v50 = 0;
    v49 = v18;
    v32 = v51;
    v33 = sub_1E5DCCA2320((__int64)v51, (__int64)v42);
    sub_1E5DCCA2260(v33);
    v34 = qword_1E5DD3EA598;
    qword_1E5DD3EA598(a1, v12);
    v35 = qword_1E5DD3EA590;
    qword_1E5DD3EA590(a1);
    v36 = qword_1E5DD3EA590;
    qword_1E5DD3EA590(a1);
    v23 = 3;
    sub_1E5DCCA2070((__int64)v42);
    std::string::_string(v40);
    std::string::_string(v41);
    return v23;
  }
  else
  {
    if ( v18 < 0.0 )
      v22 = *(float *)(sub_1E5DCDC7770(v2) + 84);
    else
      v22 = v18;
    sub_1E5DCDD6870(v2);
    v10 = sub_1E5DCC0F3C0(v40);
    v13 = sub_1E5DCE0B170(v10, &v14, &v15, v11);
    v37 = qword_1E5DD3EA598;
    qword_1E5DD3EA598(a1, v13);
    v38 = qword_1E5DD3EA590;
    qword_1E5DD3EA590(a1);
    v39 = qword_1E5DD3EA590;
    qword_1E5DD3EA590(a1);
    v24 = 3;
    std::string::_string(v40);
    std::string::_string(v41);
    return v24;
  }
}

