// RVA 0xCB510  EA 0x1E5DCCCB510  size 3827
// name sub_1E5DCCCB510
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCCB510(__int64 a1)
{
  __int64 v1; // r8
  __int64 v2; // r9
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 v26; // r8
  __int64 v27; // r9
  __int64 v28; // r8
  __int64 v29; // r9
  __int64 v30; // r8
  __int64 v31; // r9
  __int64 v32; // r8
  __int64 v33; // r9
  __int64 v34; // r8
  __int64 v35; // r9
  __int64 v36; // r8
  __int64 v37; // r9
  __int64 v38; // r8
  __int64 v39; // r9
  __int64 v40; // r8
  __int64 v41; // r9
  __int64 v42; // r8
  __int64 v43; // r9
  __int64 v44; // r8
  __int64 v45; // r9
  __int64 v46; // r8
  __int64 v47; // r9
  __int64 v48; // r8
  __int64 v49; // r9
  __int64 v50; // r8
  __int64 v51; // r9
  __int64 v52; // r8
  __int64 v53; // r9
  __int64 v54; // r8
  __int64 v55; // r9
  __int64 v56; // r8
  __int64 v57; // r9
  __int64 v58; // r8
  __int64 v59; // r9
  __int64 v60; // r8
  __int64 v61; // r9
  __int64 v62; // r8
  __int64 v63; // r9
  __int64 v64; // r8
  __int64 v65; // r9
  __int64 v66; // r8
  __int64 v67; // r9
  __int64 v68; // r8
  __int64 v69; // r9
  __int64 v70; // r8
  __int64 v71; // r9
  __int64 v72; // r8
  __int64 v73; // r9
  __int64 v74; // r8
  __int64 v75; // r9
  __int64 v76; // r8
  __int64 v77; // r9
  __int64 v78; // r8
  __int64 v79; // r9
  __int64 v80; // r8
  __int64 v81; // r9
  __int64 v82[4]; // [rsp+20h] [rbp-198h] BYREF
  int *v83; // [rsp+40h] [rbp-178h]
  unsigned int v84; // [rsp+48h] [rbp-170h]
  unsigned int v85; // [rsp+4Ch] [rbp-16Ch]
  unsigned int v86; // [rsp+50h] [rbp-168h]
  unsigned int v87; // [rsp+54h] [rbp-164h]
  unsigned int v88; // [rsp+58h] [rbp-160h]
  unsigned int v89; // [rsp+5Ch] [rbp-15Ch]
  unsigned int v90; // [rsp+60h] [rbp-158h]
  unsigned int v91; // [rsp+64h] [rbp-154h]
  unsigned int v92; // [rsp+68h] [rbp-150h]
  unsigned int v93; // [rsp+6Ch] [rbp-14Ch]
  unsigned int v94; // [rsp+70h] [rbp-148h]
  unsigned int v95; // [rsp+74h] [rbp-144h]
  unsigned int v96; // [rsp+78h] [rbp-140h]
  unsigned int v97; // [rsp+7Ch] [rbp-13Ch]
  unsigned int v98; // [rsp+80h] [rbp-138h]
  unsigned int v99; // [rsp+84h] [rbp-134h]
  unsigned int v100; // [rsp+88h] [rbp-130h]
  unsigned int v101; // [rsp+8Ch] [rbp-12Ch]
  unsigned int v102; // [rsp+90h] [rbp-128h]
  unsigned int v103; // [rsp+94h] [rbp-124h]
  unsigned int v104; // [rsp+98h] [rbp-120h]
  unsigned int v105; // [rsp+9Ch] [rbp-11Ch]
  unsigned int v106; // [rsp+A0h] [rbp-118h]
  unsigned int v107; // [rsp+A4h] [rbp-114h]
  unsigned int v108; // [rsp+A8h] [rbp-110h]
  unsigned int v109; // [rsp+ACh] [rbp-10Ch]
  unsigned int v110; // [rsp+B0h] [rbp-108h]
  unsigned int v111; // [rsp+B4h] [rbp-104h]
  unsigned int v112; // [rsp+B8h] [rbp-100h]
  unsigned int v113; // [rsp+BCh] [rbp-FCh]
  unsigned int v114; // [rsp+C0h] [rbp-F8h]
  unsigned int v115; // [rsp+C4h] [rbp-F4h]
  unsigned int v116; // [rsp+C8h] [rbp-F0h]
  unsigned int v117; // [rsp+CCh] [rbp-ECh]
  unsigned int v118; // [rsp+D0h] [rbp-E8h]
  unsigned int v119; // [rsp+D4h] [rbp-E4h]
  unsigned int v120; // [rsp+D8h] [rbp-E0h]
  unsigned int v121; // [rsp+DCh] [rbp-DCh]
  unsigned int v122; // [rsp+E0h] [rbp-D8h]
  unsigned int v123; // [rsp+E4h] [rbp-D4h]
  unsigned int v124; // [rsp+E8h] [rbp-D0h]
  _DWORD v125[4]; // [rsp+F0h] [rbp-C8h] BYREF
  __int64 v126; // [rsp+100h] [rbp-B8h]
  _BYTE *v127; // [rsp+108h] [rbp-B0h]
  __int64 v128; // [rsp+110h] [rbp-A8h]
  __int64 v129; // [rsp+118h] [rbp-A0h]
  double (__fastcall *v130)(_QWORD); // [rsp+120h] [rbp-98h]
  double (__fastcall *v131)(_QWORD); // [rsp+128h] [rbp-90h]
  double (__fastcall *v132)(_QWORD); // [rsp+130h] [rbp-88h]
  void (__fastcall *v133)(__int64, _DWORD *); // [rsp+138h] [rbp-80h]
  double (__fastcall *v134)(_QWORD); // [rsp+140h] [rbp-78h]
  double (__fastcall *v135)(_QWORD); // [rsp+148h] [rbp-70h]
  double (__fastcall *v136)(_QWORD); // [rsp+150h] [rbp-68h]
  double (__fastcall *v137)(_QWORD); // [rsp+158h] [rbp-60h]
  double (__fastcall *v138)(__int64); // [rsp+160h] [rbp-58h]
  double (__fastcall *v139)(__int64); // [rsp+168h] [rbp-50h]
  double (__fastcall *v140)(_QWORD); // [rsp+170h] [rbp-48h]
  double (__fastcall *v141)(_QWORD); // [rsp+178h] [rbp-40h]
  double (__fastcall *v142)(_QWORD); // [rsp+180h] [rbp-38h]
  _BYTE v143[48]; // [rsp+188h] [rbp-30h] BYREF

  v127 = v143;
  v128 = sub_1E5DCC0CA20((__int64)v143, (__int64)"cusercmd");
  v83 = (int *)sub_1E5DCC580A0(a1, 1u, v128);
  sub_1E5DCC52D50(v82, a1, 2u);
  v129 = a1;
  v126 = *(_QWORD *)(a1 + 120);
  if ( sub_1E5DCC29960(v82, (__int64)"buttons", v1, v2) )
  {
    v130 = qword_1E5DD3EA590;
    qword_1E5DD3EA590(a1);
    v123 = 1;
    sub_1E5DCC06530(v82);
    return v123;
  }
  else if ( sub_1E5DCC29960(v82, (__int64)"command", v3, v4) )
  {
    v131 = qword_1E5DD3EA590;
    qword_1E5DD3EA590(a1);
    v124 = 1;
    sub_1E5DCC06530(v82);
    return v124;
  }
  else if ( sub_1E5DCC29960(v82, (__int64)"tick", v6, v7) )
  {
    v132 = qword_1E5DD3EA590;
    qword_1E5DD3EA590(a1);
    v84 = 1;
    sub_1E5DCC06530(v82);
    return v84;
  }
  else if ( sub_1E5DCC29960(v82, (__int64)"angles", v8, v9) )
  {
    sub_1E5DCC05BE0((__int64)v125);
    v125[0] = v83[2];
    v125[1] = v83[3];
    v125[2] = v83[4];
    v133 = *(void (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v126 + 384LL);
    v133(v126, v125);
    v85 = 1;
    sub_1E5DCC06530(v82);
    return v85;
  }
  else if ( sub_1E5DCC29960(v82, (__int64)"forward", v10, v11) )
  {
    v134 = qword_1E5DD3EA590;
    qword_1E5DD3EA590(a1);
    v86 = 1;
    sub_1E5DCC06530(v82);
    return v86;
  }
  else if ( sub_1E5DCC29960(v82, (__int64)"side", v12, v13) )
  {
    v135 = qword_1E5DD3EA590;
    qword_1E5DD3EA590(a1);
    v87 = 1;
    sub_1E5DCC06530(v82);
    return v87;
  }
  else if ( sub_1E5DCC29960(v82, (__int64)"up", v14, v15) )
  {
    v136 = qword_1E5DD3EA590;
    qword_1E5DD3EA590(a1);
    v88 = 1;
    sub_1E5DCC06530(v82);
    return v88;
  }
  else if ( sub_1E5DCC29960(v82, (__int64)"impulse", v16, v17) )
  {
    v137 = qword_1E5DD3EA590;
    qword_1E5DD3EA590(a1);
    v89 = 1;
    sub_1E5DCC06530(v82);
    return v89;
  }
  else if ( sub_1E5DCC29960(v82, (__int64)"hash", v18, v19) )
  {
    v138 = qword_1E5DD3EA590;
    sub_1E5DCC932C0(*v83);
    v138(a1);
    v90 = 1;
    sub_1E5DCC06530(v82);
    return v90;
  }
  else if ( sub_1E5DCC29960(v82, (__int64)"seed", v20, v21) )
  {
    v139 = qword_1E5DD3EA590;
    sub_1E5DCC932C0(*v83);
    v139(a1);
    v91 = 1;
    sub_1E5DCC06530(v82);
    return v91;
  }
  else if ( sub_1E5DCC29960(v82, (__int64)"mousex", v22, v23) )
  {
    v140 = qword_1E5DD3EA590;
    qword_1E5DD3EA590(a1);
    v92 = 1;
    sub_1E5DCC06530(v82);
    return v92;
  }
  else if ( sub_1E5DCC29960(v82, (__int64)"mousey", v24, v25) )
  {
    v141 = qword_1E5DD3EA590;
    qword_1E5DD3EA590(a1);
    v93 = 1;
    sub_1E5DCC06530(v82);
    return v93;
  }
  else if ( sub_1E5DCC29960(v82, (__int64)"predicted", v26, v27) )
  {
    v142 = qword_1E5DD3EA590;
    qword_1E5DD3EA590(a1);
    v94 = 1;
    sub_1E5DCC06530(v82);
    return v94;
  }
  else if ( sub_1E5DCC29960(v82, (__int64)"AddKey", v28, v29) )
  {
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCCA650);
    v95 = 1;
    sub_1E5DCC06530(v82);
    return v95;
  }
  else if ( sub_1E5DCC29960(v82, (__int64)"ClearButtons", v30, v31) )
  {
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCCA6F0);
    v96 = 1;
    sub_1E5DCC06530(v82);
    return v96;
  }
  else if ( sub_1E5DCC29960(v82, (__int64)"ClearMovement", v32, v33) )
  {
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCCA750);
    v97 = 1;
    sub_1E5DCC06530(v82);
    return v97;
  }
  else if ( sub_1E5DCC29960(v82, (__int64)"CommandNumber", v34, v35) )
  {
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCCA7D0);
    v98 = 1;
    sub_1E5DCC06530(v82);
    return v98;
  }
  else if ( sub_1E5DCC29960(v82, (__int64)"GetButtons", v36, v37) )
  {
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCCA840);
    v99 = 1;
    sub_1E5DCC06530(v82);
    return v99;
  }
  else if ( sub_1E5DCC29960(v82, (__int64)"GetForwardMove", v38, v39) )
  {
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCCA8B0);
    v100 = 1;
    sub_1E5DCC06530(v82);
    return v100;
  }
  else if ( sub_1E5DCC29960(v82, (__int64)"GetSideMove", v40, v41) )
  {
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCCA920);
    v101 = 1;
    sub_1E5DCC06530(v82);
    return v101;
  }
  else if ( sub_1E5DCC29960(v82, (__int64)"GetUpMove", v42, v43) )
  {
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCCA990);
    v102 = 1;
    sub_1E5DCC06530(v82);
    return v102;
  }
  else if ( sub_1E5DCC29960(v82, (__int64)"GetImpulse", v44, v45) )
  {
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCCAA00);
    v103 = 1;
    sub_1E5DCC06530(v82);
    return v103;
  }
  else if ( sub_1E5DCC29960(v82, (__int64)"GetMouseX", v46, v47) )
  {
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCCAA80);
    v104 = 1;
    sub_1E5DCC06530(v82);
    return v104;
  }
  else if ( sub_1E5DCC29960(v82, (__int64)"GetMouseY", v48, v49) )
  {
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCCAB00);
    v105 = 1;
    sub_1E5DCC06530(v82);
    return v105;
  }
  else if ( sub_1E5DCC29960(v82, (__int64)"GetViewAngles", v50, v51) )
  {
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCCAB80);
    v106 = 1;
    sub_1E5DCC06530(v82);
    return v106;
  }
  else if ( sub_1E5DCC29960(v82, (__int64)"IsForced", v52, v53) )
  {
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCCAC50);
    v107 = 1;
    sub_1E5DCC06530(v82);
    return v107;
  }
  else if ( sub_1E5DCC29960(v82, (__int64)"KeyDown", v54, v55) )
  {
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCCACC0);
    v108 = 1;
    sub_1E5DCC06530(v82);
    return v108;
  }
  else if ( sub_1E5DCC29960(v82, (__int64)"RemoveKey", v56, v57) )
  {
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCCAD90);
    v109 = 1;
    sub_1E5DCC06530(v82);
    return v109;
  }
  else if ( sub_1E5DCC29960(v82, (__int64)"SelectWeapon", v58, v59) )
  {
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCCAE30);
    v110 = 1;
    sub_1E5DCC06530(v82);
    return v110;
  }
  else if ( sub_1E5DCC29960(v82, (__int64)"SetButtons", v60, v61) )
  {
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCCAEA0);
    v111 = 1;
    sub_1E5DCC06530(v82);
    return v111;
  }
  else if ( sub_1E5DCC29960(v82, (__int64)"SetForwardMove", v62, v63) )
  {
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCCAF10);
    v112 = 1;
    sub_1E5DCC06530(v82);
    return v112;
  }
  else if ( sub_1E5DCC29960(v82, (__int64)"SetSideMove", v64, v65) )
  {
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCCAF90);
    v113 = 1;
    sub_1E5DCC06530(v82);
    return v113;
  }
  else if ( sub_1E5DCC29960(v82, (__int64)"SetUpMove", v66, v67) )
  {
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCCB010);
    v114 = 1;
    sub_1E5DCC06530(v82);
    return v114;
  }
  else if ( sub_1E5DCC29960(v82, (__int64)"SetMouseX", v68, v69) )
  {
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCCB090);
    v115 = 1;
    sub_1E5DCC06530(v82);
    return v115;
  }
  else if ( sub_1E5DCC29960(v82, (__int64)"SetMouseY", v70, v71) )
  {
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCCB100);
    v116 = 1;
    sub_1E5DCC06530(v82);
    return v116;
  }
  else if ( sub_1E5DCC29960(v82, (__int64)"SetViewAngles", v72, v73) )
  {
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCCB170);
    v117 = 1;
    sub_1E5DCC06530(v82);
    return v117;
  }
  else if ( sub_1E5DCC29960(v82, (__int64)"TickCount", v74, v75) )
  {
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCCB2B0);
    v118 = 1;
    sub_1E5DCC06530(v82);
    return v118;
  }
  else if ( sub_1E5DCC29960(v82, (__int64)"SetWorldClicker", v76, v77) )
  {
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCCB320);
    v119 = 1;
    sub_1E5DCC06530(v82);
    return v119;
  }
  else if ( sub_1E5DCC29960(v82, (__int64)"GetMouseWheel", v78, v79) )
  {
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCCB490);
    v120 = 1;
    sub_1E5DCC06530(v82);
    return v120;
  }
  else if ( sub_1E5DCC29960(v82, (__int64)"SetMouseWheel", v80, v81) )
  {
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCCB420);
    v121 = 1;
    sub_1E5DCC06530(v82);
    return v121;
  }
  else
  {
    v122 = 0;
    sub_1E5DCC06530(v82);
    return v122;
  }
}

