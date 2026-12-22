// RVA 0x94EC0  EA 0x1E5DCC94EC0  size 6697
// name sub_1E5DCC94EC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

double __fastcall sub_1E5DCC94EC0(__int64 a1)
{
  double result; // xmm0_8
  __int64 v2; // r8
  __int64 v3; // r9
  __int64 v4; // r8
  __int64 v5; // r9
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
  bool v30; // [rsp+20h] [rbp-B48h]
  bool v31; // [rsp+21h] [rbp-B47h]
  bool v32; // [rsp+22h] [rbp-B46h]
  bool v33; // [rsp+23h] [rbp-B45h]
  bool v34; // [rsp+24h] [rbp-B44h]
  bool v35; // [rsp+25h] [rbp-B43h]
  bool v36; // [rsp+26h] [rbp-B42h]
  bool v37; // [rsp+27h] [rbp-B41h]
  bool v38; // [rsp+28h] [rbp-B40h]
  bool v39; // [rsp+29h] [rbp-B3Fh]
  bool v40; // [rsp+2Ah] [rbp-B3Eh]
  bool v41; // [rsp+2Bh] [rbp-B3Dh]
  bool v42; // [rsp+2Ch] [rbp-B3Ch]
  bool v43; // [rsp+2Dh] [rbp-B3Bh]
  __int64 v44; // [rsp+68h] [rbp-B00h]
  __int64 v45; // [rsp+70h] [rbp-AF8h]
  __int64 v46; // [rsp+78h] [rbp-AF0h]
  __int64 v47; // [rsp+80h] [rbp-AE8h]
  __int64 v48; // [rsp+88h] [rbp-AE0h]
  __int64 v49; // [rsp+90h] [rbp-AD8h]
  __int64 v50; // [rsp+98h] [rbp-AD0h]
  __int64 v51; // [rsp+A0h] [rbp-AC8h]
  __int64 v52; // [rsp+A8h] [rbp-AC0h]
  __int64 v53; // [rsp+B0h] [rbp-AB8h]
  __int64 v54; // [rsp+B8h] [rbp-AB0h]
  __int64 v55; // [rsp+C0h] [rbp-AA8h]
  __int64 v56; // [rsp+C8h] [rbp-AA0h]
  __int64 v57; // [rsp+D0h] [rbp-A98h]
  __int64 *v58; // [rsp+108h] [rbp-A60h]
  _QWORD *v59; // [rsp+110h] [rbp-A58h]
  _QWORD *v60; // [rsp+118h] [rbp-A50h]
  __int64 *v61; // [rsp+168h] [rbp-A00h]
  _QWORD *v62; // [rsp+170h] [rbp-9F8h]
  _QWORD *v63; // [rsp+178h] [rbp-9F0h]
  __int64 *v64; // [rsp+1C8h] [rbp-9A0h]
  _QWORD *v65; // [rsp+1D0h] [rbp-998h]
  _QWORD *v66; // [rsp+1D8h] [rbp-990h]
  __int64 *v67; // [rsp+228h] [rbp-940h]
  _QWORD *v68; // [rsp+230h] [rbp-938h]
  _QWORD *v69; // [rsp+238h] [rbp-930h]
  __int64 *v70; // [rsp+288h] [rbp-8E0h]
  _QWORD *v71; // [rsp+290h] [rbp-8D8h]
  _QWORD *v72; // [rsp+298h] [rbp-8D0h]
  __int64 *v73; // [rsp+2E8h] [rbp-880h]
  _QWORD *v74; // [rsp+2F0h] [rbp-878h]
  _QWORD *v75; // [rsp+2F8h] [rbp-870h]
  __int64 *v76; // [rsp+348h] [rbp-820h]
  _QWORD *v77; // [rsp+350h] [rbp-818h]
  _QWORD *v78; // [rsp+358h] [rbp-810h]
  __int64 *v79; // [rsp+3A8h] [rbp-7C0h]
  _QWORD *v80; // [rsp+3B0h] [rbp-7B8h]
  _QWORD *v81; // [rsp+3B8h] [rbp-7B0h]
  __int64 *v82; // [rsp+408h] [rbp-760h]
  _QWORD *v83; // [rsp+410h] [rbp-758h]
  _QWORD *v84; // [rsp+418h] [rbp-750h]
  __int64 *v85; // [rsp+468h] [rbp-700h]
  _QWORD *v86; // [rsp+470h] [rbp-6F8h]
  _QWORD *v87; // [rsp+478h] [rbp-6F0h]
  __int64 *v88; // [rsp+4C8h] [rbp-6A0h]
  _QWORD *v89; // [rsp+4D0h] [rbp-698h]
  _QWORD *v90; // [rsp+4D8h] [rbp-690h]
  __int64 *v91; // [rsp+528h] [rbp-640h]
  _QWORD *v92; // [rsp+530h] [rbp-638h]
  _QWORD *v93; // [rsp+538h] [rbp-630h]
  __int64 *v94; // [rsp+588h] [rbp-5E0h]
  _QWORD *v95; // [rsp+590h] [rbp-5D8h]
  _QWORD *v96; // [rsp+598h] [rbp-5D0h]
  __int64 *v97; // [rsp+5E8h] [rbp-580h]
  _QWORD *v98; // [rsp+5F0h] [rbp-578h]
  _QWORD *v99; // [rsp+5F8h] [rbp-570h]
  _BYTE v100[32]; // [rsp+620h] [rbp-548h] BYREF
  _BYTE v101[32]; // [rsp+640h] [rbp-528h] BYREF
  _BYTE v102[32]; // [rsp+660h] [rbp-508h] BYREF
  _BYTE v103[32]; // [rsp+680h] [rbp-4E8h] BYREF
  _BYTE v104[32]; // [rsp+6A0h] [rbp-4C8h] BYREF
  _BYTE v105[32]; // [rsp+6C0h] [rbp-4A8h] BYREF
  _BYTE v106[32]; // [rsp+6E0h] [rbp-488h] BYREF
  _BYTE v107[32]; // [rsp+700h] [rbp-468h] BYREF
  _BYTE v108[32]; // [rsp+720h] [rbp-448h] BYREF
  _BYTE v109[32]; // [rsp+740h] [rbp-428h] BYREF
  _BYTE v110[32]; // [rsp+760h] [rbp-408h] BYREF
  _BYTE v111[32]; // [rsp+780h] [rbp-3E8h] BYREF
  _BYTE v112[32]; // [rsp+7A0h] [rbp-3C8h] BYREF
  _BYTE v113[32]; // [rsp+7C0h] [rbp-3A8h] BYREF
  _BYTE v114[32]; // [rsp+7E0h] [rbp-388h] BYREF
  _BYTE v115[32]; // [rsp+800h] [rbp-368h] BYREF
  _BYTE v116[32]; // [rsp+820h] [rbp-348h] BYREF
  _BYTE v117[32]; // [rsp+840h] [rbp-328h] BYREF
  _BYTE v118[32]; // [rsp+860h] [rbp-308h] BYREF
  _BYTE v119[32]; // [rsp+880h] [rbp-2E8h] BYREF
  _BYTE v120[32]; // [rsp+8A0h] [rbp-2C8h] BYREF
  _BYTE v121[32]; // [rsp+8C0h] [rbp-2A8h] BYREF
  _BYTE v122[32]; // [rsp+8E0h] [rbp-288h] BYREF
  _BYTE v123[32]; // [rsp+900h] [rbp-268h] BYREF
  _BYTE v124[32]; // [rsp+920h] [rbp-248h] BYREF
  _BYTE v125[32]; // [rsp+940h] [rbp-228h] BYREF
  _BYTE v126[32]; // [rsp+960h] [rbp-208h] BYREF
  _BYTE v127[32]; // [rsp+980h] [rbp-1E8h] BYREF
  _BYTE v128[32]; // [rsp+9A0h] [rbp-1C8h] BYREF
  _BYTE v129[32]; // [rsp+9C0h] [rbp-1A8h] BYREF
  _BYTE v130[32]; // [rsp+9E0h] [rbp-188h] BYREF
  _BYTE v131[32]; // [rsp+A00h] [rbp-168h] BYREF
  _BYTE v132[32]; // [rsp+A20h] [rbp-148h] BYREF
  _BYTE v133[32]; // [rsp+A40h] [rbp-128h] BYREF
  _BYTE v134[32]; // [rsp+A60h] [rbp-108h] BYREF
  _BYTE v135[32]; // [rsp+A80h] [rbp-E8h] BYREF
  _BYTE v136[32]; // [rsp+AA0h] [rbp-C8h] BYREF
  _BYTE v137[32]; // [rsp+AC0h] [rbp-A8h] BYREF
  _BYTE v138[32]; // [rsp+AE0h] [rbp-88h] BYREF
  _BYTE v139[32]; // [rsp+B00h] [rbp-68h] BYREF
  _BYTE v140[32]; // [rsp+B20h] [rbp-48h] BYREF
  _BYTE v141[40]; // [rsp+B40h] [rbp-28h] BYREF

  sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCC94A70);
  result = qword_1E5DD3EA158(a1, 4294967294LL, "GetList");
  v58 = (__int64 *)sub_1E5DCC0CA20((__int64)v114, (__int64)"NetworkIDToString");
  v59 = (_QWORD *)sub_1E5DCC0CA20((__int64)v115, (__int64)"util");
  v44 = sub_1E5DCC93C00(v59, v58);
  if ( v44 )
  {
    v60 = (_QWORD *)sub_1E5DCC572C0((__int64)v100, a1);
    v30 = !sub_1E5DCC29960(v60, (__int64)"client", v2, v3);
    sub_1E5DCC06530(v100);
    if ( v30 )
    {
      qword_1E5DD3EA470(a1, v44);
      qword_1E5DD3EA388(a1, sub_1E5DCC948D0, 1);
    }
    else
    {
      sub_1E5DCC55ED0(a1, v44);
    }
    result = qword_1E5DD3EA158(a1, 4294967294LL, "IDToString");
  }
  v61 = (__int64 *)sub_1E5DCC0CA20((__int64)v116, (__int64)"NetworkStringToID");
  v62 = (_QWORD *)sub_1E5DCC0CA20((__int64)v117, (__int64)"util");
  v45 = sub_1E5DCC93C00(v62, v61);
  if ( v45 )
  {
    v63 = (_QWORD *)sub_1E5DCC572C0((__int64)v101, a1);
    v31 = !sub_1E5DCC29960(v63, (__int64)"client", v4, v5);
    sub_1E5DCC06530(v101);
    if ( v31 )
    {
      qword_1E5DD3EA470(a1, v45);
      qword_1E5DD3EA388(a1, sub_1E5DCC948D0, 1);
    }
    else
    {
      sub_1E5DCC55ED0(a1, v45);
    }
    result = qword_1E5DD3EA158(a1, 4294967294LL, "StringToID");
  }
  v64 = (__int64 *)sub_1E5DCC0CA20((__int64)v118, (__int64)"Start");
  v65 = (_QWORD *)sub_1E5DCC0CA20((__int64)v119, (__int64)"net");
  v46 = sub_1E5DCC93C00(v65, v64);
  if ( v46 )
  {
    v66 = (_QWORD *)sub_1E5DCC572C0((__int64)v102, a1);
    v32 = !sub_1E5DCC29960(v66, (__int64)"client", v6, v7);
    sub_1E5DCC06530(v102);
    if ( v32 )
    {
      qword_1E5DD3EA470(a1, v46);
      qword_1E5DD3EA388(a1, sub_1E5DCC948D0, 1);
    }
    else
    {
      sub_1E5DCC55ED0(a1, v46);
    }
    result = qword_1E5DD3EA158(a1, 4294967294LL, "Start");
  }
  v67 = (__int64 *)sub_1E5DCC0CA20((__int64)v120, (__int64)"SendToServer");
  v68 = (_QWORD *)sub_1E5DCC0CA20((__int64)v121, (__int64)"net");
  v47 = sub_1E5DCC93C00(v68, v67);
  if ( v47 )
  {
    v69 = (_QWORD *)sub_1E5DCC572C0((__int64)v103, a1);
    v33 = !sub_1E5DCC29960(v69, (__int64)"client", v8, v9);
    sub_1E5DCC06530(v103);
    if ( v33 )
    {
      qword_1E5DD3EA470(a1, v47);
      qword_1E5DD3EA388(a1, sub_1E5DCC948D0, 1);
    }
    else
    {
      sub_1E5DCC55ED0(a1, v47);
    }
    result = qword_1E5DD3EA158(a1, 4294967294LL, "SendToServer");
  }
  v70 = (__int64 *)sub_1E5DCC0CA20((__int64)v122, (__int64)"WriteBit");
  v71 = (_QWORD *)sub_1E5DCC0CA20((__int64)v123, (__int64)"net");
  v48 = sub_1E5DCC93C00(v71, v70);
  if ( v48 )
  {
    v72 = (_QWORD *)sub_1E5DCC572C0((__int64)v104, a1);
    v34 = !sub_1E5DCC29960(v72, (__int64)"client", v10, v11);
    sub_1E5DCC06530(v104);
    if ( v34 )
    {
      qword_1E5DD3EA470(a1, v48);
      qword_1E5DD3EA388(a1, sub_1E5DCC948D0, 1);
    }
    else
    {
      sub_1E5DCC55ED0(a1, v48);
    }
    result = qword_1E5DD3EA158(a1, 4294967294LL, "WriteBit");
  }
  v73 = (__int64 *)sub_1E5DCC0CA20((__int64)v124, (__int64)"WriteUInt");
  v74 = (_QWORD *)sub_1E5DCC0CA20((__int64)v125, (__int64)"net");
  v49 = sub_1E5DCC93C00(v74, v73);
  if ( v49 )
  {
    v75 = (_QWORD *)sub_1E5DCC572C0((__int64)v105, a1);
    v35 = !sub_1E5DCC29960(v75, (__int64)"client", v12, v13);
    sub_1E5DCC06530(v105);
    if ( v35 )
    {
      qword_1E5DD3EA470(a1, v49);
      qword_1E5DD3EA388(a1, sub_1E5DCC948D0, 1);
    }
    else
    {
      sub_1E5DCC55ED0(a1, v49);
    }
    result = qword_1E5DD3EA158(a1, 4294967294LL, "WriteUInt");
  }
  v76 = (__int64 *)sub_1E5DCC0CA20((__int64)v126, (__int64)"WriteInt");
  v77 = (_QWORD *)sub_1E5DCC0CA20((__int64)v127, (__int64)"net");
  v50 = sub_1E5DCC93C00(v77, v76);
  if ( v50 )
  {
    v78 = (_QWORD *)sub_1E5DCC572C0((__int64)v106, a1);
    v36 = !sub_1E5DCC29960(v78, (__int64)"client", v14, v15);
    sub_1E5DCC06530(v106);
    if ( v36 )
    {
      qword_1E5DD3EA470(a1, v50);
      qword_1E5DD3EA388(a1, sub_1E5DCC948D0, 1);
    }
    else
    {
      sub_1E5DCC55ED0(a1, v50);
    }
    result = qword_1E5DD3EA158(a1, 4294967294LL, "WriteInt");
  }
  v79 = (__int64 *)sub_1E5DCC0CA20((__int64)v128, (__int64)"WriteFloat");
  v80 = (_QWORD *)sub_1E5DCC0CA20((__int64)v129, (__int64)"net");
  v51 = sub_1E5DCC93C00(v80, v79);
  if ( v51 )
  {
    v81 = (_QWORD *)sub_1E5DCC572C0((__int64)v107, a1);
    v37 = !sub_1E5DCC29960(v81, (__int64)"client", v16, v17);
    sub_1E5DCC06530(v107);
    if ( v37 )
    {
      qword_1E5DD3EA470(a1, v51);
      qword_1E5DD3EA388(a1, sub_1E5DCC948D0, 1);
    }
    else
    {
      sub_1E5DCC55ED0(a1, v51);
    }
    result = qword_1E5DD3EA158(a1, 4294967294LL, "WriteFloat");
  }
  v82 = (__int64 *)sub_1E5DCC0CA20((__int64)v130, (__int64)"WriteDouble");
  v83 = (_QWORD *)sub_1E5DCC0CA20((__int64)v131, (__int64)"net");
  v52 = sub_1E5DCC93C00(v83, v82);
  if ( v52 )
  {
    v84 = (_QWORD *)sub_1E5DCC572C0((__int64)v108, a1);
    v38 = !sub_1E5DCC29960(v84, (__int64)"client", v18, v19);
    sub_1E5DCC06530(v108);
    if ( v38 )
    {
      qword_1E5DD3EA470(a1, v52);
      qword_1E5DD3EA388(a1, sub_1E5DCC948D0, 1);
    }
    else
    {
      sub_1E5DCC55ED0(a1, v52);
    }
    result = qword_1E5DD3EA158(a1, 4294967294LL, "WriteDouble");
  }
  v85 = (__int64 *)sub_1E5DCC0CA20((__int64)v132, (__int64)"WriteVector");
  v86 = (_QWORD *)sub_1E5DCC0CA20((__int64)v133, (__int64)"net");
  v53 = sub_1E5DCC93C00(v86, v85);
  if ( v53 )
  {
    v87 = (_QWORD *)sub_1E5DCC572C0((__int64)v109, a1);
    v39 = !sub_1E5DCC29960(v87, (__int64)"client", v20, v21);
    sub_1E5DCC06530(v109);
    if ( v39 )
    {
      qword_1E5DD3EA470(a1, v53);
      qword_1E5DD3EA388(a1, sub_1E5DCC948D0, 1);
    }
    else
    {
      sub_1E5DCC55ED0(a1, v53);
    }
    result = qword_1E5DD3EA158(a1, 4294967294LL, "WriteVector");
  }
  v88 = (__int64 *)sub_1E5DCC0CA20((__int64)v134, (__int64)"WriteAngle");
  v89 = (_QWORD *)sub_1E5DCC0CA20((__int64)v135, (__int64)"net");
  v54 = sub_1E5DCC93C00(v89, v88);
  if ( v54 )
  {
    v90 = (_QWORD *)sub_1E5DCC572C0((__int64)v110, a1);
    v40 = !sub_1E5DCC29960(v90, (__int64)"client", v22, v23);
    sub_1E5DCC06530(v110);
    if ( v40 )
    {
      qword_1E5DD3EA470(a1, v54);
      qword_1E5DD3EA388(a1, sub_1E5DCC948D0, 1);
    }
    else
    {
      sub_1E5DCC55ED0(a1, v54);
    }
    result = qword_1E5DD3EA158(a1, 4294967294LL, "WriteAngle");
  }
  v91 = (__int64 *)sub_1E5DCC0CA20((__int64)v136, (__int64)"WriteString");
  v92 = (_QWORD *)sub_1E5DCC0CA20((__int64)v137, (__int64)"net");
  v55 = sub_1E5DCC93C00(v92, v91);
  if ( v55 )
  {
    v93 = (_QWORD *)sub_1E5DCC572C0((__int64)v111, a1);
    v41 = !sub_1E5DCC29960(v93, (__int64)"client", v24, v25);
    sub_1E5DCC06530(v111);
    if ( v41 )
    {
      qword_1E5DD3EA470(a1, v55);
      qword_1E5DD3EA388(a1, sub_1E5DCC948D0, 1);
    }
    else
    {
      sub_1E5DCC55ED0(a1, v55);
    }
    result = qword_1E5DD3EA158(a1, 4294967294LL, "WriteString");
  }
  v94 = (__int64 *)sub_1E5DCC0CA20((__int64)v138, (__int64)"WriteBit");
  v95 = (_QWORD *)sub_1E5DCC0CA20((__int64)v139, (__int64)"net");
  v56 = sub_1E5DCC93C00(v95, v94);
  if ( v56 )
  {
    v96 = (_QWORD *)sub_1E5DCC572C0((__int64)v112, a1);
    v42 = !sub_1E5DCC29960(v96, (__int64)"client", v26, v27);
    sub_1E5DCC06530(v112);
    if ( v42 )
    {
      qword_1E5DD3EA470(a1, v56);
      qword_1E5DD3EA388(a1, sub_1E5DCC948D0, 1);
    }
    else
    {
      sub_1E5DCC55ED0(a1, v56);
    }
    result = qword_1E5DD3EA158(a1, 4294967294LL, "WriteBit");
  }
  v97 = (__int64 *)sub_1E5DCC0CA20((__int64)v140, (__int64)"WriteData");
  v98 = (_QWORD *)sub_1E5DCC0CA20((__int64)v141, (__int64)"net");
  v57 = sub_1E5DCC93C00(v98, v97);
  if ( v57 )
  {
    v99 = (_QWORD *)sub_1E5DCC572C0((__int64)v113, a1);
    v43 = !sub_1E5DCC29960(v99, (__int64)"client", v28, v29);
    sub_1E5DCC06530(v113);
    if ( v43 )
    {
      qword_1E5DD3EA470(a1, v57);
      qword_1E5DD3EA388(a1, sub_1E5DCC948D0, 1);
    }
    else
    {
      sub_1E5DCC55ED0(a1, v57);
    }
    return qword_1E5DD3EA158(a1, 4294967294LL, "WriteData");
  }
  return result;
}

