// RVA 0x94ec0  size 6697 B  kind function
// class -
// symbol sub_1E5DCC94EC0  category unclassified
// body is Hex-Rays output, unmodified: 00094ec0.c
// RVA 0x94EC0  EA 0x1E5DCC94EC0  size 6697
// name sub_1E5DCC94EC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

double __fastcall sub_1E5DCC94EC0(__int64 a1)
{
  double result; // xmm0_8
  bool v2; // [rsp+20h] [rbp-B48h]
  bool v3; // [rsp+21h] [rbp-B47h]
  bool v4; // [rsp+22h] [rbp-B46h]
  bool v5; // [rsp+23h] [rbp-B45h]
  bool v6; // [rsp+24h] [rbp-B44h]
  bool v7; // [rsp+25h] [rbp-B43h]
  bool v8; // [rsp+26h] [rbp-B42h]
  bool v9; // [rsp+27h] [rbp-B41h]
  bool v10; // [rsp+28h] [rbp-B40h]
  bool v11; // [rsp+29h] [rbp-B3Fh]
  bool v12; // [rsp+2Ah] [rbp-B3Eh]
  bool v13; // [rsp+2Bh] [rbp-B3Dh]
  bool v14; // [rsp+2Ch] [rbp-B3Ch]
  bool v15; // [rsp+2Dh] [rbp-B3Bh]
  __int64 v16; // [rsp+68h] [rbp-B00h]
  __int64 v17; // [rsp+70h] [rbp-AF8h]
  __int64 v18; // [rsp+78h] [rbp-AF0h]
  __int64 v19; // [rsp+80h] [rbp-AE8h]
  __int64 v20; // [rsp+88h] [rbp-AE0h]
  __int64 v21; // [rsp+90h] [rbp-AD8h]
  __int64 v22; // [rsp+98h] [rbp-AD0h]
  __int64 v23; // [rsp+A0h] [rbp-AC8h]
  __int64 v24; // [rsp+A8h] [rbp-AC0h]
  __int64 v25; // [rsp+B0h] [rbp-AB8h]
  __int64 v26; // [rsp+B8h] [rbp-AB0h]
  __int64 v27; // [rsp+C0h] [rbp-AA8h]
  __int64 v28; // [rsp+C8h] [rbp-AA0h]
  __int64 v29; // [rsp+D0h] [rbp-A98h]
  __int64 *v30; // [rsp+108h] [rbp-A60h]
  _QWORD *v31; // [rsp+110h] [rbp-A58h]
  _QWORD *v32; // [rsp+118h] [rbp-A50h]
  __int64 *v33; // [rsp+168h] [rbp-A00h]
  _QWORD *v34; // [rsp+170h] [rbp-9F8h]
  _QWORD *v35; // [rsp+178h] [rbp-9F0h]
  __int64 *v36; // [rsp+1C8h] [rbp-9A0h]
  _QWORD *v37; // [rsp+1D0h] [rbp-998h]
  _QWORD *v38; // [rsp+1D8h] [rbp-990h]
  __int64 *v39; // [rsp+228h] [rbp-940h]
  _QWORD *v40; // [rsp+230h] [rbp-938h]
  _QWORD *v41; // [rsp+238h] [rbp-930h]
  __int64 *v42; // [rsp+288h] [rbp-8E0h]
  _QWORD *v43; // [rsp+290h] [rbp-8D8h]
  _QWORD *v44; // [rsp+298h] [rbp-8D0h]
  __int64 *v45; // [rsp+2E8h] [rbp-880h]
  _QWORD *v46; // [rsp+2F0h] [rbp-878h]
  _QWORD *v47; // [rsp+2F8h] [rbp-870h]
  __int64 *v48; // [rsp+348h] [rbp-820h]
  _QWORD *v49; // [rsp+350h] [rbp-818h]
  _QWORD *v50; // [rsp+358h] [rbp-810h]
  __int64 *v51; // [rsp+3A8h] [rbp-7C0h]
  _QWORD *v52; // [rsp+3B0h] [rbp-7B8h]
  _QWORD *v53; // [rsp+3B8h] [rbp-7B0h]
  __int64 *v54; // [rsp+408h] [rbp-760h]
  _QWORD *v55; // [rsp+410h] [rbp-758h]
  _QWORD *v56; // [rsp+418h] [rbp-750h]
  __int64 *v57; // [rsp+468h] [rbp-700h]
  _QWORD *v58; // [rsp+470h] [rbp-6F8h]
  _QWORD *v59; // [rsp+478h] [rbp-6F0h]
  __int64 *v60; // [rsp+4C8h] [rbp-6A0h]
  _QWORD *v61; // [rsp+4D0h] [rbp-698h]
  _QWORD *v62; // [rsp+4D8h] [rbp-690h]
  __int64 *v63; // [rsp+528h] [rbp-640h]
  _QWORD *v64; // [rsp+530h] [rbp-638h]
  _QWORD *v65; // [rsp+538h] [rbp-630h]
  __int64 *v66; // [rsp+588h] [rbp-5E0h]
  _QWORD *v67; // [rsp+590h] [rbp-5D8h]
  _QWORD *v68; // [rsp+598h] [rbp-5D0h]
  __int64 *v69; // [rsp+5E8h] [rbp-580h]
  _QWORD *v70; // [rsp+5F0h] [rbp-578h]
  _QWORD *v71; // [rsp+5F8h] [rbp-570h]
  _BYTE v72[32]; // [rsp+620h] [rbp-548h] BYREF
  _BYTE v73[32]; // [rsp+640h] [rbp-528h] BYREF
  _BYTE v74[32]; // [rsp+660h] [rbp-508h] BYREF
  _BYTE v75[32]; // [rsp+680h] [rbp-4E8h] BYREF
  _BYTE v76[32]; // [rsp+6A0h] [rbp-4C8h] BYREF
  _BYTE v77[32]; // [rsp+6C0h] [rbp-4A8h] BYREF
  _BYTE v78[32]; // [rsp+6E0h] [rbp-488h] BYREF
  _BYTE v79[32]; // [rsp+700h] [rbp-468h] BYREF
  _BYTE v80[32]; // [rsp+720h] [rbp-448h] BYREF
  _BYTE v81[32]; // [rsp+740h] [rbp-428h] BYREF
  _BYTE v82[32]; // [rsp+760h] [rbp-408h] BYREF
  _BYTE v83[32]; // [rsp+780h] [rbp-3E8h] BYREF
  _BYTE v84[32]; // [rsp+7A0h] [rbp-3C8h] BYREF
  _BYTE v85[32]; // [rsp+7C0h] [rbp-3A8h] BYREF
  _BYTE v86[32]; // [rsp+7E0h] [rbp-388h] BYREF
  _BYTE v87[32]; // [rsp+800h] [rbp-368h] BYREF
  _BYTE v88[32]; // [rsp+820h] [rbp-348h] BYREF
  _BYTE v89[32]; // [rsp+840h] [rbp-328h] BYREF
  _BYTE v90[32]; // [rsp+860h] [rbp-308h] BYREF
  _BYTE v91[32]; // [rsp+880h] [rbp-2E8h] BYREF
  _BYTE v92[32]; // [rsp+8A0h] [rbp-2C8h] BYREF
  _BYTE v93[32]; // [rsp+8C0h] [rbp-2A8h] BYREF
  _BYTE v94[32]; // [rsp+8E0h] [rbp-288h] BYREF
  _BYTE v95[32]; // [rsp+900h] [rbp-268h] BYREF
  _BYTE v96[32]; // [rsp+920h] [rbp-248h] BYREF
  _BYTE v97[32]; // [rsp+940h] [rbp-228h] BYREF
  _BYTE v98[32]; // [rsp+960h] [rbp-208h] BYREF
  _BYTE v99[32]; // [rsp+980h] [rbp-1E8h] BYREF
  _BYTE v100[32]; // [rsp+9A0h] [rbp-1C8h] BYREF
  _BYTE v101[32]; // [rsp+9C0h] [rbp-1A8h] BYREF
  _BYTE v102[32]; // [rsp+9E0h] [rbp-188h] BYREF
  _BYTE v103[32]; // [rsp+A00h] [rbp-168h] BYREF
  _BYTE v104[32]; // [rsp+A20h] [rbp-148h] BYREF
  _BYTE v105[32]; // [rsp+A40h] [rbp-128h] BYREF
  _BYTE v106[32]; // [rsp+A60h] [rbp-108h] BYREF
  _BYTE v107[32]; // [rsp+A80h] [rbp-E8h] BYREF
  _BYTE v108[32]; // [rsp+AA0h] [rbp-C8h] BYREF
  _BYTE v109[32]; // [rsp+AC0h] [rbp-A8h] BYREF
  _BYTE v110[32]; // [rsp+AE0h] [rbp-88h] BYREF
  _BYTE v111[32]; // [rsp+B00h] [rbp-68h] BYREF
  _BYTE v112[32]; // [rsp+B20h] [rbp-48h] BYREF
  _BYTE v113[40]; // [rsp+B40h] [rbp-28h] BYREF

  sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCC94A70);
  result = qword_1E5DD3EA158(a1, 4294967294LL, "GetList");
  v30 = (__int64 *)sub_1E5DCC0CA20((__int64)v86, (__int64)"NetworkIDToString");
  v31 = (_QWORD *)sub_1E5DCC0CA20((__int64)v87, (__int64)"util");
  v16 = sub_1E5DCC93C00(v31, v30);
  if ( v16 )
  {
    v32 = (_QWORD *)sub_1E5DCC572C0((__int64)v72, a1);
    v2 = !sub_1E5DCC29960(v32, "client");
    std::string::_string(v72);
    if ( v2 )
    {
      qword_1E5DD3EA470(a1, v16);
      qword_1E5DD3EA388(a1, sub_1E5DCC948D0, 1);
    }
    else
    {
      sub_1E5DCC55ED0(a1, v16);
    }
    result = qword_1E5DD3EA158(a1, 4294967294LL, "IDToString");
  }
  v33 = (__int64 *)sub_1E5DCC0CA20((__int64)v88, (__int64)"NetworkStringToID");
  v34 = (_QWORD *)sub_1E5DCC0CA20((__int64)v89, (__int64)"util");
  v17 = sub_1E5DCC93C00(v34, v33);
  if ( v17 )
  {
    v35 = (_QWORD *)sub_1E5DCC572C0((__int64)v73, a1);
    v3 = !sub_1E5DCC29960(v35, "client");
    std::string::_string(v73);
    if ( v3 )
    {
      qword_1E5DD3EA470(a1, v17);
      qword_1E5DD3EA388(a1, sub_1E5DCC948D0, 1);
    }
    else
    {
      sub_1E5DCC55ED0(a1, v17);
    }
    result = qword_1E5DD3EA158(a1, 4294967294LL, "StringToID");
  }
  v36 = (__int64 *)sub_1E5DCC0CA20((__int64)v90, (__int64)"Start");
  v37 = (_QWORD *)sub_1E5DCC0CA20((__int64)v91, (__int64)"net");
  v18 = sub_1E5DCC93C00(v37, v36);
  if ( v18 )
  {
    v38 = (_QWORD *)sub_1E5DCC572C0((__int64)v74, a1);
    v4 = !sub_1E5DCC29960(v38, "client");
    std::string::_string(v74);
    if ( v4 )
    {
      qword_1E5DD3EA470(a1, v18);
      qword_1E5DD3EA388(a1, sub_1E5DCC948D0, 1);
    }
    else
    {
      sub_1E5DCC55ED0(a1, v18);
    }
    result = qword_1E5DD3EA158(a1, 4294967294LL, "Start");
  }
  v39 = (__int64 *)sub_1E5DCC0CA20((__int64)v92, (__int64)"SendToServer");
  v40 = (_QWORD *)sub_1E5DCC0CA20((__int64)v93, (__int64)"net");
  v19 = sub_1E5DCC93C00(v40, v39);
  if ( v19 )
  {
    v41 = (_QWORD *)sub_1E5DCC572C0((__int64)v75, a1);
    v5 = !sub_1E5DCC29960(v41, "client");
    std::string::_string(v75);
    if ( v5 )
    {
      qword_1E5DD3EA470(a1, v19);
      qword_1E5DD3EA388(a1, sub_1E5DCC948D0, 1);
    }
    else
    {
      sub_1E5DCC55ED0(a1, v19);
    }
    result = qword_1E5DD3EA158(a1, 4294967294LL, "SendToServer");
  }
  v42 = (__int64 *)sub_1E5DCC0CA20((__int64)v94, (__int64)"WriteBit");
  v43 = (_QWORD *)sub_1E5DCC0CA20((__int64)v95, (__int64)"net");
  v20 = sub_1E5DCC93C00(v43, v42);
  if ( v20 )
  {
    v44 = (_QWORD *)sub_1E5DCC572C0((__int64)v76, a1);
    v6 = !sub_1E5DCC29960(v44, "client");
    std::string::_string(v76);
    if ( v6 )
    {
      qword_1E5DD3EA470(a1, v20);
      qword_1E5DD3EA388(a1, sub_1E5DCC948D0, 1);
    }
    else
    {
      sub_1E5DCC55ED0(a1, v20);
    }
    result = qword_1E5DD3EA158(a1, 4294967294LL, "WriteBit");
  }
  v45 = (__int64 *)sub_1E5DCC0CA20((__int64)v96, (__int64)"WriteUInt");
  v46 = (_QWORD *)sub_1E5DCC0CA20((__int64)v97, (__int64)"net");
  v21 = sub_1E5DCC93C00(v46, v45);
  if ( v21 )
  {
    v47 = (_QWORD *)sub_1E5DCC572C0((__int64)v77, a1);
    v7 = !sub_1E5DCC29960(v47, "client");
    std::string::_string(v77);
    if ( v7 )
    {
      qword_1E5DD3EA470(a1, v21);
      qword_1E5DD3EA388(a1, sub_1E5DCC948D0, 1);
    }
    else
    {
      sub_1E5DCC55ED0(a1, v21);
    }
    result = qword_1E5DD3EA158(a1, 4294967294LL, "WriteUInt");
  }
  v48 = (__int64 *)sub_1E5DCC0CA20((__int64)v98, (__int64)"WriteInt");
  v49 = (_QWORD *)sub_1E5DCC0CA20((__int64)v99, (__int64)"net");
  v22 = sub_1E5DCC93C00(v49, v48);
  if ( v22 )
  {
    v50 = (_QWORD *)sub_1E5DCC572C0((__int64)v78, a1);
    v8 = !sub_1E5DCC29960(v50, "client");
    std::string::_string(v78);
    if ( v8 )
    {
      qword_1E5DD3EA470(a1, v22);
      qword_1E5DD3EA388(a1, sub_1E5DCC948D0, 1);
    }
    else
    {
      sub_1E5DCC55ED0(a1, v22);
    }
    result = qword_1E5DD3EA158(a1, 4294967294LL, "WriteInt");
  }
  v51 = (__int64 *)sub_1E5DCC0CA20((__int64)v100, (__int64)"WriteFloat");
  v52 = (_QWORD *)sub_1E5DCC0CA20((__int64)v101, (__int64)"net");
  v23 = sub_1E5DCC93C00(v52, v51);
  if ( v23 )
  {
    v53 = (_QWORD *)sub_1E5DCC572C0((__int64)v79, a1);
    v9 = !sub_1E5DCC29960(v53, "client");
    std::string::_string(v79);
    if ( v9 )
    {
      qword_1E5DD3EA470(a1, v23);
      qword_1E5DD3EA388(a1, sub_1E5DCC948D0, 1);
    }
    else
    {
      sub_1E5DCC55ED0(a1, v23);
    }
    result = qword_1E5DD3EA158(a1, 4294967294LL, "WriteFloat");
  }
  v54 = (__int64 *)sub_1E5DCC0CA20((__int64)v102, (__int64)"WriteDouble");
  v55 = (_QWORD *)sub_1E5DCC0CA20((__int64)v103, (__int64)"net");
  v24 = sub_1E5DCC93C00(v55, v54);
  if ( v24 )
  {
    v56 = (_QWORD *)sub_1E5DCC572C0((__int64)v80, a1);
    v10 = !sub_1E5DCC29960(v56, "client");
    std::string::_string(v80);
    if ( v10 )
    {
      qword_1E5DD3EA470(a1, v24);
      qword_1E5DD3EA388(a1, sub_1E5DCC948D0, 1);
    }
    else
    {
      sub_1E5DCC55ED0(a1, v24);
    }
    result = qword_1E5DD3EA158(a1, 4294967294LL, "WriteDouble");
  }
  v57 = (__int64 *)sub_1E5DCC0CA20((__int64)v104, (__int64)"WriteVector");
  v58 = (_QWORD *)sub_1E5DCC0CA20((__int64)v105, (__int64)"net");
  v25 = sub_1E5DCC93C00(v58, v57);
  if ( v25 )
  {
    v59 = (_QWORD *)sub_1E5DCC572C0((__int64)v81, a1);
    v11 = !sub_1E5DCC29960(v59, "client");
    std::string::_string(v81);
    if ( v11 )
    {
      qword_1E5DD3EA470(a1, v25);
      qword_1E5DD3EA388(a1, sub_1E5DCC948D0, 1);
    }
    else
    {
      sub_1E5DCC55ED0(a1, v25);
    }
    result = qword_1E5DD3EA158(a1, 4294967294LL, "WriteVector");
  }
  v60 = (__int64 *)sub_1E5DCC0CA20((__int64)v106, (__int64)"WriteAngle");
  v61 = (_QWORD *)sub_1E5DCC0CA20((__int64)v107, (__int64)"net");
  v26 = sub_1E5DCC93C00(v61, v60);
  if ( v26 )
  {
    v62 = (_QWORD *)sub_1E5DCC572C0((__int64)v82, a1);
    v12 = !sub_1E5DCC29960(v62, "client");
    std::string::_string(v82);
    if ( v12 )
    {
      qword_1E5DD3EA470(a1, v26);
      qword_1E5DD3EA388(a1, sub_1E5DCC948D0, 1);
    }
    else
    {
      sub_1E5DCC55ED0(a1, v26);
    }
    result = qword_1E5DD3EA158(a1, 4294967294LL, "WriteAngle");
  }
  v63 = (__int64 *)sub_1E5DCC0CA20((__int64)v108, (__int64)"WriteString");
  v64 = (_QWORD *)sub_1E5DCC0CA20((__int64)v109, (__int64)"net");
  v27 = sub_1E5DCC93C00(v64, v63);
  if ( v27 )
  {
    v65 = (_QWORD *)sub_1E5DCC572C0((__int64)v83, a1);
    v13 = !sub_1E5DCC29960(v65, "client");
    std::string::_string(v83);
    if ( v13 )
    {
      qword_1E5DD3EA470(a1, v27);
      qword_1E5DD3EA388(a1, sub_1E5DCC948D0, 1);
    }
    else
    {
      sub_1E5DCC55ED0(a1, v27);
    }
    result = qword_1E5DD3EA158(a1, 4294967294LL, "WriteString");
  }
  v66 = (__int64 *)sub_1E5DCC0CA20((__int64)v110, (__int64)"WriteBit");
  v67 = (_QWORD *)sub_1E5DCC0CA20((__int64)v111, (__int64)"net");
  v28 = sub_1E5DCC93C00(v67, v66);
  if ( v28 )
  {
    v68 = (_QWORD *)sub_1E5DCC572C0((__int64)v84, a1);
    v14 = !sub_1E5DCC29960(v68, "client");
    std::string::_string(v84);
    if ( v14 )
    {
      qword_1E5DD3EA470(a1, v28);
      qword_1E5DD3EA388(a1, sub_1E5DCC948D0, 1);
    }
    else
    {
      sub_1E5DCC55ED0(a1, v28);
    }
    result = qword_1E5DD3EA158(a1, 4294967294LL, "WriteBit");
  }
  v69 = (__int64 *)sub_1E5DCC0CA20((__int64)v112, (__int64)"WriteData");
  v70 = (_QWORD *)sub_1E5DCC0CA20((__int64)v113, (__int64)"net");
  v29 = sub_1E5DCC93C00(v70, v69);
  if ( v29 )
  {
    v71 = (_QWORD *)sub_1E5DCC572C0((__int64)v85, a1);
    v15 = !sub_1E5DCC29960(v71, "client");
    std::string::_string(v85);
    if ( v15 )
    {
      qword_1E5DD3EA470(a1, v29);
      qword_1E5DD3EA388(a1, sub_1E5DCC948D0, 1);
    }
    else
    {
      sub_1E5DCC55ED0(a1, v29);
    }
    return qword_1E5DD3EA158(a1, 4294967294LL, "WriteData");
  }
  return result;
}

