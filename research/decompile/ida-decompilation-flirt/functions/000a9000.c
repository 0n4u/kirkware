// RVA 0xA9000  EA 0x1E5DCCA9000  size 1106
// name sub_1E5DCCA9000
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCA9000(__int64 a1)
{
  char v2; // [rsp+30h] [rbp-378h]
  bool v3; // [rsp+34h] [rbp-374h]
  unsigned __int8 v4; // [rsp+35h] [rbp-373h]
  int v5; // [rsp+38h] [rbp-370h] BYREF
  int v6; // [rsp+3Ch] [rbp-36Ch] BYREF
  int v7; // [rsp+40h] [rbp-368h]
  int v8; // [rsp+44h] [rbp-364h]
  unsigned int v9; // [rsp+48h] [rbp-360h]
  unsigned int v10; // [rsp+4Ch] [rbp-35Ch]
  _QWORD *v11; // [rsp+50h] [rbp-358h]
  double (__fastcall *v12)(_QWORD, _QWORD); // [rsp+58h] [rbp-350h]
  double (__fastcall *v13)(_QWORD, _QWORD); // [rsp+60h] [rbp-348h]
  double (__fastcall *v14)(_QWORD, _QWORD); // [rsp+68h] [rbp-340h]
  __int64 (__fastcall *v15)(_QWORD, _QWORD); // [rsp+70h] [rbp-338h]
  _QWORD *v16; // [rsp+78h] [rbp-330h]
  _QWORD *v17; // [rsp+80h] [rbp-328h]
  __int64 v18; // [rsp+88h] [rbp-320h]
  __int64 v19; // [rsp+90h] [rbp-318h]
  _BYTE *v20; // [rsp+98h] [rbp-310h]
  __int64 v21; // [rsp+A0h] [rbp-308h]
  __m128 (__fastcall *v22)(_QWORD, _QWORD); // [rsp+A8h] [rbp-300h]
  double (__fastcall *v23)(_QWORD); // [rsp+B0h] [rbp-2F8h]
  _QWORD *v24; // [rsp+B8h] [rbp-2F0h]
  _QWORD *v25; // [rsp+C0h] [rbp-2E8h]
  __m128 (__fastcall *v26)(_QWORD, _QWORD); // [rsp+C8h] [rbp-2E0h]
  double (__fastcall *v27)(_QWORD); // [rsp+D0h] [rbp-2D8h]
  _QWORD v28[4]; // [rsp+D8h] [rbp-2D0h] BYREF
  _QWORD v29[4]; // [rsp+F8h] [rbp-2B0h] BYREF
  _QWORD v30[4]; // [rsp+118h] [rbp-290h] BYREF
  _BYTE v31[32]; // [rsp+138h] [rbp-270h] BYREF
  _QWORD v32[5]; // [rsp+158h] [rbp-250h] BYREF
  _QWORD v33[4]; // [rsp+180h] [rbp-228h] BYREF
  _QWORD v34[4]; // [rsp+1A0h] [rbp-208h] BYREF
  char v35; // [rsp+1C0h] [rbp-1E8h]
  _QWORD v36[4]; // [rsp+1C8h] [rbp-1E0h] BYREF
  _QWORD v37[8]; // [rsp+1E8h] [rbp-1C0h] BYREF
  int v38; // [rsp+228h] [rbp-180h]
  int v39; // [rsp+22Ch] [rbp-17Ch]
  int v40; // [rsp+230h] [rbp-178h]
  _BYTE v41[280]; // [rsp+290h] [rbp-118h] BYREF

  sub_1E5DCCA54E0(a1);
  sub_1E5DCC52D50(v30, a1, 1u);
  v12 = qword_1E5DD3EA108;
  v5 = (int)qword_1E5DD3EA108(a1, 2);
  v13 = qword_1E5DD3EA108;
  v8 = (int)qword_1E5DD3EA108(a1, 3);
  v14 = qword_1E5DD3EA108;
  v7 = (int)qword_1E5DD3EA108(a1, 4);
  v15 = qword_1E5DD3EA118;
  if ( (unsigned int)qword_1E5DD3EA118(a1, 5) )
  {
    v16 = sub_1E5DCC557E0(v32, a1, 5u);
    v17 = v16;
    v2 = 1;
    v11 = v16;
  }
  else
  {
    v18 = sub_1E5DCC0CA20((__int64)v31, (__int64)"%d");
    v2 = 2;
    v11 = (_QWORD *)v18;
  }
  v19 = (__int64)v11;
  sub_1E5DCC0F3D0((__int64)v29, (__int64)v11);
  if ( (v2 & 2) != 0 )
  {
    v2 &= ~2u;
    sub_1E5DCC06530(v31);
  }
  if ( (v2 & 1) != 0 )
    sub_1E5DCC06530(v32);
  sub_1E5DCCA58C0((__int64)v28, a1, v30, (__int64)"sint");
  if ( byte_1E5DD43C64D )
  {
    v6 = v5;
    v3 = sub_1E5DCCA0690((_DWORD *)qword_1E5DD769650, (__int64)qword_1E5DD2FA650, v28, &v6, v5);
    sub_1E5DCCA8280((__int64)v33);
    sub_1E5DCC2A060(v33, qword_1E5DD2FA650);
    v35 = 6;
    sub_1E5DCC2A060(v34, v28);
    sub_1E5DCC2A060(v36, v30);
    sub_1E5DCC2A060(v37, v29);
    v38 = v6;
    v39 = v8;
    v40 = v7;
    v20 = v41;
    v21 = sub_1E5DCCA2320((__int64)v41, (__int64)v33);
    sub_1E5DCCA2260(v21);
    v22 = qword_1E5DD3EA598;
    qword_1E5DD3EA598(a1, v3);
    v23 = qword_1E5DD3EA590;
    qword_1E5DD3EA590(a1);
    v9 = 2;
    sub_1E5DCCA2070((__int64)v33);
    sub_1E5DCC06530(v28);
    sub_1E5DCC06530(v29);
    sub_1E5DCC06530(v30);
    return v9;
  }
  else
  {
    v24 = sub_1E5DCC0F3C0(v29);
    v25 = sub_1E5DCC0F3C0(v28);
    v4 = sub_1E5DCE12010((_DWORD)v25, (unsigned int)&v5, v8, v7, (__int64)v24, 16);
    v26 = qword_1E5DD3EA598;
    qword_1E5DD3EA598(a1, v4);
    v27 = qword_1E5DD3EA590;
    qword_1E5DD3EA590(a1);
    v10 = 2;
    sub_1E5DCC06530(v28);
    sub_1E5DCC06530(v29);
    sub_1E5DCC06530(v30);
    return v10;
  }
}

