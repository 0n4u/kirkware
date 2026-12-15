// RVA 0xAB6E0  EA 0x1E5DCCAB6E0  size 2048
// name sub_1E5DCCAB6E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCAB6E0(__int64 a1)
{
  float v1; // xmm0_4
  __int64 v2; // rcx
  _QWORD *v4; // rax
  _QWORD *v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  _QWORD *v11; // rax
  _QWORD *v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rcx
  _QWORD *v15; // rax
  bool v16; // [rsp+40h] [rbp-378h]
  unsigned __int8 v17; // [rsp+41h] [rbp-377h]
  bool v18; // [rsp+45h] [rbp-373h]
  bool v19; // [rsp+46h] [rbp-372h]
  bool v20; // [rsp+47h] [rbp-371h]
  int v21; // [rsp+48h] [rbp-370h] BYREF
  int v22; // [rsp+4Ch] [rbp-36Ch] BYREF
  float v23; // [rsp+50h] [rbp-368h]
  int v24; // [rsp+54h] [rbp-364h]
  int v25; // [rsp+58h] [rbp-360h] BYREF
  int v26; // [rsp+5Ch] [rbp-35Ch] BYREF
  float v27; // [rsp+60h] [rbp-358h]
  float v28; // [rsp+64h] [rbp-354h]
  int v29; // [rsp+68h] [rbp-350h]
  int v30; // [rsp+6Ch] [rbp-34Ch]
  int v31; // [rsp+70h] [rbp-348h]
  float v32; // [rsp+74h] [rbp-344h]
  int v33; // [rsp+78h] [rbp-340h]
  float v34; // [rsp+7Ch] [rbp-33Ch]
  float v35; // [rsp+80h] [rbp-338h]
  float v36; // [rsp+84h] [rbp-334h]
  float v37; // [rsp+88h] [rbp-330h]
  float v38; // [rsp+8Ch] [rbp-32Ch]
  float v39; // [rsp+90h] [rbp-328h]
  float v40; // [rsp+94h] [rbp-324h]
  float v41; // [rsp+98h] [rbp-320h]
  unsigned int v42; // [rsp+9Ch] [rbp-31Ch]
  float v43; // [rsp+A0h] [rbp-318h]
  unsigned int v44; // [rsp+A4h] [rbp-314h]
  int v45; // [rsp+A8h] [rbp-310h]
  double (__fastcall *v46)(_QWORD, _QWORD); // [rsp+B0h] [rbp-308h]
  __int64 (__fastcall *v47)(_QWORD, _QWORD); // [rsp+B8h] [rbp-300h]
  double (__fastcall *v48)(_QWORD, _QWORD); // [rsp+C0h] [rbp-2F8h]
  __int64 (__fastcall *v49)(_QWORD, _QWORD); // [rsp+C8h] [rbp-2F0h]
  __int64 (__fastcall *v50)(_QWORD, _QWORD); // [rsp+D0h] [rbp-2E8h]
  __int64 (__fastcall *v51)(_QWORD, _QWORD); // [rsp+D8h] [rbp-2E0h]
  double (__fastcall *v52)(_QWORD, _QWORD); // [rsp+E0h] [rbp-2D8h]
  __int64 (__fastcall *v53)(_QWORD, _QWORD); // [rsp+E8h] [rbp-2D0h]
  _BYTE *v54; // [rsp+F0h] [rbp-2C8h]
  __int64 v55; // [rsp+F8h] [rbp-2C0h]
  __m128 (__fastcall *v56)(_QWORD, _QWORD); // [rsp+100h] [rbp-2B8h]
  double (__fastcall *v57)(_QWORD); // [rsp+108h] [rbp-2B0h]
  double (__fastcall *v58)(_QWORD); // [rsp+110h] [rbp-2A8h]
  __m128 (__fastcall *v59)(_QWORD, _QWORD); // [rsp+118h] [rbp-2A0h]
  double (__fastcall *v60)(_QWORD); // [rsp+120h] [rbp-298h]
  double (__fastcall *v61)(_QWORD); // [rsp+128h] [rbp-290h]
  _QWORD v62[4]; // [rsp+130h] [rbp-288h] BYREF
  _QWORD v63[4]; // [rsp+150h] [rbp-268h] BYREF
  _BYTE v64[8]; // [rsp+170h] [rbp-248h] BYREF
  _BYTE v65[8]; // [rsp+178h] [rbp-240h] BYREF
  _BYTE v66[16]; // [rsp+180h] [rbp-238h] BYREF
  _QWORD v67[4]; // [rsp+190h] [rbp-228h] BYREF
  _QWORD v68[4]; // [rsp+1B0h] [rbp-208h] BYREF
  char v69; // [rsp+1D0h] [rbp-1E8h]
  _QWORD v70[11]; // [rsp+1D8h] [rbp-1E0h] BYREF
  bool v71; // [rsp+230h] [rbp-188h]
  int v72; // [rsp+238h] [rbp-180h]
  int v73; // [rsp+23Ch] [rbp-17Ch]
  float v74; // [rsp+254h] [rbp-164h]
  int v75; // [rsp+258h] [rbp-160h]
  _BYTE v76[280]; // [rsp+2A0h] [rbp-118h] BYREF

  v45 = 0;
  sub_1E5DCCA54E0(a1);
  sub_1E5DCC52D50(v63, a1, 1u);
  v46 = qword_1E5DD3EA108;
  v21 = (int)qword_1E5DD3EA108(a1, 2);
  v47 = qword_1E5DD3EA130;
  if ( (unsigned int)qword_1E5DD3EA130(a1, 3) )
  {
    v48 = qword_1E5DD3EA128;
    v29 = (int)qword_1E5DD3EA128(a1, 3);
  }
  else
  {
    v29 = 0;
  }
  v22 = v29;
  if ( sub_1E5DCC55B50(a1, 4u, 1) )
  {
    v49 = qword_1E5DD3EA160;
    v30 = qword_1E5DD3EA160(a1, 4);
  }
  else
  {
    v30 = 1;
  }
  v16 = v30 != 0;
  if ( sub_1E5DCC55B50(a1, 5u, 1) )
  {
    v50 = qword_1E5DD3EA160;
    v31 = qword_1E5DD3EA160(a1, 5);
  }
  else
  {
    v31 = 0;
  }
  v18 = v31 != 0;
  v51 = qword_1E5DD3EA130;
  if ( (unsigned int)qword_1E5DD3EA130(a1, 6) )
  {
    v52 = qword_1E5DD3EA128;
    v1 = qword_1E5DD3EA128(a1, 6);
    v32 = v1;
  }
  else
  {
    v32 = -1.0;
  }
  v27 = v32;
  if ( sub_1E5DCC55B50(a1, 7u, 1) )
  {
    v53 = qword_1E5DD3EA160;
    v33 = qword_1E5DD3EA160(a1, 7);
  }
  else
  {
    v33 = 1;
  }
  v19 = v33 != 0;
  sub_1E5DCCA5D30((__int64)v62, a1, v63, (__int64)"hk");
  if ( byte_1E5DD43C64D )
  {
    v25 = v21;
    v26 = v22;
    v20 = sub_1E5DCCA16D0((_DWORD *)qword_1E5DD769650, (__int64)qword_1E5DD2FA650, v62, &v25, &v26, v21, v22);
    v24 = 2;
    if ( v18 )
    {
      v24 = 0;
    }
    else if ( v19 )
    {
      v24 = 1;
    }
    sub_1E5DCCA8280((__int64)v67);
    sub_1E5DCC2A060(v67, qword_1E5DD2FA650);
    v69 = 19;
    sub_1E5DCC2A060(v68, v62);
    sub_1E5DCC2A060(v70, v63);
    v72 = v25;
    v73 = v26;
    v71 = v16;
    v75 = v24;
    v74 = v27;
    v54 = v76;
    v55 = sub_1E5DCCA2320((__int64)v76, (__int64)v67);
    sub_1E5DCCA2260(v55);
    v56 = qword_1E5DD3EA598;
    qword_1E5DD3EA598(a1, v20);
    v57 = qword_1E5DD3EA590;
    qword_1E5DD3EA590(a1);
    v58 = qword_1E5DD3EA590;
    qword_1E5DD3EA590(a1);
    v42 = 3;
    sub_1E5DCCA2070((__int64)v67);
    sub_1E5DCC06530(v62);
    sub_1E5DCC06530(v63);
    return v42;
  }
  else
  {
    v23 = 70.0 * *(float *)&dword_1E5DD2FAA50;
    if ( v31 )
    {
      if ( v27 < 0.0 )
        v34 = *(float *)(sub_1E5DCDC7770(v2) + 84);
      else
        v34 = v27;
      sub_1E5DCDD6870(v2);
      v4 = sub_1E5DCC0F3C0(v62);
      v17 = sub_1E5DCE0B170(v4, &v21, &v22, v16);
    }
    else if ( v33 )
    {
      v5 = sub_1E5DCC0F3C0(v63);
      _std_fs_create_directory_symbolic_link(v5, 0);
      v37 = sub_1E5DCDD6990(v6);
      v35 = *(float *)sub_1E5DCDD6F00(v64);
      if ( (float)(v35 - v23) >= 0.0 )
        v36 = v35 - v23;
      else
        v36 = 0.0;
      v38 = v37 + v36;
      v28 = v37 + *(float *)(sub_1E5DCDC7770(v7) + 84);
      if ( (float)(v37 + v36) <= v28 )
        v39 = v28;
      else
        v39 = v38;
      v40 = v39;
      if ( v39 <= v28 )
      {
        v43 = sub_1E5DCDD6990(v8);
        if ( v43 <= (float)(*(float *)sub_1E5DCDD6F60(v65) - v23) )
          v41 = *(float *)sub_1E5DCDD6F60(v66) - v23;
        else
          v41 = sub_1E5DCDD6990(v9);
        sub_1E5DCDD6A50(v10);
      }
      else
      {
        sub_1E5DCDD6870(v8);
      }
      v11 = sub_1E5DCC0F3C0(v62);
      v17 = sub_1E5DCE0B170(v11, &v21, &v22, v16);
    }
    else
    {
      v12 = sub_1E5DCC0F3C0(v63);
      _std_fs_create_directory_symbolic_link(v12, 0);
      sub_1E5DCDC7770(v13);
      sub_1E5DCDD6870(v14);
      v15 = sub_1E5DCC0F3C0(v62);
      v17 = sub_1E5DCE0B170(v15, &v21, &v22, v16);
    }
    v59 = qword_1E5DD3EA598;
    qword_1E5DD3EA598(a1, v17);
    v60 = qword_1E5DD3EA590;
    qword_1E5DD3EA590(a1);
    v61 = qword_1E5DD3EA590;
    qword_1E5DD3EA590(a1);
    v44 = 3;
    sub_1E5DCC06530(v62);
    sub_1E5DCC06530(v63);
    return v44;
  }
}

