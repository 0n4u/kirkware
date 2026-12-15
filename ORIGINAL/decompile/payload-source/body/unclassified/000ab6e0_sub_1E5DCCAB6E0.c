// RVA 0xab6e0  size 2048 B  kind function
// class -
// symbol sub_1E5DCCAB6E0  category unclassified
// body is Hex-Rays output, unmodified: 000ab6e0.c
// RVA 0xAB6E0  EA 0x1E5DCCAB6E0  size 2048
// name sub_1E5DCCAB6E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCAB6E0(__int64 a1)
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
  _QWORD *v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  _QWORD *v17; // rax
  _QWORD *v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rcx
  _QWORD *v21; // rax
  bool v22; // [rsp+40h] [rbp-378h]
  unsigned __int8 v23; // [rsp+41h] [rbp-377h]
  bool v24; // [rsp+45h] [rbp-373h]
  bool v25; // [rsp+46h] [rbp-372h]
  bool v26; // [rsp+47h] [rbp-371h]
  int v27; // [rsp+48h] [rbp-370h] BYREF
  int v28; // [rsp+4Ch] [rbp-36Ch] BYREF
  float v29; // [rsp+50h] [rbp-368h]
  int v30; // [rsp+54h] [rbp-364h]
  int v31; // [rsp+58h] [rbp-360h] BYREF
  int v32; // [rsp+5Ch] [rbp-35Ch] BYREF
  float v33; // [rsp+60h] [rbp-358h]
  float v34; // [rsp+64h] [rbp-354h]
  int v35; // [rsp+68h] [rbp-350h]
  int v36; // [rsp+6Ch] [rbp-34Ch]
  int v37; // [rsp+70h] [rbp-348h]
  float v38; // [rsp+74h] [rbp-344h]
  int v39; // [rsp+78h] [rbp-340h]
  float v40; // [rsp+7Ch] [rbp-33Ch]
  float v41; // [rsp+80h] [rbp-338h]
  float v42; // [rsp+84h] [rbp-334h]
  float v43; // [rsp+88h] [rbp-330h]
  float v44; // [rsp+8Ch] [rbp-32Ch]
  float v45; // [rsp+90h] [rbp-328h]
  float v46; // [rsp+94h] [rbp-324h]
  float v47; // [rsp+98h] [rbp-320h]
  unsigned int v48; // [rsp+9Ch] [rbp-31Ch]
  float v49; // [rsp+A0h] [rbp-318h]
  unsigned int v50; // [rsp+A4h] [rbp-314h]
  int v51; // [rsp+A8h] [rbp-310h]
  double (__fastcall *v52)(_QWORD, _QWORD); // [rsp+B0h] [rbp-308h]
  __int64 (__fastcall *v53)(_QWORD, _QWORD); // [rsp+B8h] [rbp-300h]
  double (__fastcall *v54)(_QWORD, _QWORD); // [rsp+C0h] [rbp-2F8h]
  __int64 (__fastcall *v55)(_QWORD, _QWORD); // [rsp+C8h] [rbp-2F0h]
  __int64 (__fastcall *v56)(_QWORD, _QWORD); // [rsp+D0h] [rbp-2E8h]
  __int64 (__fastcall *v57)(_QWORD, _QWORD); // [rsp+D8h] [rbp-2E0h]
  double (__fastcall *v58)(_QWORD, _QWORD); // [rsp+E0h] [rbp-2D8h]
  __int64 (__fastcall *v59)(_QWORD, _QWORD); // [rsp+E8h] [rbp-2D0h]
  _BYTE *v60; // [rsp+F0h] [rbp-2C8h]
  __int64 v61; // [rsp+F8h] [rbp-2C0h]
  __m128 (__fastcall *v62)(_QWORD, _QWORD); // [rsp+100h] [rbp-2B8h]
  double (__fastcall *v63)(_QWORD); // [rsp+108h] [rbp-2B0h]
  double (__fastcall *v64)(_QWORD); // [rsp+110h] [rbp-2A8h]
  __m128 (__fastcall *v65)(_QWORD, _QWORD); // [rsp+118h] [rbp-2A0h]
  double (__fastcall *v66)(_QWORD); // [rsp+120h] [rbp-298h]
  double (__fastcall *v67)(_QWORD); // [rsp+128h] [rbp-290h]
  _QWORD v68[4]; // [rsp+130h] [rbp-288h] BYREF
  _QWORD v69[4]; // [rsp+150h] [rbp-268h] BYREF
  _BYTE v70[8]; // [rsp+170h] [rbp-248h] BYREF
  _BYTE v71[8]; // [rsp+178h] [rbp-240h] BYREF
  _BYTE v72[16]; // [rsp+180h] [rbp-238h] BYREF
  _QWORD v73[4]; // [rsp+190h] [rbp-228h] BYREF
  _QWORD v74[4]; // [rsp+1B0h] [rbp-208h] BYREF
  char v75; // [rsp+1D0h] [rbp-1E8h]
  _QWORD v76[11]; // [rsp+1D8h] [rbp-1E0h] BYREF
  bool v77; // [rsp+230h] [rbp-188h]
  int v78; // [rsp+238h] [rbp-180h]
  int v79; // [rsp+23Ch] [rbp-17Ch]
  float v80; // [rsp+254h] [rbp-164h]
  int v81; // [rsp+258h] [rbp-160h]
  _BYTE v82[280]; // [rsp+2A0h] [rbp-118h] BYREF

  v51 = 0;
  sub_1E5DCCA54E0(a1);
  sub_1E5DCC52D50(v69, a1, 1u);
  v52 = qword_1E5DD3EA108;
  v27 = (int)qword_1E5DD3EA108(a1, 2);
  v53 = qword_1E5DD3EA130;
  if ( (unsigned int)qword_1E5DD3EA130(a1, 3) )
  {
    v54 = qword_1E5DD3EA128;
    v35 = (int)qword_1E5DD3EA128(a1, 3);
  }
  else
  {
    v35 = 0;
  }
  v28 = v35;
  if ( sub_1E5DCC55B50(a1, 4u, 1) )
  {
    v55 = qword_1E5DD3EA160;
    v36 = qword_1E5DD3EA160(a1, 4);
  }
  else
  {
    v36 = 1;
  }
  v22 = v36 != 0;
  if ( sub_1E5DCC55B50(a1, 5u, 1) )
  {
    v56 = qword_1E5DD3EA160;
    v37 = qword_1E5DD3EA160(a1, 5);
  }
  else
  {
    v37 = 0;
  }
  v24 = v37 != 0;
  v57 = qword_1E5DD3EA130;
  if ( (unsigned int)qword_1E5DD3EA130(a1, 6) )
  {
    v58 = qword_1E5DD3EA128;
    v1 = qword_1E5DD3EA128(a1, 6);
    v38 = v1;
  }
  else
  {
    v38 = -1.0;
  }
  v33 = v38;
  if ( sub_1E5DCC55B50(a1, 7u, 1) )
  {
    v59 = qword_1E5DD3EA160;
    v39 = qword_1E5DD3EA160(a1, 7);
  }
  else
  {
    v39 = 1;
  }
  v25 = v39 != 0;
  sub_1E5DCCA5D30((__int64)v68, a1, v69, (__int64)"hk");
  if ( byte_1E5DD43C64D )
  {
    v31 = v27;
    v32 = v28;
    v26 = sub_1E5DCCA16D0(qword_1E5DD769650, qword_1E5DD2FA650, v68, &v31, &v32, v27, v28);
    v30 = 2;
    if ( v24 )
    {
      v30 = 0;
    }
    else if ( v25 )
    {
      v30 = 1;
    }
    sub_1E5DCCA8280((__int64)v73);
    sub_1E5DCC2A060(v73, qword_1E5DD2FA650, v3, v4);
    v75 = 19;
    sub_1E5DCC2A060(v74, v68, v5, v6);
    sub_1E5DCC2A060(v76, v69, v7, v8);
    v78 = v31;
    v79 = v32;
    v77 = v22;
    v81 = v30;
    v80 = v33;
    v60 = v82;
    v61 = sub_1E5DCCA2320((__int64)v82, (__int64)v73);
    sub_1E5DCCA2260(v61);
    v62 = qword_1E5DD3EA598;
    qword_1E5DD3EA598(a1, v26);
    v63 = qword_1E5DD3EA590;
    qword_1E5DD3EA590(a1);
    v64 = qword_1E5DD3EA590;
    qword_1E5DD3EA590(a1);
    v48 = 3;
    sub_1E5DCCA2070((__int64)v73);
    std::string::_string(v68);
    std::string::_string(v69);
    return v48;
  }
  else
  {
    v29 = 70.0 * *(float *)&dword_1E5DD2FAA50;
    if ( v37 )
    {
      if ( v33 < 0.0 )
        v40 = *(float *)(sub_1E5DCDC7770(v2) + 84);
      else
        v40 = v33;
      sub_1E5DCDD6870(v2);
      v10 = sub_1E5DCC0F3C0(v68);
      v23 = sub_1E5DCE0B170(v10, &v27, &v28, v22);
    }
    else if ( v39 )
    {
      v11 = sub_1E5DCC0F3C0(v69);
      sub_1E5DCE087F0(v11, 0);
      v43 = sub_1E5DCDD6990(v12);
      v41 = *(float *)sub_1E5DCDD6F00(v70);
      if ( (float)(v41 - v29) >= 0.0 )
        v42 = v41 - v29;
      else
        v42 = 0.0;
      v44 = v43 + v42;
      v34 = v43 + *(float *)(sub_1E5DCDC7770(v13) + 84);
      if ( (float)(v43 + v42) <= v34 )
        v45 = v34;
      else
        v45 = v44;
      v46 = v45;
      if ( v45 <= v34 )
      {
        v49 = sub_1E5DCDD6990(v14);
        if ( v49 <= (float)(*(float *)sub_1E5DCDD6F60(v71) - v29) )
          v47 = *(float *)sub_1E5DCDD6F60(v72) - v29;
        else
          v47 = sub_1E5DCDD6990(v15);
        sub_1E5DCDD6A50(v16);
      }
      else
      {
        sub_1E5DCDD6870(v14);
      }
      v17 = sub_1E5DCC0F3C0(v68);
      v23 = sub_1E5DCE0B170(v17, &v27, &v28, v22);
    }
    else
    {
      v18 = sub_1E5DCC0F3C0(v69);
      sub_1E5DCE087F0(v18, 0);
      sub_1E5DCDC7770(v19);
      sub_1E5DCDD6870(v20);
      v21 = sub_1E5DCC0F3C0(v68);
      v23 = sub_1E5DCE0B170(v21, &v27, &v28, v22);
    }
    v65 = qword_1E5DD3EA598;
    qword_1E5DD3EA598(a1, v23);
    v66 = qword_1E5DD3EA590;
    qword_1E5DD3EA590(a1);
    v67 = qword_1E5DD3EA590;
    qword_1E5DD3EA590(a1);
    v50 = 3;
    std::string::_string(v68);
    std::string::_string(v69);
    return v50;
  }
}

