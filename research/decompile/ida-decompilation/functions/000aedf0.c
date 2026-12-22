// RVA 0xAEDF0  EA 0x1E5DCCAEDF0  size 3769
// name sub_1E5DCCAEDF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCAEDF0(__int64 a1)
{
  __int64 v1; // r8
  __int64 v2; // r9
  __int64 v3; // r9
  _QWORD *v4; // rax
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // r8
  __int64 v9; // r9
  float v10; // xmm0_4
  float v11; // xmm0_4
  float *v12; // rax
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // r8
  __int64 v18; // r9
  float v19; // xmm0_4
  float v20; // xmm0_4
  float *v21; // rax
  __int64 v22; // r8
  __int64 v23; // r9
  float v24; // xmm0_4
  float v25; // xmm0_4
  float *v26; // rax
  __int64 v27; // r8
  __int64 v28; // r9
  __int64 v29; // r8
  __int64 v30; // r9
  __int64 v31; // r8
  __int64 v32; // r9
  __int64 v33; // r8
  __int64 v34; // r9
  __int64 v35; // r8
  __int64 v36; // r9
  float v37; // xmm0_4
  float v38; // xmm0_4
  float *v39; // rax
  __int64 v40; // r8
  __int64 v41; // r9
  __int64 v42; // r8
  __int64 v43; // r9
  __int64 v44; // r8
  __int64 v45; // r9
  float v46; // xmm0_4
  float v47; // xmm0_4
  float *v48; // rax
  __int64 v49; // r8
  __int64 v50; // r9
  float v51; // xmm0_4
  float v52; // xmm0_4
  float *v53; // rax
  __int64 v54; // r8
  __int64 v55; // r9
  __int64 v56; // r8
  __int64 v57; // r9
  float v58; // xmm0_4
  float v59; // xmm0_4
  float *v60; // rax
  __int64 v61; // r8
  __int64 v62; // r9
  __int64 v63; // r8
  __int64 v64; // r9
  __int64 v65; // r8
  __int64 v66; // r9
  __int64 v67; // r8
  __int64 v68; // r9
  __int64 v69; // r8
  __int64 v70; // r9
  __int64 v71; // r8
  __int64 v72; // r9
  float v73; // xmm0_4
  float v74; // xmm0_4
  float *v75; // rax
  float v76; // xmm0_4
  float v77; // xmm0_4
  float *v78; // rax
  _QWORD *v79; // rax
  __int64 v80[4]; // [rsp+20h] [rbp-478h] BYREF
  unsigned int v81; // [rsp+40h] [rbp-458h]
  unsigned int v82; // [rsp+44h] [rbp-454h]
  float v83; // [rsp+48h] [rbp-450h]
  float v84; // [rsp+4Ch] [rbp-44Ch]
  unsigned int v85; // [rsp+50h] [rbp-448h]
  unsigned int v86; // [rsp+54h] [rbp-444h]
  unsigned int v87; // [rsp+58h] [rbp-440h]
  float v88; // [rsp+5Ch] [rbp-43Ch]
  float v89; // [rsp+60h] [rbp-438h]
  unsigned int v90; // [rsp+64h] [rbp-434h]
  float v91; // [rsp+68h] [rbp-430h]
  float v92; // [rsp+6Ch] [rbp-42Ch]
  unsigned int v93; // [rsp+70h] [rbp-428h]
  unsigned int v94; // [rsp+74h] [rbp-424h]
  unsigned int v95; // [rsp+78h] [rbp-420h]
  unsigned int v96; // [rsp+7Ch] [rbp-41Ch]
  unsigned int v97; // [rsp+80h] [rbp-418h]
  float v98; // [rsp+84h] [rbp-414h]
  float v99; // [rsp+88h] [rbp-410h]
  unsigned int v100; // [rsp+8Ch] [rbp-40Ch]
  unsigned int v101; // [rsp+90h] [rbp-408h]
  unsigned int v102; // [rsp+94h] [rbp-404h]
  float v103; // [rsp+98h] [rbp-400h]
  float v104; // [rsp+9Ch] [rbp-3FCh]
  unsigned int v105; // [rsp+A0h] [rbp-3F8h]
  float v106; // [rsp+A4h] [rbp-3F4h]
  float v107; // [rsp+A8h] [rbp-3F0h]
  unsigned int v108; // [rsp+ACh] [rbp-3ECh]
  unsigned int v109; // [rsp+B0h] [rbp-3E8h]
  float v110; // [rsp+B4h] [rbp-3E4h]
  float v111; // [rsp+B8h] [rbp-3E0h]
  unsigned int v112; // [rsp+BCh] [rbp-3DCh]
  unsigned int v113; // [rsp+C0h] [rbp-3D8h]
  unsigned int v114; // [rsp+C4h] [rbp-3D4h]
  unsigned int v115; // [rsp+C8h] [rbp-3D0h]
  unsigned int v116; // [rsp+CCh] [rbp-3CCh]
  unsigned int v117; // [rsp+D0h] [rbp-3C8h]
  float v118; // [rsp+D4h] [rbp-3C4h]
  float v119; // [rsp+D8h] [rbp-3C0h]
  unsigned int v120; // [rsp+DCh] [rbp-3BCh]
  float v121; // [rsp+E0h] [rbp-3B8h]
  float v122; // [rsp+E4h] [rbp-3B4h]
  unsigned int v123; // [rsp+E8h] [rbp-3B0h]
  unsigned int v124; // [rsp+ECh] [rbp-3ACh]
  unsigned int v125; // [rsp+F0h] [rbp-3A8h]
  _BYTE *v126; // [rsp+F8h] [rbp-3A0h]
  __int64 v127; // [rsp+100h] [rbp-398h]
  double (__fastcall *v128)(_QWORD, _QWORD); // [rsp+108h] [rbp-390h]
  double (__fastcall *v129)(_QWORD, _QWORD); // [rsp+110h] [rbp-388h]
  double (__fastcall *v130)(_QWORD, _QWORD); // [rsp+118h] [rbp-380h]
  double (__fastcall *v131)(_QWORD, _QWORD); // [rsp+120h] [rbp-378h]
  double (__fastcall *v132)(_QWORD, _QWORD); // [rsp+128h] [rbp-370h]
  double (__fastcall *v133)(_QWORD, _QWORD); // [rsp+130h] [rbp-368h]
  double (__fastcall *v134)(_QWORD, _QWORD); // [rsp+138h] [rbp-360h]
  double (__fastcall *v135)(_QWORD, _QWORD); // [rsp+140h] [rbp-358h]
  double (__fastcall *v136)(_QWORD, _QWORD); // [rsp+148h] [rbp-350h]
  double (__fastcall *v137)(_QWORD, _QWORD); // [rsp+150h] [rbp-348h]
  double (__fastcall *v138)(_QWORD, _QWORD); // [rsp+158h] [rbp-340h]
  double (__fastcall *v139)(_QWORD, _QWORD); // [rsp+160h] [rbp-338h]
  double (__fastcall *v140)(_QWORD, _QWORD); // [rsp+168h] [rbp-330h]
  double (__fastcall *v141)(_QWORD, _QWORD); // [rsp+170h] [rbp-328h]
  double (__fastcall *v142)(_QWORD, _QWORD); // [rsp+178h] [rbp-320h]
  double (__fastcall *v143)(_QWORD, _QWORD); // [rsp+180h] [rbp-318h]
  double (__fastcall *v144)(_QWORD, _QWORD); // [rsp+188h] [rbp-310h]
  double (__fastcall *v145)(_QWORD, _QWORD); // [rsp+190h] [rbp-308h]
  double (__fastcall *v146)(_QWORD, _QWORD); // [rsp+198h] [rbp-300h]
  double (__fastcall *v147)(_QWORD, _QWORD); // [rsp+1A0h] [rbp-2F8h]
  double (__fastcall *v148)(_QWORD, _QWORD); // [rsp+1A8h] [rbp-2F0h]
  double (__fastcall *v149)(_QWORD, _QWORD); // [rsp+1B0h] [rbp-2E8h]
  double (__fastcall *v150)(_QWORD, _QWORD); // [rsp+1B8h] [rbp-2E0h]
  double (__fastcall *v151)(_QWORD, _QWORD); // [rsp+1C0h] [rbp-2D8h]
  double (__fastcall *v152)(_QWORD, _QWORD); // [rsp+1C8h] [rbp-2D0h]
  double (__fastcall *v153)(_QWORD, _QWORD); // [rsp+1D0h] [rbp-2C8h]
  double (__fastcall *v154)(_QWORD, _QWORD); // [rsp+1D8h] [rbp-2C0h]
  double (__fastcall *v155)(_QWORD, _QWORD); // [rsp+1E0h] [rbp-2B8h]
  double (__fastcall *v156)(_QWORD, _QWORD); // [rsp+1E8h] [rbp-2B0h]
  double (__fastcall *v157)(_QWORD, _QWORD); // [rsp+1F0h] [rbp-2A8h]
  double (__fastcall *v158)(_QWORD, _QWORD); // [rsp+1F8h] [rbp-2A0h]
  double (__fastcall *v159)(_QWORD, _QWORD); // [rsp+200h] [rbp-298h]
  double (__fastcall *v160)(_QWORD, _QWORD); // [rsp+208h] [rbp-290h]
  void (*v161)(__int64, const char *, ...); // [rsp+210h] [rbp-288h]
  void (*v162)(__int64, const char *, ...); // [rsp+218h] [rbp-280h]
  float v163; // [rsp+220h] [rbp-278h] BYREF
  float v164; // [rsp+228h] [rbp-270h] BYREF
  float v165; // [rsp+230h] [rbp-268h] BYREF
  float v166; // [rsp+238h] [rbp-260h] BYREF
  float v167; // [rsp+240h] [rbp-258h] BYREF
  float v168; // [rsp+248h] [rbp-250h] BYREF
  float v169; // [rsp+250h] [rbp-248h] BYREF
  float v170; // [rsp+258h] [rbp-240h] BYREF
  float v171[4]; // [rsp+260h] [rbp-238h] BYREF
  _BYTE v172[272]; // [rsp+270h] [rbp-228h] BYREF
  _BYTE v173[280]; // [rsp+380h] [rbp-118h] BYREF

  sub_1E5DCCA54E0(a1);
  sub_1E5DCC52D50(v80, a1, 1u);
  if ( byte_1E5DD43C64D )
  {
    sub_1E5DCCA8280((__int64)v172);
    if ( sub_1E5DCCAE390(a1, v80, (__int64)v172, v3) )
    {
      v126 = v173;
      v127 = sub_1E5DCCA2320((__int64)v173, (__int64)v172);
      sub_1E5DCCA2260(v127);
      v81 = 0;
      sub_1E5DCCA2070((__int64)v172);
      sub_1E5DCC06530(v80);
      return v81;
    }
    else
    {
      v162 = (void (*)(__int64, const char *, ...))qword_1E5DD3EA218;
      v4 = sub_1E5DCC0F3C0(v80);
      v162(a1, "unknown style var: %s", v4);
      v115 = 0;
      sub_1E5DCCA2070((__int64)v172);
      sub_1E5DCC06530(v80);
      return v115;
    }
  }
  else if ( sub_1E5DCC29960(v80, (__int64)"alpha", v1, v2) )
  {
    v128 = qword_1E5DD3EA108;
    qword_1E5DD3EA108(a1, 2);
    sub_1E5DCDC7A40(0);
    v82 = 0;
    sub_1E5DCC06530(v80);
    return v82;
  }
  else if ( sub_1E5DCC29960(v80, (__int64)"window_padding", v6, v7) )
  {
    v129 = qword_1E5DD3EA108;
    v10 = qword_1E5DD3EA108(a1, 3);
    v83 = v10;
    v130 = qword_1E5DD3EA108;
    v11 = qword_1E5DD3EA108(a1, 2);
    v84 = v11;
    v12 = sub_1E5DCC3E330(v171, v11, v83);
    sub_1E5DCDC7AC0(2, v12);
    v85 = 0;
    sub_1E5DCC06530(v80);
    return v85;
  }
  else if ( sub_1E5DCC29960(v80, (__int64)"window_rounding", v8, v9) )
  {
    v131 = qword_1E5DD3EA108;
    qword_1E5DD3EA108(a1, 2);
    sub_1E5DCDC7A40(3);
    v86 = 0;
    sub_1E5DCC06530(v80);
    return v86;
  }
  else if ( sub_1E5DCC29960(v80, (__int64)"window_border_size", v13, v14) )
  {
    v132 = qword_1E5DD3EA108;
    qword_1E5DD3EA108(a1, 2);
    sub_1E5DCDC7A40(4);
    v87 = 0;
    sub_1E5DCC06530(v80);
    return v87;
  }
  else if ( sub_1E5DCC29960(v80, (__int64)"window_min_size", v15, v16) )
  {
    v133 = qword_1E5DD3EA108;
    v19 = qword_1E5DD3EA108(a1, 3);
    v88 = v19;
    v134 = qword_1E5DD3EA108;
    v20 = qword_1E5DD3EA108(a1, 2);
    v89 = v20;
    v21 = sub_1E5DCC3E330(&v163, v20, v88);
    sub_1E5DCDC7AC0(5, v21);
    v90 = 0;
    sub_1E5DCC06530(v80);
    return v90;
  }
  else if ( sub_1E5DCC29960(v80, (__int64)"window_title_align", v17, v18) )
  {
    v135 = qword_1E5DD3EA108;
    v24 = qword_1E5DD3EA108(a1, 3);
    v91 = v24;
    v136 = qword_1E5DD3EA108;
    v25 = qword_1E5DD3EA108(a1, 2);
    v92 = v25;
    v26 = sub_1E5DCC3E330(&v164, v25, v91);
    sub_1E5DCDC7AC0(6, v26);
    v93 = 0;
    sub_1E5DCC06530(v80);
    return v93;
  }
  else if ( sub_1E5DCC29960(v80, (__int64)"child_rounding", v22, v23) )
  {
    v137 = qword_1E5DD3EA108;
    qword_1E5DD3EA108(a1, 2);
    sub_1E5DCDC7A40(7);
    v94 = 0;
    sub_1E5DCC06530(v80);
    return v94;
  }
  else if ( sub_1E5DCC29960(v80, (__int64)"child_border_size", v27, v28) )
  {
    v138 = qword_1E5DD3EA108;
    qword_1E5DD3EA108(a1, 2);
    sub_1E5DCDC7A40(8);
    v95 = 0;
    sub_1E5DCC06530(v80);
    return v95;
  }
  else if ( sub_1E5DCC29960(v80, (__int64)"popup_rounding", v29, v30) )
  {
    v139 = qword_1E5DD3EA108;
    qword_1E5DD3EA108(a1, 2);
    sub_1E5DCDC7A40(9);
    v96 = 0;
    sub_1E5DCC06530(v80);
    return v96;
  }
  else if ( sub_1E5DCC29960(v80, (__int64)"popup_border_size", v31, v32) )
  {
    v140 = qword_1E5DD3EA108;
    qword_1E5DD3EA108(a1, 2);
    sub_1E5DCDC7A40(10);
    v97 = 0;
    sub_1E5DCC06530(v80);
    return v97;
  }
  else if ( sub_1E5DCC29960(v80, (__int64)"frame_padding", v33, v34) )
  {
    v141 = qword_1E5DD3EA108;
    v37 = qword_1E5DD3EA108(a1, 3);
    v98 = v37;
    v142 = qword_1E5DD3EA108;
    v38 = qword_1E5DD3EA108(a1, 2);
    v99 = v38;
    v39 = sub_1E5DCC3E330(&v165, v38, v98);
    sub_1E5DCDC7AC0(11, v39);
    v100 = 0;
    sub_1E5DCC06530(v80);
    return v100;
  }
  else if ( sub_1E5DCC29960(v80, (__int64)"frame_rounding", v35, v36) )
  {
    v143 = qword_1E5DD3EA108;
    qword_1E5DD3EA108(a1, 2);
    sub_1E5DCDC7A40(12);
    v101 = 0;
    sub_1E5DCC06530(v80);
    return v101;
  }
  else if ( sub_1E5DCC29960(v80, (__int64)"frame_border_size", v40, v41) )
  {
    v144 = qword_1E5DD3EA108;
    qword_1E5DD3EA108(a1, 2);
    sub_1E5DCDC7A40(13);
    v102 = 0;
    sub_1E5DCC06530(v80);
    return v102;
  }
  else if ( sub_1E5DCC29960(v80, (__int64)"item_spacing", v42, v43) )
  {
    v145 = qword_1E5DD3EA108;
    v46 = qword_1E5DD3EA108(a1, 3);
    v103 = v46;
    v146 = qword_1E5DD3EA108;
    v47 = qword_1E5DD3EA108(a1, 2);
    v104 = v47;
    v48 = sub_1E5DCC3E330(&v166, v47, v103);
    sub_1E5DCDC7AC0(14, v48);
    v105 = 0;
    sub_1E5DCC06530(v80);
    return v105;
  }
  else if ( sub_1E5DCC29960(v80, (__int64)"item_inner_spacing", v44, v45) )
  {
    v147 = qword_1E5DD3EA108;
    v51 = qword_1E5DD3EA108(a1, 3);
    v106 = v51;
    v148 = qword_1E5DD3EA108;
    v52 = qword_1E5DD3EA108(a1, 2);
    v107 = v52;
    v53 = sub_1E5DCC3E330(&v167, v52, v106);
    sub_1E5DCDC7AC0(15, v53);
    v108 = 0;
    sub_1E5DCC06530(v80);
    return v108;
  }
  else if ( sub_1E5DCC29960(v80, (__int64)"indent_spacing", v49, v50) )
  {
    v149 = qword_1E5DD3EA108;
    qword_1E5DD3EA108(a1, 2);
    sub_1E5DCDC7A40(16);
    v109 = 0;
    sub_1E5DCC06530(v80);
    return v109;
  }
  else if ( sub_1E5DCC29960(v80, (__int64)"cell_padding", v54, v55) )
  {
    v150 = qword_1E5DD3EA108;
    v58 = qword_1E5DD3EA108(a1, 3);
    v110 = v58;
    v151 = qword_1E5DD3EA108;
    v59 = qword_1E5DD3EA108(a1, 2);
    v111 = v59;
    v60 = sub_1E5DCC3E330(&v168, v59, v110);
    sub_1E5DCDC7AC0(17, v60);
    v112 = 0;
    sub_1E5DCC06530(v80);
    return v112;
  }
  else if ( sub_1E5DCC29960(v80, (__int64)"scrollbar_size", v56, v57) )
  {
    v152 = qword_1E5DD3EA108;
    qword_1E5DD3EA108(a1, 2);
    sub_1E5DCDC7A40(18);
    v113 = 0;
    sub_1E5DCC06530(v80);
    return v113;
  }
  else if ( sub_1E5DCC29960(v80, (__int64)"scrollbar_rounding", v61, v62) )
  {
    v153 = qword_1E5DD3EA108;
    qword_1E5DD3EA108(a1, 2);
    sub_1E5DCDC7A40(19);
    v114 = 0;
    sub_1E5DCC06530(v80);
    return v114;
  }
  else if ( sub_1E5DCC29960(v80, (__int64)"grab_min_size", v63, v64) )
  {
    v154 = qword_1E5DD3EA108;
    qword_1E5DD3EA108(a1, 2);
    sub_1E5DCDC7A40(20);
    v120 = 0;
    sub_1E5DCC06530(v80);
    return v120;
  }
  else if ( sub_1E5DCC29960(v80, (__int64)"grab_rounding", v65, v66) )
  {
    v155 = qword_1E5DD3EA108;
    qword_1E5DD3EA108(a1, 2);
    sub_1E5DCDC7A40(21);
    v116 = 0;
    sub_1E5DCC06530(v80);
    return v116;
  }
  else if ( sub_1E5DCC29960(v80, (__int64)"tab_rounding", v67, v68) )
  {
    v156 = qword_1E5DD3EA108;
    qword_1E5DD3EA108(a1, 2);
    sub_1E5DCDC7A40(22);
    v117 = 0;
    sub_1E5DCC06530(v80);
    return v117;
  }
  else if ( sub_1E5DCC29960(v80, (__int64)"button_text_align", v69, v70) )
  {
    v157 = qword_1E5DD3EA108;
    v73 = qword_1E5DD3EA108(a1, 3);
    v118 = v73;
    v158 = qword_1E5DD3EA108;
    v74 = qword_1E5DD3EA108(a1, 2);
    v119 = v74;
    v75 = sub_1E5DCC3E330(&v169, v74, v118);
    sub_1E5DCDC7AC0(24, v75);
    v125 = 0;
    sub_1E5DCC06530(v80);
    return v125;
  }
  else if ( sub_1E5DCC29960(v80, (__int64)"selectable_text_align", v71, v72) )
  {
    v159 = qword_1E5DD3EA108;
    v76 = qword_1E5DD3EA108(a1, 3);
    v121 = v76;
    v160 = qword_1E5DD3EA108;
    v77 = qword_1E5DD3EA108(a1, 2);
    v122 = v77;
    v78 = sub_1E5DCC3E330(&v170, v77, v121);
    sub_1E5DCDC7AC0(25, v78);
    v123 = 0;
    sub_1E5DCC06530(v80);
    return v123;
  }
  else
  {
    v161 = (void (*)(__int64, const char *, ...))qword_1E5DD3EA218;
    v79 = sub_1E5DCC0F3C0(v80);
    v161(a1, "unknown style var: %s", v79);
    v124 = 0;
    sub_1E5DCC06530(v80);
    return v124;
  }
}

