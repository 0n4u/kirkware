// RVA 0xAA670  EA 0x1E5DCCAA670  size 2939
// name sub_1E5DCCAA670
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCAA670(__int64 a1, bool a2)
{
  float v2; // xmm0_4
  __int64 v3; // rcx
  _QWORD *v5; // rax
  __int64 v6; // rcx
  _QWORD *v7; // rax
  __int64 v8; // rcx
  float *v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rcx
  float v12; // xmm0_4
  _QWORD *v13; // rax
  _QWORD *v14; // rax
  __int64 v15; // rcx
  _QWORD *v16; // rax
  bool v17; // [rsp+30h] [rbp-378h]
  bool v18; // [rsp+31h] [rbp-377h]
  int v19; // [rsp+34h] [rbp-374h]
  int v20; // [rsp+34h] [rbp-374h]
  unsigned int v21; // [rsp+34h] [rbp-374h]
  unsigned __int8 v22; // [rsp+38h] [rbp-370h]
  bool v23; // [rsp+39h] [rbp-36Fh] BYREF
  bool v24; // [rsp+3Ah] [rbp-36Eh] BYREF
  char v25; // [rsp+3Bh] [rbp-36Dh] BYREF
  bool v26; // [rsp+3Ch] [rbp-36Ch] BYREF
  bool v27; // [rsp+3Dh] [rbp-36Bh] BYREF
  bool v28; // [rsp+3Eh] [rbp-36Ah] BYREF
  bool v29; // [rsp+3Fh] [rbp-369h] BYREF
  bool v30; // [rsp+40h] [rbp-368h] BYREF
  bool v31; // [rsp+41h] [rbp-367h]
  bool v32; // [rsp+42h] [rbp-366h] BYREF
  bool v33; // [rsp+43h] [rbp-365h] BYREF
  float v34; // [rsp+44h] [rbp-364h]
  bool v35; // [rsp+48h] [rbp-360h]
  int i; // [rsp+4Ch] [rbp-35Ch]
  float v37; // [rsp+50h] [rbp-358h] BYREF
  float v38; // [rsp+54h] [rbp-354h]
  float v39; // [rsp+58h] [rbp-350h]
  float v40; // [rsp+5Ch] [rbp-34Ch]
  float v41; // [rsp+60h] [rbp-348h]
  float v42; // [rsp+64h] [rbp-344h]
  float v43; // [rsp+68h] [rbp-340h] BYREF
  int v44; // [rsp+6Ch] [rbp-33Ch]
  int v45; // [rsp+70h] [rbp-338h]
  BOOL v46; // [rsp+74h] [rbp-334h]
  float v47; // [rsp+78h] [rbp-330h] BYREF
  float v48; // [rsp+7Ch] [rbp-32Ch]
  float v49; // [rsp+80h] [rbp-328h]
  float v50; // [rsp+84h] [rbp-324h]
  float v51; // [rsp+88h] [rbp-320h]
  float v52; // [rsp+8Ch] [rbp-31Ch]
  float v53; // [rsp+90h] [rbp-318h]
  float v54; // [rsp+94h] [rbp-314h]
  unsigned int v55; // [rsp+98h] [rbp-310h]
  unsigned int v56; // [rsp+9Ch] [rbp-30Ch]
  unsigned int v57; // [rsp+A0h] [rbp-308h]
  unsigned int v58; // [rsp+A4h] [rbp-304h]
  float v59[4]; // [rsp+A8h] [rbp-300h] BYREF
  float v60[6]; // [rsp+B8h] [rbp-2F0h] BYREF
  __int64 (__fastcall *v61)(_QWORD, _QWORD); // [rsp+D0h] [rbp-2D8h]
  double (__fastcall *v62)(_QWORD, _QWORD); // [rsp+D8h] [rbp-2D0h]
  __int64 (__fastcall *v63)(_QWORD, _QWORD); // [rsp+E0h] [rbp-2C8h]
  __int64 (__fastcall *v64)(_QWORD, _QWORD); // [rsp+E8h] [rbp-2C0h]
  _BYTE *v65; // [rsp+F0h] [rbp-2B8h]
  __int64 v66; // [rsp+F8h] [rbp-2B0h]
  __m128 (__fastcall *v67)(_QWORD, _QWORD); // [rsp+100h] [rbp-2A8h]
  __m128 (__fastcall *v68)(_QWORD, _QWORD); // [rsp+108h] [rbp-2A0h]
  double (__fastcall *v69)(_QWORD, _QWORD); // [rsp+110h] [rbp-298h]
  _QWORD v70[4]; // [rsp+118h] [rbp-290h] BYREF
  _QWORD v71[4]; // [rsp+138h] [rbp-270h] BYREF
  _BYTE v72[8]; // [rsp+158h] [rbp-250h] BYREF
  _BYTE v73[16]; // [rsp+160h] [rbp-248h] BYREF
  _QWORD v74[4]; // [rsp+170h] [rbp-238h] BYREF
  _QWORD v75[4]; // [rsp+190h] [rbp-218h] BYREF
  char v76; // [rsp+1B0h] [rbp-1F8h]
  _QWORD v77[12]; // [rsp+1B8h] [rbp-1F0h] BYREF
  unsigned int v78; // [rsp+21Ch] [rbp-18Ch]
  float v79; // [rsp+234h] [rbp-174h]
  int v80; // [rsp+238h] [rbp-170h]
  _BYTE v81[16]; // [rsp+23Ch] [rbp-16Ch] BYREF
  _BYTE v82[296]; // [rsp+280h] [rbp-128h] BYREF

  v60[4] = 0.0;
  sub_1E5DCCA54E0(a1);
  sub_1E5DCC52D50(v71, a1, 1u);
  v37 = 1.0;
  v38 = 1.0;
  v39 = 1.0;
  v40 = 1.0;
  if ( sub_1E5DCC55CA0(a1, 2u) )
  {
    sub_1E5DCC19040((__int64)v59, 1.0, 1.0, 1.0, 1065353216);
    if ( sub_1E5DCCA3B60(a1, 2u, v59) )
    {
      v37 = v59[0];
      v38 = v59[1];
      v39 = v59[2];
      v40 = v59[3];
    }
  }
  else
  {
    for ( i = 0; i < 4; ++i )
    {
      v61 = qword_1E5DD3EA130;
      if ( (unsigned int)qword_1E5DD3EA130(a1, (unsigned int)(i + 2)) )
      {
        v62 = qword_1E5DD3EA128;
        v2 = qword_1E5DD3EA128(a1, (unsigned int)(i + 2));
        v42 = v2;
        if ( v2 <= 1.0 )
          v52 = v42;
        else
          v52 = v42 / 255.0;
        *(&v37 + i) = v52;
      }
    }
  }
  v60[5] = 9.7714762e-38;
  v19 = 33882272;
  v18 = 0;
  v17 = a2;
  v34 = -1.0;
  v63 = qword_1E5DD3EA130;
  if ( (unsigned int)qword_1E5DD3EA130(a1, 6) )
  {
    v69 = qword_1E5DD3EA128;
    v19 = (int)qword_1E5DD3EA128(a1, 6);
  }
  else if ( sub_1E5DCC55CA0(a1, 6u) )
  {
    v24 = 0;
    v25 = 1;
    v26 = 0;
    v27 = 0;
    v28 = 0;
    v23 = 0;
    v29 = 0;
    v30 = 0;
    v43 = -1.0;
    sub_1E5DCCA3780(a1, 6u, (__int64)"use_inputs", &v24);
    sub_1E5DCCA3780(a1, 6u, (__int64)"compact", (bool *)&v25);
    sub_1E5DCCA3780(a1, 6u, (__int64)"no_tooltip", &v26);
    sub_1E5DCCA3780(a1, 6u, (__int64)"no_alpha", &v27);
    sub_1E5DCCA3780(a1, 6u, (__int64)"use_hsv", &v28);
    sub_1E5DCCA3780(a1, 6u, (__int64)"use_hue_wheel", &v23);
    sub_1E5DCCA3780(a1, 6u, (__int64)"align_right", &v29);
    sub_1E5DCCA3780(a1, 6u, (__int64)"inline", &v30);
    sub_1E5DCCA36C0(a1, 6u, (__int64)"spacing", &v43);
    if ( v23 )
      v45 = 0x4000000;
    else
      v45 = 0x2000000;
    v20 = v45 | 0x40000;
    if ( !v24 )
      v20 = v45 | 0x40020;
    if ( v25 )
      v20 |= 0x80u;
    if ( v26 )
      v20 |= 0x40u;
    if ( v27 )
      v19 = v20 | 2;
    else
      v19 = v20 | 0x10000;
    if ( v28 )
      v19 |= 0x10000000u;
    v18 = v29;
    v46 = a2 || v30;
    v17 = v46;
    if ( v43 >= 0.0 )
      v34 = v43;
  }
  if ( sub_1E5DCC55B50(a1, 7u, 1) )
  {
    v64 = qword_1E5DD3EA160;
    v31 = (unsigned int)qword_1E5DD3EA160(a1, 7) != 0;
    v18 = v31;
  }
  else if ( sub_1E5DCC55CA0(a1, 7u) )
  {
    v32 = v18;
    v33 = v17;
    v47 = v34;
    sub_1E5DCCA3780(a1, 7u, (__int64)"align_right", &v32);
    sub_1E5DCCA3780(a1, 7u, (__int64)"inline", &v33);
    sub_1E5DCCA36C0(a1, 7u, (__int64)"spacing", &v47);
    v18 = v32;
    v17 = v33;
    v34 = v47;
  }
  if ( v17 )
    v19 |= 0x80u;
  v21 = v19 | 0x40;
  sub_1E5DCCA5D30((__int64)v70, a1, v71, (__int64)"cp");
  if ( byte_1E5DD43C64D )
  {
    v60[0] = v37;
    v60[1] = v38;
    v60[2] = v39;
    v60[3] = v40;
    v35 = sub_1E5DCCA0FA0((_DWORD *)qword_1E5DD769650, (__int64)qword_1E5DD2FA650, v70, &v37, v60);
    v44 = 2;
    if ( !v17 || v18 )
    {
      if ( v18 )
        v44 = 1;
    }
    else
    {
      v44 = 0;
    }
    sub_1E5DCCA8280((__int64)v74);
    sub_1E5DCC2A060(v74, qword_1E5DD2FA650);
    v76 = 13;
    sub_1E5DCC2A060(v75, v70);
    sub_1E5DCC2A060(v77, v71);
    qmemcpy(v81, (const void *)sub_1E5DCC19040((__int64)v73, v37, v38, v39, SLODWORD(v40)), sizeof(v81));
    v78 = v21;
    v80 = v44;
    v79 = v34;
    v65 = v82;
    v66 = sub_1E5DCCA2320((__int64)v82, (__int64)v74);
    sub_1E5DCCA2260(v66);
    v67 = qword_1E5DD3EA598;
    qword_1E5DD3EA598(a1, v35);
    sub_1E5DCCA42A0(a1, &v37);
    v58 = 2;
    sub_1E5DCCA2070((__int64)v74);
    sub_1E5DCC06530(v70);
    sub_1E5DCC06530(v71);
    return v58;
  }
  else
  {
    if ( v17 )
    {
      if ( v34 < 0.0 )
        v48 = *(float *)(sub_1E5DCDC7770(v3) + 84);
      else
        v48 = v34;
      sub_1E5DCDD6870(v3);
      v5 = sub_1E5DCC0F3C0(v70);
      v22 = sub_1E5DCE18620(v5, &v37, v21);
    }
    else if ( v18 )
    {
      if ( (float)(sub_1E5DCDD6EB0(v3) * 1.55) <= 26.0 )
        v49 = 26.0;
      else
        v49 = sub_1E5DCDD6EB0(v6) * 1.55;
      v53 = v49;
      v7 = sub_1E5DCC0F3C0(v71);
      _std_fs_create_directory_symbolic_link(v7, 0);
      v54 = sub_1E5DCDD6990(v8) + 4.0;
      v9 = (float *)sub_1E5DCDD6F60(v72);
      v41 = *v9 - v53;
      if ( v41 <= v54 )
      {
        v12 = sub_1E5DCDD6990(v10);
        if ( v12 <= v41 )
          v50 = v41;
        else
          v50 = sub_1E5DCDD6990(v11);
        sub_1E5DCDD6A50(v11);
      }
      else
      {
        sub_1E5DCDD6870(v10);
      }
      v55 = v21 | 0x80;
      v13 = sub_1E5DCC0F3C0(v70);
      v22 = sub_1E5DCE18620(v13, &v37, v55);
    }
    else
    {
      v14 = sub_1E5DCC0F3C0(v71);
      _std_fs_create_directory_symbolic_link(v14, 0);
      if ( v34 < 0.0 )
        v51 = *(float *)(sub_1E5DCDC7770(v15) + 84);
      else
        v51 = v34;
      sub_1E5DCDD6870(v15);
      v56 = v21 | 0x80;
      v16 = sub_1E5DCC0F3C0(v70);
      v22 = sub_1E5DCE18620(v16, &v37, v56);
    }
    v68 = qword_1E5DD3EA598;
    qword_1E5DD3EA598(a1, v22);
    sub_1E5DCCA42A0(a1, &v37);
    v57 = 2;
    sub_1E5DCC06530(v70);
    sub_1E5DCC06530(v71);
    return v57;
  }
}

