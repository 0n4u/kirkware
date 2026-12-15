// RVA 0xAD5F0  EA 0x1E5DCCAD5F0  size 2447
// name sub_1E5DCCAD5F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCAD5F0(__int64 a1)
{
  float v1; // xmm0_4
  float v2; // xmm0_4
  size_t v4; // rax
  _QWORD *v5; // rax
  int v6; // r9d
  __int64 v7; // rcx
  float *v8; // rax
  __int64 v9; // rcx
  float *v10; // rax
  float *v11; // rax
  float *v12; // rax
  float *v13; // rax
  float *v14; // rax
  float *v15; // rax
  float *v16; // rax
  __int64 v17; // r8
  float v18; // [rsp+40h] [rbp-468h]
  unsigned __int8 v19; // [rsp+45h] [rbp-463h] BYREF
  bool v20; // [rsp+46h] [rbp-462h]
  float v21; // [rsp+48h] [rbp-460h]
  float v22; // [rsp+4Ch] [rbp-45Ch]
  char v23; // [rsp+50h] [rbp-458h] BYREF
  unsigned __int8 v24; // [rsp+51h] [rbp-457h]
  float v25; // [rsp+58h] [rbp-450h] BYREF
  int v26; // [rsp+60h] [rbp-448h]
  int v27; // [rsp+64h] [rbp-444h]
  float v28; // [rsp+68h] [rbp-440h]
  float v29; // [rsp+6Ch] [rbp-43Ch]
  float v30; // [rsp+70h] [rbp-438h]
  int v31; // [rsp+74h] [rbp-434h]
  float v32; // [rsp+78h] [rbp-430h] BYREF
  float v33; // [rsp+7Ch] [rbp-42Ch]
  __int64 v34; // [rsp+80h] [rbp-428h]
  float v35[2]; // [rsp+88h] [rbp-420h] BYREF
  unsigned int v36; // [rsp+90h] [rbp-418h]
  int v37; // [rsp+94h] [rbp-414h]
  int v38; // [rsp+98h] [rbp-410h]
  int v39; // [rsp+9Ch] [rbp-40Ch]
  int v40; // [rsp+A0h] [rbp-408h]
  int v41; // [rsp+A4h] [rbp-404h]
  int v42; // [rsp+A8h] [rbp-400h]
  unsigned int v43; // [rsp+ACh] [rbp-3FCh]
  _QWORD *v44; // [rsp+B0h] [rbp-3F8h]
  _QWORD *v45; // [rsp+B8h] [rbp-3F0h]
  _QWORD v46[10]; // [rsp+C0h] [rbp-3E8h] BYREF
  __int64 v47; // [rsp+110h] [rbp-398h]
  __m128 (__fastcall *v48)(_QWORD, _QWORD); // [rsp+118h] [rbp-390h]
  float v49; // [rsp+120h] [rbp-388h] BYREF
  float *v50; // [rsp+128h] [rbp-380h]
  float *v51; // [rsp+130h] [rbp-378h]
  float *v52; // [rsp+138h] [rbp-370h]
  float *v53; // [rsp+140h] [rbp-368h]
  float v54; // [rsp+148h] [rbp-360h] BYREF
  float *v55; // [rsp+150h] [rbp-358h]
  float *v56; // [rsp+158h] [rbp-350h]
  float *v57; // [rsp+160h] [rbp-348h]
  _QWORD *v58; // [rsp+168h] [rbp-340h]
  _QWORD *v59; // [rsp+170h] [rbp-338h]
  float *v60; // [rsp+178h] [rbp-330h]
  _QWORD *v61; // [rsp+180h] [rbp-328h]
  __m128 (__fastcall *v62)(_QWORD, _QWORD); // [rsp+188h] [rbp-320h]
  int v63; // [rsp+190h] [rbp-318h]
  float v64[2]; // [rsp+194h] [rbp-314h] BYREF
  float v65[2]; // [rsp+19Ch] [rbp-30Ch] BYREF
  float v66[2]; // [rsp+1A4h] [rbp-304h] BYREF
  float v67[2]; // [rsp+1ACh] [rbp-2FCh] BYREF
  float v68[2]; // [rsp+1B4h] [rbp-2F4h] BYREF
  float v69[2]; // [rsp+1BCh] [rbp-2ECh] BYREF
  float v70[2]; // [rsp+1C4h] [rbp-2E4h] BYREF
  float v71[2]; // [rsp+1CCh] [rbp-2DCh] BYREF
  float v72[2]; // [rsp+1D4h] [rbp-2D4h] BYREF
  float v73[2]; // [rsp+1DCh] [rbp-2CCh] BYREF
  float v74[2]; // [rsp+1E4h] [rbp-2C4h] BYREF
  float v75[2]; // [rsp+1ECh] [rbp-2BCh] BYREF
  float v76[2]; // [rsp+1F4h] [rbp-2B4h] BYREF
  float v77[2]; // [rsp+1FCh] [rbp-2ACh] BYREF
  float v78[2]; // [rsp+204h] [rbp-2A4h] BYREF
  float v79[3]; // [rsp+20Ch] [rbp-29Ch] BYREF
  _QWORD v80[4]; // [rsp+218h] [rbp-290h] BYREF
  _QWORD v81[4]; // [rsp+238h] [rbp-270h] BYREF
  _BYTE v82[40]; // [rsp+258h] [rbp-250h] BYREF
  _QWORD v83[4]; // [rsp+280h] [rbp-228h] BYREF
  __int64 v84[4]; // [rsp+2A0h] [rbp-208h] BYREF
  char v85; // [rsp+2C0h] [rbp-1E8h]
  bool v86; // [rsp+320h] [rbp-188h]
  int v87; // [rsp+32Ch] [rbp-17Ch]
  float v88; // [rsp+33Ch] [rbp-16Ch]
  float v89; // [rsp+340h] [rbp-168h]
  _BYTE v90[280]; // [rsp+390h] [rbp-118h] BYREF

  v63 = 0;
  sub_1E5DCCA54E0(a1);
  sub_1E5DCC52D50(v46, a1, 1u);
  v46[4] = qword_1E5DD3EA108;
  v1 = qword_1E5DD3EA108(a1, 2);
  v22 = v1;
  v46[5] = qword_1E5DD3EA108;
  v2 = qword_1E5DD3EA108(a1, 3);
  v21 = v2;
  if ( sub_1E5DCC55B50(a1, 4u, 1) )
  {
    v46[6] = qword_1E5DD3EA160;
    v26 = qword_1E5DD3EA160(a1, 4);
  }
  else
  {
    v26 = 0;
  }
  v20 = v26 != 0;
  v46[7] = qword_1E5DD3EA130;
  if ( (unsigned int)qword_1E5DD3EA130(a1, 5) )
  {
    v46[8] = qword_1E5DD3EA128;
    v27 = (int)qword_1E5DD3EA128(a1, 5);
  }
  else
  {
    v27 = 0;
  }
  v31 = v27;
  if ( byte_1E5DD43C64D )
  {
    sub_1E5DCCA8280((__int64)v83);
    sub_1E5DCC2A060(v83, qword_1E5DD2FA650);
    v85 = 22;
    sub_1E5DCC2A060(v84, v46);
    v88 = v22;
    v89 = v21;
    v86 = v20;
    v87 = v31;
    sub_1E5DCCA02B0((__int64)v81, (__int64)v46);
    v19 = 1;
    sub_1E5DCCA0500((_DWORD *)qword_1E5DD769650, (__int64)qword_1E5DD2FA650, v81, &v19, 1u);
    v46[9] = v90;
    v47 = sub_1E5DCCA2320((__int64)v90, (__int64)v83);
    sub_1E5DCCA2260(v47);
    v48 = qword_1E5DD3EA598;
    qword_1E5DD3EA598(a1, v19);
    v36 = 1;
    sub_1E5DCC06530(v81);
    sub_1E5DCCA2070((__int64)v83);
    sub_1E5DCC06530(v46);
    return v36;
  }
  else
  {
    v18 = *(float *)&dword_1E5DD2FAA50;
    v22 = sub_1E5DCCA3600(v22, *(float *)&dword_1E5DD2FAA50);
    v21 = sub_1E5DCCA3600(v21, v18);
    sub_1E5DCDD6F00(&v32);
    if ( v22 > 0.0 )
    {
      if ( v32 <= v22 )
        v28 = v32;
      else
        v28 = v22;
      v22 = v28;
    }
    if ( v21 > 0.0 )
    {
      if ( v33 <= v21 )
        v29 = v33;
      else
        v29 = v21;
      v21 = v29;
    }
    sub_1E5DCC3E330(&v49, v22, v21);
    v4 = sub_1E5DCC0F360(v46, (__int64)byte_1E5DD263FF8, 0);
    sub_1E5DCC36AE0(v46, v80, 0, v4);
    if ( unknown_libname_64((__int64)v80) )
      v45 = sub_1E5DCC0F3C0(v46);
    else
      v45 = sub_1E5DCC0F3C0(v80);
    v44 = v45;
    v5 = sub_1E5DCC0F3C0(v46);
    sub_1E5DCDCDBE0(v5, &v49, 0, 132);
    sub_1E5DCDD3590(&v25);
    sub_1E5DCDD3730(v35);
    LOBYTE(v6) = 1;
    sub_1E5DCDCD5F0((unsigned int)&v54, (_DWORD)v44, 0, v6, -1082130432);
    v34 = sub_1E5DCDD3920();
    v37 = *(_DWORD *)(sub_1E5DCDC7770(v7) + 44);
    v38 = sub_1E5DCDC7780(6);
    v50 = sub_1E5DCC93450(v79, &v25, v35);
    v8 = sub_1E5DCC3E330(v64, 0.0, 6.0 * v18);
    v51 = sub_1E5DCC93450(v65, &v25, v8);
    sub_1E5DCDF9FB0(v34, (_DWORD)v51, (_DWORD)v50, v38, v37, 0);
    if ( v20 )
    {
      v39 = *(_DWORD *)(sub_1E5DCDC7770(v9) + 44);
      v40 = sub_1E5DCDC7780(9);
      v52 = sub_1E5DCC93450(v66, &v25, v35);
      v10 = sub_1E5DCC3E330(v67, 0.0, 6.0 * v18);
      v53 = sub_1E5DCC93450(v68, &v25, v10);
      sub_1E5DCDF9EB0(v34, (_DWORD)v53, (_DWORD)v52, v40, v39, 0, 1065353216);
    }
    v41 = sub_1E5DCDC7780(6);
    v11 = sub_1E5DCC3E330(v69, (float)(13.0 * v18) + v54, 6.0 * v18);
    v55 = sub_1E5DCC93450(v70, &v25, v11);
    v12 = sub_1E5DCC3E330(v71, 13.0 * v18, 6.0 * v18);
    v56 = sub_1E5DCC93450(v72, &v25, v12);
    sub_1E5DCDF9D50(v34, (_DWORD)v56, (_DWORD)v55, v41, 1065353216);
    v42 = sub_1E5DCDC7780(1);
    v13 = sub_1E5DCC3E330(v73, 13.0 * v18, 0.0);
    v57 = sub_1E5DCC93450(v74, &v25, v13);
    sub_1E5DCDFBD20(v34, (_DWORD)v57, v42, (_DWORD)v44, 0);
    v14 = sub_1E5DCC3E330(v75, 10.0 * v18, 7.0 * v18);
    sub_1E5DCDC7AC0(2, v14);
    v15 = sub_1E5DCC3E330(v76, 8.0 * v18, 8.0 * v18);
    sub_1E5DCDC7AC0(14, v15);
    v30 = 13.0 * v18;
    v16 = sub_1E5DCC3E330(v77, 0.0, 13.0 * v18);
    sub_1E5DCDD69F0(v16);
    v60 = sub_1E5DCC3E330(v78, v35[0], v35[1] - v30);
    v58 = sub_1E5DCC0E560(v82, (__int64)v46, "##content");
    v59 = v58;
    v61 = sub_1E5DCC0F3C0(v58);
    LOBYTE(v17) = 1;
    v24 = sub_1E5DCDCDBE0(v61, v60, v17, v31 & 0x10 | 0x88u);
    sub_1E5DCC06530(v82);
    v23 = 1;
    sub_1E5DCC4AD50(qword_1E5DD76B3A0, &v23);
    v62 = qword_1E5DD3EA598;
    qword_1E5DD3EA598(a1, v24);
    v43 = 1;
    sub_1E5DCC06530(v80);
    sub_1E5DCC06530(v46);
    return v43;
  }
}

