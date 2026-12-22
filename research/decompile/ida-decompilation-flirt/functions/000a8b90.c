// RVA 0xA8B90  EA 0x1E5DCCA8B90  size 1134
// name sub_1E5DCCA8B90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCA8B90(__int64 a1)
{
  float v1; // xmm0_4
  float v2; // xmm0_4
  float v3; // xmm0_4
  int v5; // r8d
  int v6; // r9d
  char v7; // [rsp+30h] [rbp-378h]
  bool v8; // [rsp+34h] [rbp-374h]
  unsigned __int8 v9; // [rsp+35h] [rbp-373h]
  float v10; // [rsp+38h] [rbp-370h] BYREF
  float v11; // [rsp+3Ch] [rbp-36Ch] BYREF
  float v12; // [rsp+40h] [rbp-368h]
  float v13; // [rsp+44h] [rbp-364h]
  unsigned int v14; // [rsp+48h] [rbp-360h]
  unsigned int v15; // [rsp+4Ch] [rbp-35Ch]
  _QWORD *v16; // [rsp+50h] [rbp-358h]
  double (__fastcall *v17)(_QWORD, _QWORD); // [rsp+58h] [rbp-350h]
  double (__fastcall *v18)(_QWORD, _QWORD); // [rsp+60h] [rbp-348h]
  double (__fastcall *v19)(_QWORD, _QWORD); // [rsp+68h] [rbp-340h]
  __int64 (__fastcall *v20)(_QWORD, _QWORD); // [rsp+70h] [rbp-338h]
  _QWORD *v21; // [rsp+78h] [rbp-330h]
  _QWORD *v22; // [rsp+80h] [rbp-328h]
  __int64 v23; // [rsp+88h] [rbp-320h]
  __int64 v24; // [rsp+90h] [rbp-318h]
  _BYTE *v25; // [rsp+98h] [rbp-310h]
  __int64 v26; // [rsp+A0h] [rbp-308h]
  __m128 (__fastcall *v27)(_QWORD, _QWORD); // [rsp+A8h] [rbp-300h]
  double (__fastcall *v28)(_QWORD); // [rsp+B0h] [rbp-2F8h]
  _QWORD *v29; // [rsp+B8h] [rbp-2F0h]
  _QWORD *v30; // [rsp+C0h] [rbp-2E8h]
  __m128 (__fastcall *v31)(_QWORD, _QWORD); // [rsp+C8h] [rbp-2E0h]
  double (__fastcall *v32)(_QWORD); // [rsp+D0h] [rbp-2D8h]
  _QWORD v33[4]; // [rsp+D8h] [rbp-2D0h] BYREF
  _QWORD v34[4]; // [rsp+F8h] [rbp-2B0h] BYREF
  _QWORD v35[4]; // [rsp+118h] [rbp-290h] BYREF
  _BYTE v36[32]; // [rsp+138h] [rbp-270h] BYREF
  _QWORD v37[5]; // [rsp+158h] [rbp-250h] BYREF
  _QWORD v38[4]; // [rsp+180h] [rbp-228h] BYREF
  __int64 v39[4]; // [rsp+1A0h] [rbp-208h] BYREF
  char v40; // [rsp+1C0h] [rbp-1E8h]
  __int64 v41[4]; // [rsp+1C8h] [rbp-1E0h] BYREF
  __int64 v42[7]; // [rsp+1E8h] [rbp-1C0h] BYREF
  float v43; // [rsp+224h] [rbp-184h]
  float v44; // [rsp+234h] [rbp-174h]
  float v45; // [rsp+238h] [rbp-170h]
  _BYTE v46[280]; // [rsp+290h] [rbp-118h] BYREF

  sub_1E5DCCA54E0(a1);
  sub_1E5DCC52D50(v35, a1, 1u);
  v17 = qword_1E5DD3EA108;
  v1 = qword_1E5DD3EA108(a1, 2);
  v10 = v1;
  v18 = qword_1E5DD3EA108;
  v2 = qword_1E5DD3EA108(a1, 3);
  v13 = v2;
  v19 = qword_1E5DD3EA108;
  v3 = qword_1E5DD3EA108(a1, 4);
  v12 = v3;
  v20 = qword_1E5DD3EA118;
  if ( (unsigned int)qword_1E5DD3EA118(a1, 5) )
  {
    v21 = sub_1E5DCC557E0(v37, a1, 5u);
    v22 = v21;
    v7 = 1;
    v16 = v21;
  }
  else
  {
    v23 = sub_1E5DCC0CA20((__int64)v36, (__int64)"%.3f");
    v7 = 2;
    v16 = (_QWORD *)v23;
  }
  v24 = (__int64)v16;
  sub_1E5DCC0F3D0((__int64)v34, (__int64)v16);
  if ( (v7 & 2) != 0 )
  {
    v7 &= ~2u;
    sub_1E5DCC06530(v36);
  }
  if ( (v7 & 1) != 0 )
    sub_1E5DCC06530(v37);
  sub_1E5DCCA58C0((__int64)v33, a1, v35, (__int64)"sfloat");
  if ( byte_1E5DD43C64D )
  {
    v11 = v10;
    v8 = sub_1E5DCCA0820((_DWORD *)qword_1E5DD769650, (__int64)qword_1E5DD2FA650, v33, &v11, v10);
    sub_1E5DCCA8280((__int64)v38);
    sub_1E5DCC2A060(v38, qword_1E5DD2FA650);
    v40 = 5;
    sub_1E5DCC2A060(v39, v33);
    sub_1E5DCC2A060(v41, v35);
    sub_1E5DCC2A060(v42, v34);
    v43 = v11;
    v44 = v13;
    v45 = v12;
    v25 = v46;
    v26 = sub_1E5DCCA2320((__int64)v46, (__int64)v38);
    sub_1E5DCCA2260(v26);
    v27 = qword_1E5DD3EA598;
    qword_1E5DD3EA598(a1, v8);
    v28 = qword_1E5DD3EA590;
    qword_1E5DD3EA590(a1);
    v14 = 2;
    sub_1E5DCCA2070((__int64)v38);
    sub_1E5DCC06530(v33);
    sub_1E5DCC06530(v34);
    sub_1E5DCC06530(v35);
    return v14;
  }
  else
  {
    v29 = sub_1E5DCC0F3C0(v34);
    v30 = sub_1E5DCC0F3C0(v33);
    v9 = sub_1E5DCE11F30((_DWORD)v30, (unsigned int)&v10, v5, v6, (__int64)v29, 16);
    v31 = qword_1E5DD3EA598;
    qword_1E5DD3EA598(a1, v9);
    v32 = qword_1E5DD3EA590;
    qword_1E5DD3EA590(a1);
    v15 = 2;
    sub_1E5DCC06530(v33);
    sub_1E5DCC06530(v34);
    sub_1E5DCC06530(v35);
    return v15;
  }
}

