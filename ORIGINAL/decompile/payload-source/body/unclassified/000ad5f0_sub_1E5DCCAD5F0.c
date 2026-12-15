// RVA 0xad5f0  size 2447 B  kind function
// class -
// symbol sub_1E5DCCAD5F0  category unclassified
// body is Hex-Rays output, unmodified: 000ad5f0.c
// RVA 0xAD5F0  EA 0x1E5DCCAD5F0  size 2447
// name sub_1E5DCCAD5F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCAD5F0(__int64 a1)
{
  float v1; // xmm0_4
  float v2; // xmm0_4
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v5; // r8
  __int64 v6; // r9
  size_t v8; // rax
  _QWORD *v9; // rax
  int v10; // r9d
  __int64 v11; // rcx
  float *v12; // rax
  __int64 v13; // rcx
  float *v14; // rax
  float *v15; // rax
  float *v16; // rax
  float *v17; // rax
  float *v18; // rax
  float *v19; // rax
  float *v20; // rax
  __int64 v21; // r8
  float v22; // [rsp+40h] [rbp-468h]
  unsigned __int8 v23; // [rsp+45h] [rbp-463h] BYREF
  bool v24; // [rsp+46h] [rbp-462h]
  float v25; // [rsp+48h] [rbp-460h]
  float v26; // [rsp+4Ch] [rbp-45Ch]
  char v27; // [rsp+50h] [rbp-458h] BYREF
  unsigned __int8 v28; // [rsp+51h] [rbp-457h]
  float v29; // [rsp+58h] [rbp-450h] BYREF
  int v30; // [rsp+60h] [rbp-448h]
  int v31; // [rsp+64h] [rbp-444h]
  float v32; // [rsp+68h] [rbp-440h]
  float v33; // [rsp+6Ch] [rbp-43Ch]
  float v34; // [rsp+70h] [rbp-438h]
  int v35; // [rsp+74h] [rbp-434h]
  float v36; // [rsp+78h] [rbp-430h] BYREF
  float v37; // [rsp+7Ch] [rbp-42Ch]
  __int64 v38; // [rsp+80h] [rbp-428h]
  float v39[2]; // [rsp+88h] [rbp-420h] BYREF
  unsigned int v40; // [rsp+90h] [rbp-418h]
  int v41; // [rsp+94h] [rbp-414h]
  int v42; // [rsp+98h] [rbp-410h]
  int v43; // [rsp+9Ch] [rbp-40Ch]
  int v44; // [rsp+A0h] [rbp-408h]
  int v45; // [rsp+A4h] [rbp-404h]
  int v46; // [rsp+A8h] [rbp-400h]
  unsigned int v47; // [rsp+ACh] [rbp-3FCh]
  _QWORD *v48; // [rsp+B0h] [rbp-3F8h]
  _QWORD *v49; // [rsp+B8h] [rbp-3F0h]
  __int64 v50[10]; // [rsp+C0h] [rbp-3E8h] BYREF
  __int64 v51; // [rsp+110h] [rbp-398h]
  __m128 (__fastcall *v52)(_QWORD, _QWORD); // [rsp+118h] [rbp-390h]
  float v53; // [rsp+120h] [rbp-388h] BYREF
  float *v54; // [rsp+128h] [rbp-380h]
  float *v55; // [rsp+130h] [rbp-378h]
  float *v56; // [rsp+138h] [rbp-370h]
  float *v57; // [rsp+140h] [rbp-368h]
  float v58; // [rsp+148h] [rbp-360h] BYREF
  float *v59; // [rsp+150h] [rbp-358h]
  float *v60; // [rsp+158h] [rbp-350h]
  float *v61; // [rsp+160h] [rbp-348h]
  _QWORD *v62; // [rsp+168h] [rbp-340h]
  _QWORD *v63; // [rsp+170h] [rbp-338h]
  float *v64; // [rsp+178h] [rbp-330h]
  _QWORD *v65; // [rsp+180h] [rbp-328h]
  __m128 (__fastcall *v66)(_QWORD, _QWORD); // [rsp+188h] [rbp-320h]
  int v67; // [rsp+190h] [rbp-318h]
  float v68[2]; // [rsp+194h] [rbp-314h] BYREF
  float v69[2]; // [rsp+19Ch] [rbp-30Ch] BYREF
  float v70[2]; // [rsp+1A4h] [rbp-304h] BYREF
  float v71[2]; // [rsp+1ACh] [rbp-2FCh] BYREF
  float v72[2]; // [rsp+1B4h] [rbp-2F4h] BYREF
  float v73[2]; // [rsp+1BCh] [rbp-2ECh] BYREF
  float v74[2]; // [rsp+1C4h] [rbp-2E4h] BYREF
  float v75[2]; // [rsp+1CCh] [rbp-2DCh] BYREF
  float v76[2]; // [rsp+1D4h] [rbp-2D4h] BYREF
  float v77[2]; // [rsp+1DCh] [rbp-2CCh] BYREF
  float v78[2]; // [rsp+1E4h] [rbp-2C4h] BYREF
  float v79[2]; // [rsp+1ECh] [rbp-2BCh] BYREF
  float v80[2]; // [rsp+1F4h] [rbp-2B4h] BYREF
  float v81[2]; // [rsp+1FCh] [rbp-2ACh] BYREF
  float v82[2]; // [rsp+204h] [rbp-2A4h] BYREF
  float v83[3]; // [rsp+20Ch] [rbp-29Ch] BYREF
  _QWORD v84[4]; // [rsp+218h] [rbp-290h] BYREF
  _QWORD v85[4]; // [rsp+238h] [rbp-270h] BYREF
  _BYTE v86[40]; // [rsp+258h] [rbp-250h] BYREF
  _QWORD v87[4]; // [rsp+280h] [rbp-228h] BYREF
  __int64 v88[4]; // [rsp+2A0h] [rbp-208h] BYREF
  char v89; // [rsp+2C0h] [rbp-1E8h]
  bool v90; // [rsp+320h] [rbp-188h]
  int v91; // [rsp+32Ch] [rbp-17Ch]
  float v92; // [rsp+33Ch] [rbp-16Ch]
  float v93; // [rsp+340h] [rbp-168h]
  _BYTE v94[280]; // [rsp+390h] [rbp-118h] BYREF

  v67 = 0;
  sub_1E5DCCA54E0(a1);
  sub_1E5DCC52D50(v50, a1, 1u);
  v50[4] = (__int64)qword_1E5DD3EA108;
  v1 = qword_1E5DD3EA108(a1, 2);
  v26 = v1;
  v50[5] = (__int64)qword_1E5DD3EA108;
  v2 = qword_1E5DD3EA108(a1, 3);
  v25 = v2;
  if ( sub_1E5DCC55B50(a1, 4u, 1) )
  {
    v50[6] = (__int64)qword_1E5DD3EA160;
    v30 = qword_1E5DD3EA160(a1, 4);
  }
  else
  {
    v30 = 0;
  }
  v24 = v30 != 0;
  v50[7] = (__int64)qword_1E5DD3EA130;
  if ( (unsigned int)qword_1E5DD3EA130(a1, 5) )
  {
    v50[8] = (__int64)qword_1E5DD3EA128;
    v31 = (int)qword_1E5DD3EA128(a1, 5);
  }
  else
  {
    v31 = 0;
  }
  v35 = v31;
  if ( byte_1E5DD43C64D )
  {
    sub_1E5DCCA8280((__int64)v87);
    sub_1E5DCC2A060(v87, qword_1E5DD2FA650, v3, v4);
    v89 = 22;
    sub_1E5DCC2A060(v88, v50, v5, v6);
    v92 = v26;
    v93 = v25;
    v90 = v24;
    v91 = v35;
    sub_1E5DCCA02B0((__int64)v85, v50);
    v23 = 1;
    sub_1E5DCCA0500(qword_1E5DD769650, qword_1E5DD2FA650, v85, &v23, 1u);
    v50[9] = (__int64)v94;
    v51 = sub_1E5DCCA2320((__int64)v94, (__int64)v87);
    sub_1E5DCCA2260(v51);
    v52 = qword_1E5DD3EA598;
    qword_1E5DD3EA598(a1, v23);
    v40 = 1;
    std::string::_string(v85);
    sub_1E5DCCA2070((__int64)v87);
    std::string::_string(v50);
    return v40;
  }
  else
  {
    v22 = *(float *)&dword_1E5DD2FAA50;
    v26 = sub_1E5DCCA3600(v26, *(float *)&dword_1E5DD2FAA50);
    v25 = sub_1E5DCCA3600(v25, v22);
    sub_1E5DCDD6F00(&v36);
    if ( v26 > 0.0 )
    {
      if ( v36 <= v26 )
        v32 = v36;
      else
        v32 = v26;
      v26 = v32;
    }
    if ( v25 > 0.0 )
    {
      if ( v37 <= v25 )
        v33 = v37;
      else
        v33 = v25;
      v25 = v33;
    }
    sub_1E5DCC3E330(&v53, v26, v25);
    v8 = sub_1E5DCC0F360(v50, (__int64)byte_1E5DD263FF8, 0);
    sub_1E5DCC36AE0(v50, v84, 0, v8);
    if ( asio::detail::timer_queue_struct_asio::detail::chrono_time_traits_struct_std::chrono::steady_clock_struct_asio::wait_traits_struct_std::chrono::steady_clock___::vfunc1((__int64)v84) )
      v49 = sub_1E5DCC0F3C0(v50);
    else
      v49 = sub_1E5DCC0F3C0(v84);
    v48 = v49;
    v9 = sub_1E5DCC0F3C0(v50);
    sub_1E5DCDCDBE0(v9, &v53, 0, 132);
    sub_1E5DCDD3590(&v29);
    sub_1E5DCDD3730(v39);
    LOBYTE(v10) = 1;
    sub_1E5DCDCD5F0((unsigned int)&v58, (_DWORD)v48, 0, v10, -1082130432);
    v38 = sub_1E5DCDD3920();
    v41 = *(_DWORD *)(sub_1E5DCDC7770(v11) + 44);
    v42 = sub_1E5DCDC7780(6);
    v54 = sub_1E5DCC93450(v83, &v29, v39);
    v12 = sub_1E5DCC3E330(v68, 0.0, 6.0 * v22);
    v55 = sub_1E5DCC93450(v69, &v29, v12);
    sub_1E5DCDF9FB0(v38, (_DWORD)v55, (_DWORD)v54, v42, v41, 0);
    if ( v24 )
    {
      v43 = *(_DWORD *)(sub_1E5DCDC7770(v13) + 44);
      v44 = sub_1E5DCDC7780(9);
      v56 = sub_1E5DCC93450(v70, &v29, v39);
      v14 = sub_1E5DCC3E330(v71, 0.0, 6.0 * v22);
      v57 = sub_1E5DCC93450(v72, &v29, v14);
      sub_1E5DCDF9EB0(v38, (_DWORD)v57, (_DWORD)v56, v44, v43, 0, 1065353216);
    }
    v45 = sub_1E5DCDC7780(6);
    v15 = sub_1E5DCC3E330(v73, (float)(13.0 * v22) + v58, 6.0 * v22);
    v59 = sub_1E5DCC93450(v74, &v29, v15);
    v16 = sub_1E5DCC3E330(v75, 13.0 * v22, 6.0 * v22);
    v60 = sub_1E5DCC93450(v76, &v29, v16);
    sub_1E5DCDF9D50(v38, (_DWORD)v60, (_DWORD)v59, v45, 1065353216);
    v46 = sub_1E5DCDC7780(1);
    v17 = sub_1E5DCC3E330(v77, 13.0 * v22, 0.0);
    v61 = sub_1E5DCC93450(v78, &v29, v17);
    sub_1E5DCDFBD20(v38, (_DWORD)v61, v46, (_DWORD)v48, 0);
    v18 = sub_1E5DCC3E330(v79, 10.0 * v22, 7.0 * v22);
    sub_1E5DCDC7AC0(2, v18);
    v19 = sub_1E5DCC3E330(v80, 8.0 * v22, 8.0 * v22);
    sub_1E5DCDC7AC0(14, v19);
    v34 = 13.0 * v22;
    v20 = sub_1E5DCC3E330(v81, 0.0, 13.0 * v22);
    sub_1E5DCDD69F0(v20);
    v64 = sub_1E5DCC3E330(v82, v39[0], v39[1] - v34);
    v62 = (_QWORD *)sub_1E5DCC0E560((__int64)v86, v50, (__int64)"##content");
    v63 = v62;
    v65 = sub_1E5DCC0F3C0(v62);
    LOBYTE(v21) = 1;
    v28 = sub_1E5DCDCDBE0(v65, v64, v21, v35 & 0x10 | 0x88u);
    std::string::_string(v86);
    v27 = 1;
    sub_1E5DCC4AD50(qword_1E5DD76B3A0, &v27);
    v66 = qword_1E5DD3EA598;
    qword_1E5DD3EA598(a1, v28);
    v47 = 1;
    std::string::_string(v84);
    std::string::_string(v50);
    return v47;
  }
}

