// RVA 0xa9e50  size 2075 B  kind function
// class -
// symbol sub_1E5DCCA9E50  category unclassified
// body is Hex-Rays output, unmodified: 000a9e50.c
// RVA 0xA9E50  EA 0x1E5DCCA9E50  size 2075
// name sub_1E5DCCA9E50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCA9E50(__int64 a1)
{
  float v1; // xmm0_4
  __int64 v2; // r8
  __int64 v3; // r9
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // r8
  __int64 v7; // r9
  _QWORD *v9; // rax
  bool v10; // [rsp+30h] [rbp-3B8h]
  unsigned __int8 v11; // [rsp+31h] [rbp-3B7h]
  int i; // [rsp+34h] [rbp-3B4h]
  float v13; // [rsp+38h] [rbp-3B0h] BYREF
  float v14; // [rsp+3Ch] [rbp-3ACh]
  float v15; // [rsp+40h] [rbp-3A8h]
  float v16; // [rsp+44h] [rbp-3A4h]
  unsigned int v17; // [rsp+48h] [rbp-3A0h]
  float v18; // [rsp+4Ch] [rbp-39Ch]
  float v19; // [rsp+50h] [rbp-398h]
  int v20; // [rsp+54h] [rbp-394h]
  int v21; // [rsp+58h] [rbp-390h] BYREF
  float v22; // [rsp+5Ch] [rbp-38Ch] BYREF
  int v23; // [rsp+60h] [rbp-388h] BYREF
  int v24; // [rsp+64h] [rbp-384h] BYREF
  float v25; // [rsp+68h] [rbp-380h] BYREF
  int v26; // [rsp+6Ch] [rbp-37Ch] BYREF
  int v27; // [rsp+70h] [rbp-378h] BYREF
  float v28; // [rsp+74h] [rbp-374h] BYREF
  int v29; // [rsp+78h] [rbp-370h] BYREF
  int v30; // [rsp+7Ch] [rbp-36Ch] BYREF
  float v31; // [rsp+80h] [rbp-368h] BYREF
  unsigned int v32; // [rsp+84h] [rbp-364h]
  int v33; // [rsp+88h] [rbp-360h] BYREF
  int v34; // [rsp+8Ch] [rbp-35Ch] BYREF
  float v35; // [rsp+90h] [rbp-358h] BYREF
  int v36; // [rsp+94h] [rbp-354h] BYREF
  int v37; // [rsp+98h] [rbp-350h] BYREF
  float v38; // [rsp+9Ch] [rbp-34Ch] BYREF
  int v39; // [rsp+A0h] [rbp-348h] BYREF
  int v40; // [rsp+A4h] [rbp-344h] BYREF
  float v41; // [rsp+A8h] [rbp-340h] BYREF
  int v42; // [rsp+ACh] [rbp-33Ch] BYREF
  int v43; // [rsp+B0h] [rbp-338h] BYREF
  float v44; // [rsp+B4h] [rbp-334h] BYREF
  unsigned int v45; // [rsp+B8h] [rbp-330h]
  int v46; // [rsp+BCh] [rbp-32Ch] BYREF
  float v47[4]; // [rsp+C0h] [rbp-328h] BYREF
  __int64 (__fastcall *v48)(_QWORD, _QWORD); // [rsp+D0h] [rbp-318h]
  double (__fastcall *v49)(_QWORD, _QWORD); // [rsp+D8h] [rbp-310h]
  __int64 (__fastcall *v50)(_QWORD, _QWORD); // [rsp+E0h] [rbp-308h]
  double (__fastcall *v51)(_QWORD, _QWORD); // [rsp+E8h] [rbp-300h]
  _BYTE *v52; // [rsp+F0h] [rbp-2F8h]
  __int64 v53; // [rsp+F8h] [rbp-2F0h]
  __m128 (__fastcall *v54)(_QWORD, _QWORD); // [rsp+100h] [rbp-2E8h]
  double (__fastcall *v55)(_QWORD); // [rsp+108h] [rbp-2E0h]
  double (__fastcall *v56)(_QWORD); // [rsp+110h] [rbp-2D8h]
  double (__fastcall *v57)(_QWORD); // [rsp+118h] [rbp-2D0h]
  double (__fastcall *v58)(_QWORD); // [rsp+120h] [rbp-2C8h]
  __m128 (__fastcall *v59)(_QWORD, _QWORD); // [rsp+128h] [rbp-2C0h]
  double (__fastcall *v60)(_QWORD); // [rsp+130h] [rbp-2B8h]
  double (__fastcall *v61)(_QWORD); // [rsp+138h] [rbp-2B0h]
  double (__fastcall *v62)(_QWORD); // [rsp+140h] [rbp-2A8h]
  double (__fastcall *v63)(_QWORD); // [rsp+148h] [rbp-2A0h]
  int v64; // [rsp+150h] [rbp-298h]
  _QWORD v65[4]; // [rsp+158h] [rbp-290h] BYREF
  _QWORD v66[4]; // [rsp+178h] [rbp-270h] BYREF
  _BYTE v67[24]; // [rsp+198h] [rbp-250h] BYREF
  _QWORD v68[4]; // [rsp+1B0h] [rbp-238h] BYREF
  _QWORD v69[4]; // [rsp+1D0h] [rbp-218h] BYREF
  char v70; // [rsp+1F0h] [rbp-1F8h]
  _QWORD v71[12]; // [rsp+1F8h] [rbp-1F0h] BYREF
  unsigned int v72; // [rsp+25Ch] [rbp-18Ch]
  _BYTE v73[16]; // [rsp+27Ch] [rbp-16Ch] BYREF
  _BYTE v74[296]; // [rsp+2C0h] [rbp-128h] BYREF

  v64 = 0;
  sub_1E5DCCA54E0(a1);
  sub_1E5DCC52D50(v66, a1, 1u);
  v13 = 1.0;
  v14 = 1.0;
  v15 = 1.0;
  v16 = 1.0;
  for ( i = 0; i < 4; ++i )
  {
    v48 = qword_1E5DD3EA130;
    if ( (unsigned int)qword_1E5DD3EA130(a1, (unsigned int)(i + 2)) )
    {
      v49 = qword_1E5DD3EA128;
      v1 = qword_1E5DD3EA128(a1, (unsigned int)(i + 2));
      v18 = v1;
      if ( v1 <= 1.0 )
        v19 = v18;
      else
        v19 = v18 / 255.0;
      *(&v13 + i) = v19;
    }
  }
  v50 = qword_1E5DD3EA130;
  if ( (unsigned int)qword_1E5DD3EA130(a1, 6) )
  {
    v51 = qword_1E5DD3EA128;
    v20 = (int)qword_1E5DD3EA128(a1, 6);
  }
  else
  {
    v20 = 33882112;
  }
  v17 = v20 | 0x40;
  sub_1E5DCCA58C0((__int64)v65, a1, v66, (__int64)"cedit4");
  if ( byte_1E5DD43C64D )
  {
    v47[0] = v13;
    v47[1] = v14;
    v47[2] = v15;
    v47[3] = v16;
    v10 = sub_1E5DCCA0FA0(qword_1E5DD769650, qword_1E5DD2FA650, v65, &v13, v47);
    sub_1E5DCCA8280((__int64)v68);
    sub_1E5DCC2A060(v68, qword_1E5DD2FA650, v2, v3);
    v70 = 18;
    sub_1E5DCC2A060(v69, v65, v4, v5);
    sub_1E5DCC2A060(v71, v66, v6, v7);
    qmemcpy(v73, (const void *)sub_1E5DCC19040((__int64)v67, v13, v14, v15, SLODWORD(v16)), sizeof(v73));
    v72 = v17;
    v52 = v74;
    v53 = sub_1E5DCCA2320((__int64)v74, (__int64)v68);
    sub_1E5DCCA2260(v53);
    v54 = qword_1E5DD3EA598;
    qword_1E5DD3EA598(a1, v10);
    v55 = qword_1E5DD3EA590;
    v46 = 1132396544;
    v21 = 0;
    v22 = v13 * 255.0;
    clamp_ref_e540(&v22, (float *)&v21, (float *)&v46);
    v55(a1);
    v56 = qword_1E5DD3EA590;
    v23 = 1132396544;
    v24 = 0;
    v25 = v14 * 255.0;
    clamp_ref_e540(&v25, (float *)&v24, (float *)&v23);
    v56(a1);
    v57 = qword_1E5DD3EA590;
    v26 = 1132396544;
    v27 = 0;
    v28 = v15 * 255.0;
    clamp_ref_e540(&v28, (float *)&v27, (float *)&v26);
    v57(a1);
    v58 = qword_1E5DD3EA590;
    v29 = 1132396544;
    v30 = 0;
    v31 = v16 * 255.0;
    clamp_ref_e540(&v31, (float *)&v30, (float *)&v29);
    v58(a1);
    v32 = 5;
    sub_1E5DCCA2070((__int64)v68);
    std::string::_string(v65);
    std::string::_string(v66);
    return v32;
  }
  else
  {
    v9 = sub_1E5DCC0F3C0(v65);
    v11 = sub_1E5DCE18620(v9, &v13, v17);
    v59 = qword_1E5DD3EA598;
    qword_1E5DD3EA598(a1, v11);
    v60 = qword_1E5DD3EA590;
    v33 = 1132396544;
    v34 = 0;
    v35 = v13 * 255.0;
    clamp_ref_e540(&v35, (float *)&v34, (float *)&v33);
    v60(a1);
    v61 = qword_1E5DD3EA590;
    v36 = 1132396544;
    v37 = 0;
    v38 = v14 * 255.0;
    clamp_ref_e540(&v38, (float *)&v37, (float *)&v36);
    v61(a1);
    v62 = qword_1E5DD3EA590;
    v39 = 1132396544;
    v40 = 0;
    v41 = v15 * 255.0;
    clamp_ref_e540(&v41, (float *)&v40, (float *)&v39);
    v62(a1);
    v63 = qword_1E5DD3EA590;
    v42 = 1132396544;
    v43 = 0;
    v44 = v16 * 255.0;
    clamp_ref_e540(&v44, (float *)&v43, (float *)&v42);
    v63(a1);
    v45 = 5;
    std::string::_string(v65);
    std::string::_string(v66);
    return v45;
  }
}

