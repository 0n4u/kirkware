// RVA 0xAEDF0  EA 0x1E5DCCAEDF0  size 3769
// name sub_1E5DCCAEDF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCAEDF0(__int64 a1)
{
  _QWORD *v1; // rax
  float v3; // xmm0_4
  float v4; // xmm0_4
  float *v5; // rax
  float v6; // xmm0_4
  float v7; // xmm0_4
  float *v8; // rax
  float v9; // xmm0_4
  float v10; // xmm0_4
  float *v11; // rax
  float v12; // xmm0_4
  float v13; // xmm0_4
  float *v14; // rax
  float v15; // xmm0_4
  float v16; // xmm0_4
  float *v17; // rax
  float v18; // xmm0_4
  float v19; // xmm0_4
  float *v20; // rax
  float v21; // xmm0_4
  float v22; // xmm0_4
  float *v23; // rax
  float v24; // xmm0_4
  float v25; // xmm0_4
  float *v26; // rax
  float v27; // xmm0_4
  float v28; // xmm0_4
  float *v29; // rax
  _QWORD *v30; // rax
  _QWORD v31[4]; // [rsp+20h] [rbp-478h] BYREF
  unsigned int v32; // [rsp+40h] [rbp-458h]
  unsigned int v33; // [rsp+44h] [rbp-454h]
  float v34; // [rsp+48h] [rbp-450h]
  float v35; // [rsp+4Ch] [rbp-44Ch]
  unsigned int v36; // [rsp+50h] [rbp-448h]
  unsigned int v37; // [rsp+54h] [rbp-444h]
  unsigned int v38; // [rsp+58h] [rbp-440h]
  float v39; // [rsp+5Ch] [rbp-43Ch]
  float v40; // [rsp+60h] [rbp-438h]
  unsigned int v41; // [rsp+64h] [rbp-434h]
  float v42; // [rsp+68h] [rbp-430h]
  float v43; // [rsp+6Ch] [rbp-42Ch]
  unsigned int v44; // [rsp+70h] [rbp-428h]
  unsigned int v45; // [rsp+74h] [rbp-424h]
  unsigned int v46; // [rsp+78h] [rbp-420h]
  unsigned int v47; // [rsp+7Ch] [rbp-41Ch]
  unsigned int v48; // [rsp+80h] [rbp-418h]
  float v49; // [rsp+84h] [rbp-414h]
  float v50; // [rsp+88h] [rbp-410h]
  unsigned int v51; // [rsp+8Ch] [rbp-40Ch]
  unsigned int v52; // [rsp+90h] [rbp-408h]
  unsigned int v53; // [rsp+94h] [rbp-404h]
  float v54; // [rsp+98h] [rbp-400h]
  float v55; // [rsp+9Ch] [rbp-3FCh]
  unsigned int v56; // [rsp+A0h] [rbp-3F8h]
  float v57; // [rsp+A4h] [rbp-3F4h]
  float v58; // [rsp+A8h] [rbp-3F0h]
  unsigned int v59; // [rsp+ACh] [rbp-3ECh]
  unsigned int v60; // [rsp+B0h] [rbp-3E8h]
  float v61; // [rsp+B4h] [rbp-3E4h]
  float v62; // [rsp+B8h] [rbp-3E0h]
  unsigned int v63; // [rsp+BCh] [rbp-3DCh]
  unsigned int v64; // [rsp+C0h] [rbp-3D8h]
  unsigned int v65; // [rsp+C4h] [rbp-3D4h]
  unsigned int v66; // [rsp+C8h] [rbp-3D0h]
  unsigned int v67; // [rsp+CCh] [rbp-3CCh]
  unsigned int v68; // [rsp+D0h] [rbp-3C8h]
  float v69; // [rsp+D4h] [rbp-3C4h]
  float v70; // [rsp+D8h] [rbp-3C0h]
  unsigned int v71; // [rsp+DCh] [rbp-3BCh]
  float v72; // [rsp+E0h] [rbp-3B8h]
  float v73; // [rsp+E4h] [rbp-3B4h]
  unsigned int v74; // [rsp+E8h] [rbp-3B0h]
  unsigned int v75; // [rsp+ECh] [rbp-3ACh]
  unsigned int v76; // [rsp+F0h] [rbp-3A8h]
  _BYTE *v77; // [rsp+F8h] [rbp-3A0h]
  __int64 v78; // [rsp+100h] [rbp-398h]
  double (__fastcall *v79)(_QWORD, _QWORD); // [rsp+108h] [rbp-390h]
  double (__fastcall *v80)(_QWORD, _QWORD); // [rsp+110h] [rbp-388h]
  double (__fastcall *v81)(_QWORD, _QWORD); // [rsp+118h] [rbp-380h]
  double (__fastcall *v82)(_QWORD, _QWORD); // [rsp+120h] [rbp-378h]
  double (__fastcall *v83)(_QWORD, _QWORD); // [rsp+128h] [rbp-370h]
  double (__fastcall *v84)(_QWORD, _QWORD); // [rsp+130h] [rbp-368h]
  double (__fastcall *v85)(_QWORD, _QWORD); // [rsp+138h] [rbp-360h]
  double (__fastcall *v86)(_QWORD, _QWORD); // [rsp+140h] [rbp-358h]
  double (__fastcall *v87)(_QWORD, _QWORD); // [rsp+148h] [rbp-350h]
  double (__fastcall *v88)(_QWORD, _QWORD); // [rsp+150h] [rbp-348h]
  double (__fastcall *v89)(_QWORD, _QWORD); // [rsp+158h] [rbp-340h]
  double (__fastcall *v90)(_QWORD, _QWORD); // [rsp+160h] [rbp-338h]
  double (__fastcall *v91)(_QWORD, _QWORD); // [rsp+168h] [rbp-330h]
  double (__fastcall *v92)(_QWORD, _QWORD); // [rsp+170h] [rbp-328h]
  double (__fastcall *v93)(_QWORD, _QWORD); // [rsp+178h] [rbp-320h]
  double (__fastcall *v94)(_QWORD, _QWORD); // [rsp+180h] [rbp-318h]
  double (__fastcall *v95)(_QWORD, _QWORD); // [rsp+188h] [rbp-310h]
  double (__fastcall *v96)(_QWORD, _QWORD); // [rsp+190h] [rbp-308h]
  double (__fastcall *v97)(_QWORD, _QWORD); // [rsp+198h] [rbp-300h]
  double (__fastcall *v98)(_QWORD, _QWORD); // [rsp+1A0h] [rbp-2F8h]
  double (__fastcall *v99)(_QWORD, _QWORD); // [rsp+1A8h] [rbp-2F0h]
  double (__fastcall *v100)(_QWORD, _QWORD); // [rsp+1B0h] [rbp-2E8h]
  double (__fastcall *v101)(_QWORD, _QWORD); // [rsp+1B8h] [rbp-2E0h]
  double (__fastcall *v102)(_QWORD, _QWORD); // [rsp+1C0h] [rbp-2D8h]
  double (__fastcall *v103)(_QWORD, _QWORD); // [rsp+1C8h] [rbp-2D0h]
  double (__fastcall *v104)(_QWORD, _QWORD); // [rsp+1D0h] [rbp-2C8h]
  double (__fastcall *v105)(_QWORD, _QWORD); // [rsp+1D8h] [rbp-2C0h]
  double (__fastcall *v106)(_QWORD, _QWORD); // [rsp+1E0h] [rbp-2B8h]
  double (__fastcall *v107)(_QWORD, _QWORD); // [rsp+1E8h] [rbp-2B0h]
  double (__fastcall *v108)(_QWORD, _QWORD); // [rsp+1F0h] [rbp-2A8h]
  double (__fastcall *v109)(_QWORD, _QWORD); // [rsp+1F8h] [rbp-2A0h]
  double (__fastcall *v110)(_QWORD, _QWORD); // [rsp+200h] [rbp-298h]
  double (__fastcall *v111)(_QWORD, _QWORD); // [rsp+208h] [rbp-290h]
  void (*v112)(__int64, const char *, ...); // [rsp+210h] [rbp-288h]
  void (*v113)(__int64, const char *, ...); // [rsp+218h] [rbp-280h]
  float v114; // [rsp+220h] [rbp-278h] BYREF
  float v115; // [rsp+228h] [rbp-270h] BYREF
  float v116; // [rsp+230h] [rbp-268h] BYREF
  float v117; // [rsp+238h] [rbp-260h] BYREF
  float v118; // [rsp+240h] [rbp-258h] BYREF
  float v119; // [rsp+248h] [rbp-250h] BYREF
  float v120; // [rsp+250h] [rbp-248h] BYREF
  float v121; // [rsp+258h] [rbp-240h] BYREF
  float v122[4]; // [rsp+260h] [rbp-238h] BYREF
  _BYTE v123[272]; // [rsp+270h] [rbp-228h] BYREF
  _BYTE v124[280]; // [rsp+380h] [rbp-118h] BYREF

  sub_1E5DCCA54E0(a1);
  sub_1E5DCC52D50(v31, a1, 1u);
  if ( byte_1E5DD43C64D )
  {
    sub_1E5DCCA8280((__int64)v123);
    if ( sub_1E5DCCAE390(a1, v31, (__int64)v123) )
    {
      v77 = v124;
      v78 = sub_1E5DCCA2320((__int64)v124, (__int64)v123);
      sub_1E5DCCA2260(v78);
      v32 = 0;
      sub_1E5DCCA2070((__int64)v123);
      sub_1E5DCC06530(v31);
      return v32;
    }
    else
    {
      v113 = (void (*)(__int64, const char *, ...))qword_1E5DD3EA218;
      v1 = sub_1E5DCC0F3C0(v31);
      v113(a1, "unknown style var: %s", v1);
      v66 = 0;
      sub_1E5DCCA2070((__int64)v123);
      sub_1E5DCC06530(v31);
      return v66;
    }
  }
  else if ( sub_1E5DCC29960(v31, "alpha") )
  {
    v79 = qword_1E5DD3EA108;
    qword_1E5DD3EA108(a1, 2);
    sub_1E5DCDC7A40(0);
    v33 = 0;
    sub_1E5DCC06530(v31);
    return v33;
  }
  else if ( sub_1E5DCC29960(v31, "window_padding") )
  {
    v80 = qword_1E5DD3EA108;
    v3 = qword_1E5DD3EA108(a1, 3);
    v34 = v3;
    v81 = qword_1E5DD3EA108;
    v4 = qword_1E5DD3EA108(a1, 2);
    v35 = v4;
    v5 = sub_1E5DCC3E330(v122, v4, v34);
    sub_1E5DCDC7AC0(2, v5);
    v36 = 0;
    sub_1E5DCC06530(v31);
    return v36;
  }
  else if ( sub_1E5DCC29960(v31, "window_rounding") )
  {
    v82 = qword_1E5DD3EA108;
    qword_1E5DD3EA108(a1, 2);
    sub_1E5DCDC7A40(3);
    v37 = 0;
    sub_1E5DCC06530(v31);
    return v37;
  }
  else if ( sub_1E5DCC29960(v31, "window_border_size") )
  {
    v83 = qword_1E5DD3EA108;
    qword_1E5DD3EA108(a1, 2);
    sub_1E5DCDC7A40(4);
    v38 = 0;
    sub_1E5DCC06530(v31);
    return v38;
  }
  else if ( sub_1E5DCC29960(v31, "window_min_size") )
  {
    v84 = qword_1E5DD3EA108;
    v6 = qword_1E5DD3EA108(a1, 3);
    v39 = v6;
    v85 = qword_1E5DD3EA108;
    v7 = qword_1E5DD3EA108(a1, 2);
    v40 = v7;
    v8 = sub_1E5DCC3E330(&v114, v7, v39);
    sub_1E5DCDC7AC0(5, v8);
    v41 = 0;
    sub_1E5DCC06530(v31);
    return v41;
  }
  else if ( sub_1E5DCC29960(v31, "window_title_align") )
  {
    v86 = qword_1E5DD3EA108;
    v9 = qword_1E5DD3EA108(a1, 3);
    v42 = v9;
    v87 = qword_1E5DD3EA108;
    v10 = qword_1E5DD3EA108(a1, 2);
    v43 = v10;
    v11 = sub_1E5DCC3E330(&v115, v10, v42);
    sub_1E5DCDC7AC0(6, v11);
    v44 = 0;
    sub_1E5DCC06530(v31);
    return v44;
  }
  else if ( sub_1E5DCC29960(v31, "child_rounding") )
  {
    v88 = qword_1E5DD3EA108;
    qword_1E5DD3EA108(a1, 2);
    sub_1E5DCDC7A40(7);
    v45 = 0;
    sub_1E5DCC06530(v31);
    return v45;
  }
  else if ( sub_1E5DCC29960(v31, "child_border_size") )
  {
    v89 = qword_1E5DD3EA108;
    qword_1E5DD3EA108(a1, 2);
    sub_1E5DCDC7A40(8);
    v46 = 0;
    sub_1E5DCC06530(v31);
    return v46;
  }
  else if ( sub_1E5DCC29960(v31, "popup_rounding") )
  {
    v90 = qword_1E5DD3EA108;
    qword_1E5DD3EA108(a1, 2);
    sub_1E5DCDC7A40(9);
    v47 = 0;
    sub_1E5DCC06530(v31);
    return v47;
  }
  else if ( sub_1E5DCC29960(v31, "popup_border_size") )
  {
    v91 = qword_1E5DD3EA108;
    qword_1E5DD3EA108(a1, 2);
    sub_1E5DCDC7A40(10);
    v48 = 0;
    sub_1E5DCC06530(v31);
    return v48;
  }
  else if ( sub_1E5DCC29960(v31, "frame_padding") )
  {
    v92 = qword_1E5DD3EA108;
    v12 = qword_1E5DD3EA108(a1, 3);
    v49 = v12;
    v93 = qword_1E5DD3EA108;
    v13 = qword_1E5DD3EA108(a1, 2);
    v50 = v13;
    v14 = sub_1E5DCC3E330(&v116, v13, v49);
    sub_1E5DCDC7AC0(11, v14);
    v51 = 0;
    sub_1E5DCC06530(v31);
    return v51;
  }
  else if ( sub_1E5DCC29960(v31, "frame_rounding") )
  {
    v94 = qword_1E5DD3EA108;
    qword_1E5DD3EA108(a1, 2);
    sub_1E5DCDC7A40(12);
    v52 = 0;
    sub_1E5DCC06530(v31);
    return v52;
  }
  else if ( sub_1E5DCC29960(v31, "frame_border_size") )
  {
    v95 = qword_1E5DD3EA108;
    qword_1E5DD3EA108(a1, 2);
    sub_1E5DCDC7A40(13);
    v53 = 0;
    sub_1E5DCC06530(v31);
    return v53;
  }
  else if ( sub_1E5DCC29960(v31, "item_spacing") )
  {
    v96 = qword_1E5DD3EA108;
    v15 = qword_1E5DD3EA108(a1, 3);
    v54 = v15;
    v97 = qword_1E5DD3EA108;
    v16 = qword_1E5DD3EA108(a1, 2);
    v55 = v16;
    v17 = sub_1E5DCC3E330(&v117, v16, v54);
    sub_1E5DCDC7AC0(14, v17);
    v56 = 0;
    sub_1E5DCC06530(v31);
    return v56;
  }
  else if ( sub_1E5DCC29960(v31, "item_inner_spacing") )
  {
    v98 = qword_1E5DD3EA108;
    v18 = qword_1E5DD3EA108(a1, 3);
    v57 = v18;
    v99 = qword_1E5DD3EA108;
    v19 = qword_1E5DD3EA108(a1, 2);
    v58 = v19;
    v20 = sub_1E5DCC3E330(&v118, v19, v57);
    sub_1E5DCDC7AC0(15, v20);
    v59 = 0;
    sub_1E5DCC06530(v31);
    return v59;
  }
  else if ( sub_1E5DCC29960(v31, "indent_spacing") )
  {
    v100 = qword_1E5DD3EA108;
    qword_1E5DD3EA108(a1, 2);
    sub_1E5DCDC7A40(16);
    v60 = 0;
    sub_1E5DCC06530(v31);
    return v60;
  }
  else if ( sub_1E5DCC29960(v31, "cell_padding") )
  {
    v101 = qword_1E5DD3EA108;
    v21 = qword_1E5DD3EA108(a1, 3);
    v61 = v21;
    v102 = qword_1E5DD3EA108;
    v22 = qword_1E5DD3EA108(a1, 2);
    v62 = v22;
    v23 = sub_1E5DCC3E330(&v119, v22, v61);
    sub_1E5DCDC7AC0(17, v23);
    v63 = 0;
    sub_1E5DCC06530(v31);
    return v63;
  }
  else if ( sub_1E5DCC29960(v31, "scrollbar_size") )
  {
    v103 = qword_1E5DD3EA108;
    qword_1E5DD3EA108(a1, 2);
    sub_1E5DCDC7A40(18);
    v64 = 0;
    sub_1E5DCC06530(v31);
    return v64;
  }
  else if ( sub_1E5DCC29960(v31, "scrollbar_rounding") )
  {
    v104 = qword_1E5DD3EA108;
    qword_1E5DD3EA108(a1, 2);
    sub_1E5DCDC7A40(19);
    v65 = 0;
    sub_1E5DCC06530(v31);
    return v65;
  }
  else if ( sub_1E5DCC29960(v31, "grab_min_size") )
  {
    v105 = qword_1E5DD3EA108;
    qword_1E5DD3EA108(a1, 2);
    sub_1E5DCDC7A40(20);
    v71 = 0;
    sub_1E5DCC06530(v31);
    return v71;
  }
  else if ( sub_1E5DCC29960(v31, "grab_rounding") )
  {
    v106 = qword_1E5DD3EA108;
    qword_1E5DD3EA108(a1, 2);
    sub_1E5DCDC7A40(21);
    v67 = 0;
    sub_1E5DCC06530(v31);
    return v67;
  }
  else if ( sub_1E5DCC29960(v31, "tab_rounding") )
  {
    v107 = qword_1E5DD3EA108;
    qword_1E5DD3EA108(a1, 2);
    sub_1E5DCDC7A40(22);
    v68 = 0;
    sub_1E5DCC06530(v31);
    return v68;
  }
  else if ( sub_1E5DCC29960(v31, "button_text_align") )
  {
    v108 = qword_1E5DD3EA108;
    v24 = qword_1E5DD3EA108(a1, 3);
    v69 = v24;
    v109 = qword_1E5DD3EA108;
    v25 = qword_1E5DD3EA108(a1, 2);
    v70 = v25;
    v26 = sub_1E5DCC3E330(&v120, v25, v69);
    sub_1E5DCDC7AC0(24, v26);
    v76 = 0;
    sub_1E5DCC06530(v31);
    return v76;
  }
  else if ( sub_1E5DCC29960(v31, "selectable_text_align") )
  {
    v110 = qword_1E5DD3EA108;
    v27 = qword_1E5DD3EA108(a1, 3);
    v72 = v27;
    v111 = qword_1E5DD3EA108;
    v28 = qword_1E5DD3EA108(a1, 2);
    v73 = v28;
    v29 = sub_1E5DCC3E330(&v121, v28, v72);
    sub_1E5DCDC7AC0(25, v29);
    v74 = 0;
    sub_1E5DCC06530(v31);
    return v74;
  }
  else
  {
    v112 = (void (*)(__int64, const char *, ...))qword_1E5DD3EA218;
    v30 = sub_1E5DCC0F3C0(v31);
    v112(a1, "unknown style var: %s", v30);
    v75 = 0;
    sub_1E5DCC06530(v31);
    return v75;
  }
}

