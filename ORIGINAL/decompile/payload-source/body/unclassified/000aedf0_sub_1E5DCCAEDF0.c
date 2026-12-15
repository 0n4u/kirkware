// RVA 0xaedf0  size 3769 B  kind function
// class -
// symbol sub_1E5DCCAEDF0  category unclassified
// body is Hex-Rays output, unmodified: 000aedf0.c
// RVA 0xAEDF0  EA 0x1E5DCCAEDF0  size 3769
// name sub_1E5DCCAEDF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCAEDF0(__int64 a1)
{
  __int64 v1; // r9
  _QWORD *v2; // rax
  float v4; // xmm0_4
  float v5; // xmm0_4
  float *v6; // rax
  float v7; // xmm0_4
  float v8; // xmm0_4
  float *v9; // rax
  float v10; // xmm0_4
  float v11; // xmm0_4
  float *v12; // rax
  float v13; // xmm0_4
  float v14; // xmm0_4
  float *v15; // rax
  float v16; // xmm0_4
  float v17; // xmm0_4
  float *v18; // rax
  float v19; // xmm0_4
  float v20; // xmm0_4
  float *v21; // rax
  float v22; // xmm0_4
  float v23; // xmm0_4
  float *v24; // rax
  float v25; // xmm0_4
  float v26; // xmm0_4
  float *v27; // rax
  float v28; // xmm0_4
  float v29; // xmm0_4
  float *v30; // rax
  _QWORD *v31; // rax
  _QWORD v32[4]; // [rsp+20h] [rbp-478h] BYREF
  unsigned int v33; // [rsp+40h] [rbp-458h]
  unsigned int v34; // [rsp+44h] [rbp-454h]
  float v35; // [rsp+48h] [rbp-450h]
  float v36; // [rsp+4Ch] [rbp-44Ch]
  unsigned int v37; // [rsp+50h] [rbp-448h]
  unsigned int v38; // [rsp+54h] [rbp-444h]
  unsigned int v39; // [rsp+58h] [rbp-440h]
  float v40; // [rsp+5Ch] [rbp-43Ch]
  float v41; // [rsp+60h] [rbp-438h]
  unsigned int v42; // [rsp+64h] [rbp-434h]
  float v43; // [rsp+68h] [rbp-430h]
  float v44; // [rsp+6Ch] [rbp-42Ch]
  unsigned int v45; // [rsp+70h] [rbp-428h]
  unsigned int v46; // [rsp+74h] [rbp-424h]
  unsigned int v47; // [rsp+78h] [rbp-420h]
  unsigned int v48; // [rsp+7Ch] [rbp-41Ch]
  unsigned int v49; // [rsp+80h] [rbp-418h]
  float v50; // [rsp+84h] [rbp-414h]
  float v51; // [rsp+88h] [rbp-410h]
  unsigned int v52; // [rsp+8Ch] [rbp-40Ch]
  unsigned int v53; // [rsp+90h] [rbp-408h]
  unsigned int v54; // [rsp+94h] [rbp-404h]
  float v55; // [rsp+98h] [rbp-400h]
  float v56; // [rsp+9Ch] [rbp-3FCh]
  unsigned int v57; // [rsp+A0h] [rbp-3F8h]
  float v58; // [rsp+A4h] [rbp-3F4h]
  float v59; // [rsp+A8h] [rbp-3F0h]
  unsigned int v60; // [rsp+ACh] [rbp-3ECh]
  unsigned int v61; // [rsp+B0h] [rbp-3E8h]
  float v62; // [rsp+B4h] [rbp-3E4h]
  float v63; // [rsp+B8h] [rbp-3E0h]
  unsigned int v64; // [rsp+BCh] [rbp-3DCh]
  unsigned int v65; // [rsp+C0h] [rbp-3D8h]
  unsigned int v66; // [rsp+C4h] [rbp-3D4h]
  unsigned int v67; // [rsp+C8h] [rbp-3D0h]
  unsigned int v68; // [rsp+CCh] [rbp-3CCh]
  unsigned int v69; // [rsp+D0h] [rbp-3C8h]
  float v70; // [rsp+D4h] [rbp-3C4h]
  float v71; // [rsp+D8h] [rbp-3C0h]
  unsigned int v72; // [rsp+DCh] [rbp-3BCh]
  float v73; // [rsp+E0h] [rbp-3B8h]
  float v74; // [rsp+E4h] [rbp-3B4h]
  unsigned int v75; // [rsp+E8h] [rbp-3B0h]
  unsigned int v76; // [rsp+ECh] [rbp-3ACh]
  unsigned int v77; // [rsp+F0h] [rbp-3A8h]
  _BYTE *v78; // [rsp+F8h] [rbp-3A0h]
  __int64 v79; // [rsp+100h] [rbp-398h]
  double (__fastcall *v80)(_QWORD, _QWORD); // [rsp+108h] [rbp-390h]
  double (__fastcall *v81)(_QWORD, _QWORD); // [rsp+110h] [rbp-388h]
  double (__fastcall *v82)(_QWORD, _QWORD); // [rsp+118h] [rbp-380h]
  double (__fastcall *v83)(_QWORD, _QWORD); // [rsp+120h] [rbp-378h]
  double (__fastcall *v84)(_QWORD, _QWORD); // [rsp+128h] [rbp-370h]
  double (__fastcall *v85)(_QWORD, _QWORD); // [rsp+130h] [rbp-368h]
  double (__fastcall *v86)(_QWORD, _QWORD); // [rsp+138h] [rbp-360h]
  double (__fastcall *v87)(_QWORD, _QWORD); // [rsp+140h] [rbp-358h]
  double (__fastcall *v88)(_QWORD, _QWORD); // [rsp+148h] [rbp-350h]
  double (__fastcall *v89)(_QWORD, _QWORD); // [rsp+150h] [rbp-348h]
  double (__fastcall *v90)(_QWORD, _QWORD); // [rsp+158h] [rbp-340h]
  double (__fastcall *v91)(_QWORD, _QWORD); // [rsp+160h] [rbp-338h]
  double (__fastcall *v92)(_QWORD, _QWORD); // [rsp+168h] [rbp-330h]
  double (__fastcall *v93)(_QWORD, _QWORD); // [rsp+170h] [rbp-328h]
  double (__fastcall *v94)(_QWORD, _QWORD); // [rsp+178h] [rbp-320h]
  double (__fastcall *v95)(_QWORD, _QWORD); // [rsp+180h] [rbp-318h]
  double (__fastcall *v96)(_QWORD, _QWORD); // [rsp+188h] [rbp-310h]
  double (__fastcall *v97)(_QWORD, _QWORD); // [rsp+190h] [rbp-308h]
  double (__fastcall *v98)(_QWORD, _QWORD); // [rsp+198h] [rbp-300h]
  double (__fastcall *v99)(_QWORD, _QWORD); // [rsp+1A0h] [rbp-2F8h]
  double (__fastcall *v100)(_QWORD, _QWORD); // [rsp+1A8h] [rbp-2F0h]
  double (__fastcall *v101)(_QWORD, _QWORD); // [rsp+1B0h] [rbp-2E8h]
  double (__fastcall *v102)(_QWORD, _QWORD); // [rsp+1B8h] [rbp-2E0h]
  double (__fastcall *v103)(_QWORD, _QWORD); // [rsp+1C0h] [rbp-2D8h]
  double (__fastcall *v104)(_QWORD, _QWORD); // [rsp+1C8h] [rbp-2D0h]
  double (__fastcall *v105)(_QWORD, _QWORD); // [rsp+1D0h] [rbp-2C8h]
  double (__fastcall *v106)(_QWORD, _QWORD); // [rsp+1D8h] [rbp-2C0h]
  double (__fastcall *v107)(_QWORD, _QWORD); // [rsp+1E0h] [rbp-2B8h]
  double (__fastcall *v108)(_QWORD, _QWORD); // [rsp+1E8h] [rbp-2B0h]
  double (__fastcall *v109)(_QWORD, _QWORD); // [rsp+1F0h] [rbp-2A8h]
  double (__fastcall *v110)(_QWORD, _QWORD); // [rsp+1F8h] [rbp-2A0h]
  double (__fastcall *v111)(_QWORD, _QWORD); // [rsp+200h] [rbp-298h]
  double (__fastcall *v112)(_QWORD, _QWORD); // [rsp+208h] [rbp-290h]
  void (*v113)(__int64, const char *, ...); // [rsp+210h] [rbp-288h]
  void (*v114)(__int64, const char *, ...); // [rsp+218h] [rbp-280h]
  float v115; // [rsp+220h] [rbp-278h] BYREF
  float v116; // [rsp+228h] [rbp-270h] BYREF
  float v117; // [rsp+230h] [rbp-268h] BYREF
  float v118; // [rsp+238h] [rbp-260h] BYREF
  float v119; // [rsp+240h] [rbp-258h] BYREF
  float v120; // [rsp+248h] [rbp-250h] BYREF
  float v121; // [rsp+250h] [rbp-248h] BYREF
  float v122; // [rsp+258h] [rbp-240h] BYREF
  float v123[4]; // [rsp+260h] [rbp-238h] BYREF
  _BYTE v124[272]; // [rsp+270h] [rbp-228h] BYREF
  _BYTE v125[280]; // [rsp+380h] [rbp-118h] BYREF

  sub_1E5DCCA54E0(a1);
  sub_1E5DCC52D50(v32, a1, 1u);
  if ( byte_1E5DD43C64D )
  {
    sub_1E5DCCA8280((__int64)v124);
    if ( sub_1E5DCCAE390(a1, v32, (__int64)v124, v1) )
    {
      v78 = v125;
      v79 = sub_1E5DCCA2320((__int64)v125, (__int64)v124);
      sub_1E5DCCA2260(v79);
      v33 = 0;
      sub_1E5DCCA2070((__int64)v124);
      std::string::_string(v32);
      return v33;
    }
    else
    {
      v114 = (void (*)(__int64, const char *, ...))qword_1E5DD3EA218;
      v2 = sub_1E5DCC0F3C0(v32);
      v114(a1, "unknown style var: %s", v2);
      v67 = 0;
      sub_1E5DCCA2070((__int64)v124);
      std::string::_string(v32);
      return v67;
    }
  }
  else if ( sub_1E5DCC29960(v32, "alpha") )
  {
    v80 = qword_1E5DD3EA108;
    qword_1E5DD3EA108(a1, 2);
    sub_1E5DCDC7A40(0);
    v34 = 0;
    std::string::_string(v32);
    return v34;
  }
  else if ( sub_1E5DCC29960(v32, "window_padding") )
  {
    v81 = qword_1E5DD3EA108;
    v4 = qword_1E5DD3EA108(a1, 3);
    v35 = v4;
    v82 = qword_1E5DD3EA108;
    v5 = qword_1E5DD3EA108(a1, 2);
    v36 = v5;
    v6 = sub_1E5DCC3E330(v123, v5, v35);
    sub_1E5DCDC7AC0(2, v6);
    v37 = 0;
    std::string::_string(v32);
    return v37;
  }
  else if ( sub_1E5DCC29960(v32, "window_rounding") )
  {
    v83 = qword_1E5DD3EA108;
    qword_1E5DD3EA108(a1, 2);
    sub_1E5DCDC7A40(3);
    v38 = 0;
    std::string::_string(v32);
    return v38;
  }
  else if ( sub_1E5DCC29960(v32, "window_border_size") )
  {
    v84 = qword_1E5DD3EA108;
    qword_1E5DD3EA108(a1, 2);
    sub_1E5DCDC7A40(4);
    v39 = 0;
    std::string::_string(v32);
    return v39;
  }
  else if ( sub_1E5DCC29960(v32, "window_min_size") )
  {
    v85 = qword_1E5DD3EA108;
    v7 = qword_1E5DD3EA108(a1, 3);
    v40 = v7;
    v86 = qword_1E5DD3EA108;
    v8 = qword_1E5DD3EA108(a1, 2);
    v41 = v8;
    v9 = sub_1E5DCC3E330(&v115, v8, v40);
    sub_1E5DCDC7AC0(5, v9);
    v42 = 0;
    std::string::_string(v32);
    return v42;
  }
  else if ( sub_1E5DCC29960(v32, "window_title_align") )
  {
    v87 = qword_1E5DD3EA108;
    v10 = qword_1E5DD3EA108(a1, 3);
    v43 = v10;
    v88 = qword_1E5DD3EA108;
    v11 = qword_1E5DD3EA108(a1, 2);
    v44 = v11;
    v12 = sub_1E5DCC3E330(&v116, v11, v43);
    sub_1E5DCDC7AC0(6, v12);
    v45 = 0;
    std::string::_string(v32);
    return v45;
  }
  else if ( sub_1E5DCC29960(v32, "child_rounding") )
  {
    v89 = qword_1E5DD3EA108;
    qword_1E5DD3EA108(a1, 2);
    sub_1E5DCDC7A40(7);
    v46 = 0;
    std::string::_string(v32);
    return v46;
  }
  else if ( sub_1E5DCC29960(v32, "child_border_size") )
  {
    v90 = qword_1E5DD3EA108;
    qword_1E5DD3EA108(a1, 2);
    sub_1E5DCDC7A40(8);
    v47 = 0;
    std::string::_string(v32);
    return v47;
  }
  else if ( sub_1E5DCC29960(v32, "popup_rounding") )
  {
    v91 = qword_1E5DD3EA108;
    qword_1E5DD3EA108(a1, 2);
    sub_1E5DCDC7A40(9);
    v48 = 0;
    std::string::_string(v32);
    return v48;
  }
  else if ( sub_1E5DCC29960(v32, "popup_border_size") )
  {
    v92 = qword_1E5DD3EA108;
    qword_1E5DD3EA108(a1, 2);
    sub_1E5DCDC7A40(10);
    v49 = 0;
    std::string::_string(v32);
    return v49;
  }
  else if ( sub_1E5DCC29960(v32, "frame_padding") )
  {
    v93 = qword_1E5DD3EA108;
    v13 = qword_1E5DD3EA108(a1, 3);
    v50 = v13;
    v94 = qword_1E5DD3EA108;
    v14 = qword_1E5DD3EA108(a1, 2);
    v51 = v14;
    v15 = sub_1E5DCC3E330(&v117, v14, v50);
    sub_1E5DCDC7AC0(11, v15);
    v52 = 0;
    std::string::_string(v32);
    return v52;
  }
  else if ( sub_1E5DCC29960(v32, "frame_rounding") )
  {
    v95 = qword_1E5DD3EA108;
    qword_1E5DD3EA108(a1, 2);
    sub_1E5DCDC7A40(12);
    v53 = 0;
    std::string::_string(v32);
    return v53;
  }
  else if ( sub_1E5DCC29960(v32, "frame_border_size") )
  {
    v96 = qword_1E5DD3EA108;
    qword_1E5DD3EA108(a1, 2);
    sub_1E5DCDC7A40(13);
    v54 = 0;
    std::string::_string(v32);
    return v54;
  }
  else if ( sub_1E5DCC29960(v32, "item_spacing") )
  {
    v97 = qword_1E5DD3EA108;
    v16 = qword_1E5DD3EA108(a1, 3);
    v55 = v16;
    v98 = qword_1E5DD3EA108;
    v17 = qword_1E5DD3EA108(a1, 2);
    v56 = v17;
    v18 = sub_1E5DCC3E330(&v118, v17, v55);
    sub_1E5DCDC7AC0(14, v18);
    v57 = 0;
    std::string::_string(v32);
    return v57;
  }
  else if ( sub_1E5DCC29960(v32, "item_inner_spacing") )
  {
    v99 = qword_1E5DD3EA108;
    v19 = qword_1E5DD3EA108(a1, 3);
    v58 = v19;
    v100 = qword_1E5DD3EA108;
    v20 = qword_1E5DD3EA108(a1, 2);
    v59 = v20;
    v21 = sub_1E5DCC3E330(&v119, v20, v58);
    sub_1E5DCDC7AC0(15, v21);
    v60 = 0;
    std::string::_string(v32);
    return v60;
  }
  else if ( sub_1E5DCC29960(v32, "indent_spacing") )
  {
    v101 = qword_1E5DD3EA108;
    qword_1E5DD3EA108(a1, 2);
    sub_1E5DCDC7A40(16);
    v61 = 0;
    std::string::_string(v32);
    return v61;
  }
  else if ( sub_1E5DCC29960(v32, "cell_padding") )
  {
    v102 = qword_1E5DD3EA108;
    v22 = qword_1E5DD3EA108(a1, 3);
    v62 = v22;
    v103 = qword_1E5DD3EA108;
    v23 = qword_1E5DD3EA108(a1, 2);
    v63 = v23;
    v24 = sub_1E5DCC3E330(&v120, v23, v62);
    sub_1E5DCDC7AC0(17, v24);
    v64 = 0;
    std::string::_string(v32);
    return v64;
  }
  else if ( sub_1E5DCC29960(v32, "scrollbar_size") )
  {
    v104 = qword_1E5DD3EA108;
    qword_1E5DD3EA108(a1, 2);
    sub_1E5DCDC7A40(18);
    v65 = 0;
    std::string::_string(v32);
    return v65;
  }
  else if ( sub_1E5DCC29960(v32, "scrollbar_rounding") )
  {
    v105 = qword_1E5DD3EA108;
    qword_1E5DD3EA108(a1, 2);
    sub_1E5DCDC7A40(19);
    v66 = 0;
    std::string::_string(v32);
    return v66;
  }
  else if ( sub_1E5DCC29960(v32, "grab_min_size") )
  {
    v106 = qword_1E5DD3EA108;
    qword_1E5DD3EA108(a1, 2);
    sub_1E5DCDC7A40(20);
    v72 = 0;
    std::string::_string(v32);
    return v72;
  }
  else if ( sub_1E5DCC29960(v32, "grab_rounding") )
  {
    v107 = qword_1E5DD3EA108;
    qword_1E5DD3EA108(a1, 2);
    sub_1E5DCDC7A40(21);
    v68 = 0;
    std::string::_string(v32);
    return v68;
  }
  else if ( sub_1E5DCC29960(v32, "tab_rounding") )
  {
    v108 = qword_1E5DD3EA108;
    qword_1E5DD3EA108(a1, 2);
    sub_1E5DCDC7A40(22);
    v69 = 0;
    std::string::_string(v32);
    return v69;
  }
  else if ( sub_1E5DCC29960(v32, "button_text_align") )
  {
    v109 = qword_1E5DD3EA108;
    v25 = qword_1E5DD3EA108(a1, 3);
    v70 = v25;
    v110 = qword_1E5DD3EA108;
    v26 = qword_1E5DD3EA108(a1, 2);
    v71 = v26;
    v27 = sub_1E5DCC3E330(&v121, v26, v70);
    sub_1E5DCDC7AC0(24, v27);
    v77 = 0;
    std::string::_string(v32);
    return v77;
  }
  else if ( sub_1E5DCC29960(v32, "selectable_text_align") )
  {
    v111 = qword_1E5DD3EA108;
    v28 = qword_1E5DD3EA108(a1, 3);
    v73 = v28;
    v112 = qword_1E5DD3EA108;
    v29 = qword_1E5DD3EA108(a1, 2);
    v74 = v29;
    v30 = sub_1E5DCC3E330(&v122, v29, v73);
    sub_1E5DCDC7AC0(25, v30);
    v75 = 0;
    std::string::_string(v32);
    return v75;
  }
  else
  {
    v113 = (void (*)(__int64, const char *, ...))qword_1E5DD3EA218;
    v31 = sub_1E5DCC0F3C0(v32);
    v113(a1, "unknown style var: %s", v31);
    v76 = 0;
    std::string::_string(v32);
    return v76;
  }
}

