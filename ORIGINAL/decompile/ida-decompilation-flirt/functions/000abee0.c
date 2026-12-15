// RVA 0xABEE0  EA 0x1E5DCCABEE0  size 1188
// name sub_1E5DCCABEE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCABEE0(__int64 a1)
{
  float v1; // xmm0_4
  __int64 v2; // rcx
  _QWORD *v4; // rax
  bool v5; // [rsp+41h] [rbp-317h]
  bool v6; // [rsp+42h] [rbp-316h]
  unsigned __int8 v7; // [rsp+43h] [rbp-315h]
  int v8; // [rsp+44h] [rbp-314h] BYREF
  int v9; // [rsp+48h] [rbp-310h] BYREF
  int v10; // [rsp+4Ch] [rbp-30Ch] BYREF
  int v11; // [rsp+50h] [rbp-308h] BYREF
  float v12; // [rsp+54h] [rbp-304h]
  int v13; // [rsp+58h] [rbp-300h]
  int v14; // [rsp+5Ch] [rbp-2FCh]
  float v15; // [rsp+60h] [rbp-2F8h]
  float v16; // [rsp+64h] [rbp-2F4h]
  unsigned int v17; // [rsp+68h] [rbp-2F0h]
  unsigned int v18; // [rsp+6Ch] [rbp-2ECh]
  int v19; // [rsp+70h] [rbp-2E8h]
  double (__fastcall *v20)(_QWORD, _QWORD); // [rsp+78h] [rbp-2E0h]
  __int64 (__fastcall *v21)(_QWORD, _QWORD); // [rsp+80h] [rbp-2D8h]
  double (__fastcall *v22)(_QWORD, _QWORD); // [rsp+88h] [rbp-2D0h]
  __int64 (__fastcall *v23)(_QWORD, _QWORD); // [rsp+90h] [rbp-2C8h]
  __int64 (__fastcall *v24)(_QWORD, _QWORD); // [rsp+98h] [rbp-2C0h]
  double (__fastcall *v25)(_QWORD, _QWORD); // [rsp+A0h] [rbp-2B8h]
  _BYTE *v26; // [rsp+A8h] [rbp-2B0h]
  __int64 v27; // [rsp+B0h] [rbp-2A8h]
  __m128 (__fastcall *v28)(_QWORD, _QWORD); // [rsp+B8h] [rbp-2A0h]
  double (__fastcall *v29)(_QWORD); // [rsp+C0h] [rbp-298h]
  double (__fastcall *v30)(_QWORD); // [rsp+C8h] [rbp-290h]
  __m128 (__fastcall *v31)(_QWORD, _QWORD); // [rsp+D0h] [rbp-288h]
  double (__fastcall *v32)(_QWORD); // [rsp+D8h] [rbp-280h]
  double (__fastcall *v33)(_QWORD); // [rsp+E0h] [rbp-278h]
  _QWORD v34[4]; // [rsp+E8h] [rbp-270h] BYREF
  _QWORD v35[5]; // [rsp+108h] [rbp-250h] BYREF
  _QWORD v36[4]; // [rsp+130h] [rbp-228h] BYREF
  _QWORD v37[4]; // [rsp+150h] [rbp-208h] BYREF
  char v38; // [rsp+170h] [rbp-1E8h]
  _QWORD v39[11]; // [rsp+178h] [rbp-1E0h] BYREF
  bool v40; // [rsp+1D0h] [rbp-188h]
  int v41; // [rsp+1D8h] [rbp-180h]
  int v42; // [rsp+1DCh] [rbp-17Ch]
  float v43; // [rsp+1F4h] [rbp-164h]
  int v44; // [rsp+1F8h] [rbp-160h]
  _BYTE v45[280]; // [rsp+240h] [rbp-118h] BYREF

  v19 = 0;
  sub_1E5DCCA54E0(a1);
  sub_1E5DCC52D50(v35, a1, 1u);
  v20 = qword_1E5DD3EA108;
  v8 = (int)qword_1E5DD3EA108(a1, 2);
  v21 = qword_1E5DD3EA130;
  if ( (unsigned int)qword_1E5DD3EA130(a1, 3) )
  {
    v22 = qword_1E5DD3EA128;
    v13 = (int)qword_1E5DD3EA128(a1, 3);
  }
  else
  {
    v13 = 0;
  }
  v9 = v13;
  if ( sub_1E5DCC55B50(a1, 4u, 1) )
  {
    v23 = qword_1E5DD3EA160;
    v14 = qword_1E5DD3EA160(a1, 4);
  }
  else
  {
    v14 = 1;
  }
  v5 = v14 != 0;
  v24 = qword_1E5DD3EA130;
  if ( (unsigned int)qword_1E5DD3EA130(a1, 5) )
  {
    v25 = qword_1E5DD3EA128;
    v1 = qword_1E5DD3EA128(a1, 5);
    v15 = v1;
  }
  else
  {
    v15 = -1.0;
  }
  v12 = v15;
  sub_1E5DCCA5D30((__int64)v34, a1, v35, (__int64)"hki");
  if ( byte_1E5DD43C64D )
  {
    v10 = v8;
    v11 = v9;
    v6 = sub_1E5DCCA16D0((_DWORD *)qword_1E5DD769650, (__int64)qword_1E5DD2FA650, v34, &v10, &v11, v8, v9);
    sub_1E5DCCA8280((__int64)v36);
    sub_1E5DCC2A060(v36, qword_1E5DD2FA650);
    v38 = 19;
    sub_1E5DCC2A060(v37, v34);
    sub_1E5DCC2A060(v39, v35);
    v41 = v10;
    v42 = v11;
    v40 = v5;
    v44 = 0;
    v43 = v12;
    v26 = v45;
    v27 = sub_1E5DCCA2320((__int64)v45, (__int64)v36);
    sub_1E5DCCA2260(v27);
    v28 = qword_1E5DD3EA598;
    qword_1E5DD3EA598(a1, v6);
    v29 = qword_1E5DD3EA590;
    qword_1E5DD3EA590(a1);
    v30 = qword_1E5DD3EA590;
    qword_1E5DD3EA590(a1);
    v17 = 3;
    sub_1E5DCCA2070((__int64)v36);
    sub_1E5DCC06530(v34);
    sub_1E5DCC06530(v35);
    return v17;
  }
  else
  {
    if ( v12 < 0.0 )
      v16 = *(float *)(sub_1E5DCDC7770(v2) + 84);
    else
      v16 = v12;
    sub_1E5DCDD6870(v2);
    v4 = sub_1E5DCC0F3C0(v34);
    v7 = sub_1E5DCE0B170(v4, &v8, &v9, v5);
    v31 = qword_1E5DD3EA598;
    qword_1E5DD3EA598(a1, v7);
    v32 = qword_1E5DD3EA590;
    qword_1E5DD3EA590(a1);
    v33 = qword_1E5DD3EA590;
    qword_1E5DD3EA590(a1);
    v18 = 3;
    sub_1E5DCC06530(v34);
    sub_1E5DCC06530(v35);
    return v18;
  }
}

