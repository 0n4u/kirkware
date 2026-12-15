// RVA 0xaa670  size 2939 B  kind function
// class -
// symbol sub_1E5DCCAA670  category unclassified
// body is Hex-Rays output, unmodified: 000aa670.c
// RVA 0xAA670  EA 0x1E5DCCAA670  size 2939
// name sub_1E5DCCAA670
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCAA670(__int64 a1, bool a2)
{
  float v2; // xmm0_4
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // r8
  __int64 v9; // r9
  _QWORD *v11; // rax
  __int64 v12; // rcx
  _QWORD *v13; // rax
  __int64 v14; // rcx
  float *v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rcx
  float v18; // xmm0_4
  _QWORD *v19; // rax
  _QWORD *v20; // rax
  __int64 v21; // rcx
  _QWORD *v22; // rax
  bool v23; // [rsp+30h] [rbp-378h]
  bool v24; // [rsp+31h] [rbp-377h]
  int v25; // [rsp+34h] [rbp-374h]
  int v26; // [rsp+34h] [rbp-374h]
  unsigned int v27; // [rsp+34h] [rbp-374h]
  unsigned __int8 v28; // [rsp+38h] [rbp-370h]
  bool v29; // [rsp+39h] [rbp-36Fh] BYREF
  bool v30; // [rsp+3Ah] [rbp-36Eh] BYREF
  char v31; // [rsp+3Bh] [rbp-36Dh] BYREF
  bool v32; // [rsp+3Ch] [rbp-36Ch] BYREF
  bool v33; // [rsp+3Dh] [rbp-36Bh] BYREF
  bool v34; // [rsp+3Eh] [rbp-36Ah] BYREF
  bool v35; // [rsp+3Fh] [rbp-369h] BYREF
  bool v36; // [rsp+40h] [rbp-368h] BYREF
  bool v37; // [rsp+41h] [rbp-367h]
  bool v38; // [rsp+42h] [rbp-366h] BYREF
  bool v39; // [rsp+43h] [rbp-365h] BYREF
  float v40; // [rsp+44h] [rbp-364h]
  bool v41; // [rsp+48h] [rbp-360h]
  int i; // [rsp+4Ch] [rbp-35Ch]
  float v43; // [rsp+50h] [rbp-358h] BYREF
  float v44; // [rsp+54h] [rbp-354h]
  float v45; // [rsp+58h] [rbp-350h]
  float v46; // [rsp+5Ch] [rbp-34Ch]
  float v47; // [rsp+60h] [rbp-348h]
  float v48; // [rsp+64h] [rbp-344h]
  float v49; // [rsp+68h] [rbp-340h] BYREF
  int v50; // [rsp+6Ch] [rbp-33Ch]
  int v51; // [rsp+70h] [rbp-338h]
  BOOL v52; // [rsp+74h] [rbp-334h]
  float v53; // [rsp+78h] [rbp-330h] BYREF
  float v54; // [rsp+7Ch] [rbp-32Ch]
  float v55; // [rsp+80h] [rbp-328h]
  float v56; // [rsp+84h] [rbp-324h]
  float v57; // [rsp+88h] [rbp-320h]
  float v58; // [rsp+8Ch] [rbp-31Ch]
  float v59; // [rsp+90h] [rbp-318h]
  float v60; // [rsp+94h] [rbp-314h]
  unsigned int v61; // [rsp+98h] [rbp-310h]
  unsigned int v62; // [rsp+9Ch] [rbp-30Ch]
  unsigned int v63; // [rsp+A0h] [rbp-308h]
  unsigned int v64; // [rsp+A4h] [rbp-304h]
  float v65[4]; // [rsp+A8h] [rbp-300h] BYREF
  float v66[6]; // [rsp+B8h] [rbp-2F0h] BYREF
  __int64 (__fastcall *v67)(_QWORD, _QWORD); // [rsp+D0h] [rbp-2D8h]
  double (__fastcall *v68)(_QWORD, _QWORD); // [rsp+D8h] [rbp-2D0h]
  __int64 (__fastcall *v69)(_QWORD, _QWORD); // [rsp+E0h] [rbp-2C8h]
  __int64 (__fastcall *v70)(_QWORD, _QWORD); // [rsp+E8h] [rbp-2C0h]
  _BYTE *v71; // [rsp+F0h] [rbp-2B8h]
  __int64 v72; // [rsp+F8h] [rbp-2B0h]
  __m128 (__fastcall *v73)(_QWORD, _QWORD); // [rsp+100h] [rbp-2A8h]
  __m128 (__fastcall *v74)(_QWORD, _QWORD); // [rsp+108h] [rbp-2A0h]
  double (__fastcall *v75)(_QWORD, _QWORD); // [rsp+110h] [rbp-298h]
  _QWORD v76[4]; // [rsp+118h] [rbp-290h] BYREF
  _QWORD v77[4]; // [rsp+138h] [rbp-270h] BYREF
  _BYTE v78[8]; // [rsp+158h] [rbp-250h] BYREF
  _BYTE v79[16]; // [rsp+160h] [rbp-248h] BYREF
  _QWORD v80[4]; // [rsp+170h] [rbp-238h] BYREF
  _QWORD v81[4]; // [rsp+190h] [rbp-218h] BYREF
  char v82; // [rsp+1B0h] [rbp-1F8h]
  _QWORD v83[12]; // [rsp+1B8h] [rbp-1F0h] BYREF
  unsigned int v84; // [rsp+21Ch] [rbp-18Ch]
  float v85; // [rsp+234h] [rbp-174h]
  int v86; // [rsp+238h] [rbp-170h]
  _BYTE v87[16]; // [rsp+23Ch] [rbp-16Ch] BYREF
  _BYTE v88[296]; // [rsp+280h] [rbp-128h] BYREF

  v66[4] = 0.0;
  sub_1E5DCCA54E0(a1);
  sub_1E5DCC52D50(v77, a1, 1u);
  v43 = 1.0;
  v44 = 1.0;
  v45 = 1.0;
  v46 = 1.0;
  if ( sub_1E5DCC55CA0(a1, 2u) )
  {
    sub_1E5DCC19040((__int64)v65, 1.0, 1.0, 1.0, 1065353216);
    if ( sub_1E5DCCA3B60(a1, 2u, v65) )
    {
      v43 = v65[0];
      v44 = v65[1];
      v45 = v65[2];
      v46 = v65[3];
    }
  }
  else
  {
    for ( i = 0; i < 4; ++i )
    {
      v67 = qword_1E5DD3EA130;
      if ( (unsigned int)qword_1E5DD3EA130(a1, (unsigned int)(i + 2)) )
      {
        v68 = qword_1E5DD3EA128;
        v2 = qword_1E5DD3EA128(a1, (unsigned int)(i + 2));
        v48 = v2;
        if ( v2 <= 1.0 )
          v58 = v48;
        else
          v58 = v48 / 255.0;
        *(&v43 + i) = v58;
      }
    }
  }
  v66[5] = 9.7714762e-38;
  v25 = 33882272;
  v24 = 0;
  v23 = a2;
  v40 = -1.0;
  v69 = qword_1E5DD3EA130;
  if ( (unsigned int)qword_1E5DD3EA130(a1, 6) )
  {
    v75 = qword_1E5DD3EA128;
    v25 = (int)qword_1E5DD3EA128(a1, 6);
  }
  else if ( sub_1E5DCC55CA0(a1, 6u) )
  {
    v30 = 0;
    v31 = 1;
    v32 = 0;
    v33 = 0;
    v34 = 0;
    v29 = 0;
    v35 = 0;
    v36 = 0;
    v49 = -1.0;
    sub_1E5DCCA3780(a1, 6u, (__int64)"use_inputs", &v30);
    sub_1E5DCCA3780(a1, 6u, (__int64)"compact", (bool *)&v31);
    sub_1E5DCCA3780(a1, 6u, (__int64)"no_tooltip", &v32);
    sub_1E5DCCA3780(a1, 6u, (__int64)"no_alpha", &v33);
    sub_1E5DCCA3780(a1, 6u, (__int64)"use_hsv", &v34);
    sub_1E5DCCA3780(a1, 6u, (__int64)"use_hue_wheel", &v29);
    sub_1E5DCCA3780(a1, 6u, (__int64)"align_right", &v35);
    sub_1E5DCCA3780(a1, 6u, (__int64)"inline", &v36);
    sub_1E5DCCA36C0(a1, 6u, (__int64)"spacing", &v49);
    if ( v29 )
      v51 = 0x4000000;
    else
      v51 = 0x2000000;
    v26 = v51 | 0x40000;
    if ( !v30 )
      v26 = v51 | 0x40020;
    if ( v31 )
      v26 |= 0x80u;
    if ( v32 )
      v26 |= 0x40u;
    if ( v33 )
      v25 = v26 | 2;
    else
      v25 = v26 | 0x10000;
    if ( v34 )
      v25 |= 0x10000000u;
    v24 = v35;
    v52 = a2 || v36;
    v23 = v52;
    if ( v49 >= 0.0 )
      v40 = v49;
  }
  if ( sub_1E5DCC55B50(a1, 7u, 1) )
  {
    v70 = qword_1E5DD3EA160;
    v37 = (unsigned int)qword_1E5DD3EA160(a1, 7) != 0;
    v24 = v37;
  }
  else if ( sub_1E5DCC55CA0(a1, 7u) )
  {
    v38 = v24;
    v39 = v23;
    v53 = v40;
    sub_1E5DCCA3780(a1, 7u, (__int64)"align_right", &v38);
    sub_1E5DCCA3780(a1, 7u, (__int64)"inline", &v39);
    sub_1E5DCCA36C0(a1, 7u, (__int64)"spacing", &v53);
    v24 = v38;
    v23 = v39;
    v40 = v53;
  }
  if ( v23 )
    v25 |= 0x80u;
  v27 = v25 | 0x40;
  sub_1E5DCCA5D30((__int64)v76, a1, v77, (__int64)"cp");
  if ( byte_1E5DD43C64D )
  {
    v66[0] = v43;
    v66[1] = v44;
    v66[2] = v45;
    v66[3] = v46;
    v41 = sub_1E5DCCA0FA0(qword_1E5DD769650, qword_1E5DD2FA650, v76, &v43, v66);
    v50 = 2;
    if ( !v23 || v24 )
    {
      if ( v24 )
        v50 = 1;
    }
    else
    {
      v50 = 0;
    }
    sub_1E5DCCA8280((__int64)v80);
    sub_1E5DCC2A060(v80, qword_1E5DD2FA650, v4, v5);
    v82 = 13;
    sub_1E5DCC2A060(v81, v76, v6, v7);
    sub_1E5DCC2A060(v83, v77, v8, v9);
    qmemcpy(v87, (const void *)sub_1E5DCC19040((__int64)v79, v43, v44, v45, SLODWORD(v46)), sizeof(v87));
    v84 = v27;
    v86 = v50;
    v85 = v40;
    v71 = v88;
    v72 = sub_1E5DCCA2320((__int64)v88, (__int64)v80);
    sub_1E5DCCA2260(v72);
    v73 = qword_1E5DD3EA598;
    qword_1E5DD3EA598(a1, v41);
    sub_1E5DCCA42A0(a1, &v43);
    v64 = 2;
    sub_1E5DCCA2070((__int64)v80);
    std::string::_string(v76);
    std::string::_string(v77);
    return v64;
  }
  else
  {
    if ( v23 )
    {
      if ( v40 < 0.0 )
        v54 = *(float *)(sub_1E5DCDC7770(v3) + 84);
      else
        v54 = v40;
      sub_1E5DCDD6870(v3);
      v11 = sub_1E5DCC0F3C0(v76);
      v28 = sub_1E5DCE18620(v11, &v43, v27);
    }
    else if ( v24 )
    {
      if ( (float)(sub_1E5DCDD6EB0(v3) * 1.55) <= 26.0 )
        v55 = 26.0;
      else
        v55 = sub_1E5DCDD6EB0(v12) * 1.55;
      v59 = v55;
      v13 = sub_1E5DCC0F3C0(v77);
      sub_1E5DCE087F0(v13, 0);
      v60 = sub_1E5DCDD6990(v14) + 4.0;
      v15 = (float *)sub_1E5DCDD6F60(v78);
      v47 = *v15 - v59;
      if ( v47 <= v60 )
      {
        v18 = sub_1E5DCDD6990(v16);
        if ( v18 <= v47 )
          v56 = v47;
        else
          v56 = sub_1E5DCDD6990(v17);
        sub_1E5DCDD6A50(v17);
      }
      else
      {
        sub_1E5DCDD6870(v16);
      }
      v61 = v27 | 0x80;
      v19 = sub_1E5DCC0F3C0(v76);
      v28 = sub_1E5DCE18620(v19, &v43, v61);
    }
    else
    {
      v20 = sub_1E5DCC0F3C0(v77);
      sub_1E5DCE087F0(v20, 0);
      if ( v40 < 0.0 )
        v57 = *(float *)(sub_1E5DCDC7770(v21) + 84);
      else
        v57 = v40;
      sub_1E5DCDD6870(v21);
      v62 = v27 | 0x80;
      v22 = sub_1E5DCC0F3C0(v76);
      v28 = sub_1E5DCE18620(v22, &v43, v62);
    }
    v74 = qword_1E5DD3EA598;
    qword_1E5DD3EA598(a1, v28);
    sub_1E5DCCA42A0(a1, &v43);
    v63 = 2;
    std::string::_string(v76);
    std::string::_string(v77);
    return v63;
  }
}

