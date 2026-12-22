// RVA 0xA9E50  EA 0x1E5DCCA9E50  size 2075
// name sub_1E5DCCA9E50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCA9E50(__int64 a1)
{
  float v1; // xmm0_4
  _QWORD *v3; // rax
  bool v4; // [rsp+30h] [rbp-3B8h]
  unsigned __int8 v5; // [rsp+31h] [rbp-3B7h]
  int i; // [rsp+34h] [rbp-3B4h]
  float v7; // [rsp+38h] [rbp-3B0h] BYREF
  float v8; // [rsp+3Ch] [rbp-3ACh]
  float v9; // [rsp+40h] [rbp-3A8h]
  float v10; // [rsp+44h] [rbp-3A4h]
  unsigned int v11; // [rsp+48h] [rbp-3A0h]
  float v12; // [rsp+4Ch] [rbp-39Ch]
  float v13; // [rsp+50h] [rbp-398h]
  int v14; // [rsp+54h] [rbp-394h]
  int v15; // [rsp+58h] [rbp-390h] BYREF
  float v16; // [rsp+5Ch] [rbp-38Ch] BYREF
  int v17; // [rsp+60h] [rbp-388h] BYREF
  int v18; // [rsp+64h] [rbp-384h] BYREF
  float v19; // [rsp+68h] [rbp-380h] BYREF
  int v20; // [rsp+6Ch] [rbp-37Ch] BYREF
  int v21; // [rsp+70h] [rbp-378h] BYREF
  float v22; // [rsp+74h] [rbp-374h] BYREF
  int v23; // [rsp+78h] [rbp-370h] BYREF
  int v24; // [rsp+7Ch] [rbp-36Ch] BYREF
  float v25; // [rsp+80h] [rbp-368h] BYREF
  unsigned int v26; // [rsp+84h] [rbp-364h]
  int v27; // [rsp+88h] [rbp-360h] BYREF
  int v28; // [rsp+8Ch] [rbp-35Ch] BYREF
  float v29; // [rsp+90h] [rbp-358h] BYREF
  int v30; // [rsp+94h] [rbp-354h] BYREF
  int v31; // [rsp+98h] [rbp-350h] BYREF
  float v32; // [rsp+9Ch] [rbp-34Ch] BYREF
  int v33; // [rsp+A0h] [rbp-348h] BYREF
  int v34; // [rsp+A4h] [rbp-344h] BYREF
  float v35; // [rsp+A8h] [rbp-340h] BYREF
  int v36; // [rsp+ACh] [rbp-33Ch] BYREF
  int v37; // [rsp+B0h] [rbp-338h] BYREF
  float v38; // [rsp+B4h] [rbp-334h] BYREF
  unsigned int v39; // [rsp+B8h] [rbp-330h]
  int v40; // [rsp+BCh] [rbp-32Ch] BYREF
  float v41[4]; // [rsp+C0h] [rbp-328h] BYREF
  __int64 (__fastcall *v42)(_QWORD, _QWORD); // [rsp+D0h] [rbp-318h]
  double (__fastcall *v43)(_QWORD, _QWORD); // [rsp+D8h] [rbp-310h]
  __int64 (__fastcall *v44)(_QWORD, _QWORD); // [rsp+E0h] [rbp-308h]
  double (__fastcall *v45)(_QWORD, _QWORD); // [rsp+E8h] [rbp-300h]
  _BYTE *v46; // [rsp+F0h] [rbp-2F8h]
  __int64 v47; // [rsp+F8h] [rbp-2F0h]
  __m128 (__fastcall *v48)(_QWORD, _QWORD); // [rsp+100h] [rbp-2E8h]
  double (__fastcall *v49)(_QWORD); // [rsp+108h] [rbp-2E0h]
  double (__fastcall *v50)(_QWORD); // [rsp+110h] [rbp-2D8h]
  double (__fastcall *v51)(_QWORD); // [rsp+118h] [rbp-2D0h]
  double (__fastcall *v52)(_QWORD); // [rsp+120h] [rbp-2C8h]
  __m128 (__fastcall *v53)(_QWORD, _QWORD); // [rsp+128h] [rbp-2C0h]
  double (__fastcall *v54)(_QWORD); // [rsp+130h] [rbp-2B8h]
  double (__fastcall *v55)(_QWORD); // [rsp+138h] [rbp-2B0h]
  double (__fastcall *v56)(_QWORD); // [rsp+140h] [rbp-2A8h]
  double (__fastcall *v57)(_QWORD); // [rsp+148h] [rbp-2A0h]
  int v58; // [rsp+150h] [rbp-298h]
  _QWORD v59[4]; // [rsp+158h] [rbp-290h] BYREF
  _QWORD v60[4]; // [rsp+178h] [rbp-270h] BYREF
  _BYTE v61[24]; // [rsp+198h] [rbp-250h] BYREF
  _QWORD v62[4]; // [rsp+1B0h] [rbp-238h] BYREF
  _QWORD v63[4]; // [rsp+1D0h] [rbp-218h] BYREF
  char v64; // [rsp+1F0h] [rbp-1F8h]
  _QWORD v65[12]; // [rsp+1F8h] [rbp-1F0h] BYREF
  unsigned int v66; // [rsp+25Ch] [rbp-18Ch]
  _BYTE v67[16]; // [rsp+27Ch] [rbp-16Ch] BYREF
  _BYTE v68[296]; // [rsp+2C0h] [rbp-128h] BYREF

  v58 = 0;
  sub_1E5DCCA54E0(a1);
  sub_1E5DCC52D50(v60, a1, 1u);
  v7 = 1.0;
  v8 = 1.0;
  v9 = 1.0;
  v10 = 1.0;
  for ( i = 0; i < 4; ++i )
  {
    v42 = qword_1E5DD3EA130;
    if ( (unsigned int)qword_1E5DD3EA130(a1, (unsigned int)(i + 2)) )
    {
      v43 = qword_1E5DD3EA128;
      v1 = qword_1E5DD3EA128(a1, (unsigned int)(i + 2));
      v12 = v1;
      if ( v1 <= 1.0 )
        v13 = v12;
      else
        v13 = v12 / 255.0;
      *(&v7 + i) = v13;
    }
  }
  v44 = qword_1E5DD3EA130;
  if ( (unsigned int)qword_1E5DD3EA130(a1, 6) )
  {
    v45 = qword_1E5DD3EA128;
    v14 = (int)qword_1E5DD3EA128(a1, 6);
  }
  else
  {
    v14 = 33882112;
  }
  v11 = v14 | 0x40;
  sub_1E5DCCA58C0((__int64)v59, a1, v60, (__int64)"cedit4");
  if ( byte_1E5DD43C64D )
  {
    v41[0] = v7;
    v41[1] = v8;
    v41[2] = v9;
    v41[3] = v10;
    v4 = sub_1E5DCCA0FA0((_DWORD *)qword_1E5DD769650, (__int64)qword_1E5DD2FA650, v59, &v7, v41);
    sub_1E5DCCA8280((__int64)v62);
    sub_1E5DCC2A060(v62, qword_1E5DD2FA650);
    v64 = 18;
    sub_1E5DCC2A060(v63, v59);
    sub_1E5DCC2A060(v65, v60);
    qmemcpy(v67, (const void *)sub_1E5DCC19040((__int64)v61, v7, v8, v9, SLODWORD(v10)), sizeof(v67));
    v66 = v11;
    v46 = v68;
    v47 = sub_1E5DCCA2320((__int64)v68, (__int64)v62);
    sub_1E5DCCA2260(v47);
    v48 = qword_1E5DD3EA598;
    qword_1E5DD3EA598(a1, v4);
    v49 = qword_1E5DD3EA590;
    v40 = 1132396544;
    v15 = 0;
    v16 = v7 * 255.0;
    sub_1E5DCC0E540(&v16, (float *)&v15, (float *)&v40);
    v49(a1);
    v50 = qword_1E5DD3EA590;
    v17 = 1132396544;
    v18 = 0;
    v19 = v8 * 255.0;
    sub_1E5DCC0E540(&v19, (float *)&v18, (float *)&v17);
    v50(a1);
    v51 = qword_1E5DD3EA590;
    v20 = 1132396544;
    v21 = 0;
    v22 = v9 * 255.0;
    sub_1E5DCC0E540(&v22, (float *)&v21, (float *)&v20);
    v51(a1);
    v52 = qword_1E5DD3EA590;
    v23 = 1132396544;
    v24 = 0;
    v25 = v10 * 255.0;
    sub_1E5DCC0E540(&v25, (float *)&v24, (float *)&v23);
    v52(a1);
    v26 = 5;
    sub_1E5DCCA2070((__int64)v62);
    sub_1E5DCC06530(v59);
    sub_1E5DCC06530(v60);
    return v26;
  }
  else
  {
    v3 = sub_1E5DCC0F3C0(v59);
    v5 = sub_1E5DCE18620(v3, &v7, v11);
    v53 = qword_1E5DD3EA598;
    qword_1E5DD3EA598(a1, v5);
    v54 = qword_1E5DD3EA590;
    v27 = 1132396544;
    v28 = 0;
    v29 = v7 * 255.0;
    sub_1E5DCC0E540(&v29, (float *)&v28, (float *)&v27);
    v54(a1);
    v55 = qword_1E5DD3EA590;
    v30 = 1132396544;
    v31 = 0;
    v32 = v8 * 255.0;
    sub_1E5DCC0E540(&v32, (float *)&v31, (float *)&v30);
    v55(a1);
    v56 = qword_1E5DD3EA590;
    v33 = 1132396544;
    v34 = 0;
    v35 = v9 * 255.0;
    sub_1E5DCC0E540(&v35, (float *)&v34, (float *)&v33);
    v56(a1);
    v57 = qword_1E5DD3EA590;
    v36 = 1132396544;
    v37 = 0;
    v38 = v10 * 255.0;
    sub_1E5DCC0E540(&v38, (float *)&v37, (float *)&v36);
    v57(a1);
    v39 = 5;
    sub_1E5DCC06530(v59);
    sub_1E5DCC06530(v60);
    return v39;
  }
}

