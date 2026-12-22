// RVA 0xf0770  size 2905 B  kind function
// class -
// symbol sub_1E5DCCF0770  category unclassified
// body is Hex-Rays output, unmodified: 000f0770.c
// RVA 0xF0770  EA 0x1E5DCCF0770  size 2905
// name sub_1E5DCCF0770
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCF0770(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4, char a5)
{
  __int64 v5; // rdx
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  char v16; // [rsp+21h] [rbp-4D7h] BYREF
  _BYTE v17[2]; // [rsp+22h] [rbp-4D6h] BYREF
  __int16 v18; // [rsp+24h] [rbp-4D4h]
  BOOL v19; // [rsp+28h] [rbp-4D0h]
  int v20; // [rsp+2Ch] [rbp-4CCh]
  unsigned int v21; // [rsp+30h] [rbp-4C8h]
  int v22; // [rsp+34h] [rbp-4C4h]
  int v23; // [rsp+38h] [rbp-4C0h]
  __int64 v24; // [rsp+40h] [rbp-4B8h]
  __int64 v25; // [rsp+48h] [rbp-4B0h] BYREF
  __int64 v26; // [rsp+50h] [rbp-4A8h] BYREF
  void *v27; // [rsp+58h] [rbp-4A0h]
  void *v28; // [rsp+60h] [rbp-498h]
  int v29; // [rsp+68h] [rbp-490h]
  __int64 v30; // [rsp+70h] [rbp-488h]
  __int64 v31; // [rsp+78h] [rbp-480h]
  __int64 v32; // [rsp+80h] [rbp-478h]
  _QWORD *v33; // [rsp+88h] [rbp-470h]
  _QWORD *v34; // [rsp+90h] [rbp-468h]
  __int64 v35; // [rsp+98h] [rbp-460h]
  _QWORD *v36; // [rsp+A0h] [rbp-458h]
  _QWORD *v37; // [rsp+A8h] [rbp-450h]
  _BYTE *v38; // [rsp+B0h] [rbp-448h]
  __int64 v39; // [rsp+B8h] [rbp-440h]
  __int64 v40; // [rsp+C0h] [rbp-438h]
  _BYTE *v41; // [rsp+C8h] [rbp-430h]
  __int64 v42; // [rsp+D0h] [rbp-428h]
  __int64 v43; // [rsp+D8h] [rbp-420h]
  __int64 v44; // [rsp+E0h] [rbp-418h]
  __int64 v45; // [rsp+E8h] [rbp-410h]
  double v46; // [rsp+F0h] [rbp-408h]
  __int64 v47; // [rsp+F8h] [rbp-400h]
  double (__fastcall *v48)(__int64); // [rsp+100h] [rbp-3F8h]
  _QWORD *v49; // [rsp+108h] [rbp-3F0h]
  double (__fastcall *v50)(_QWORD); // [rsp+110h] [rbp-3E8h]
  _BYTE *v51; // [rsp+118h] [rbp-3E0h]
  _QWORD *v52; // [rsp+120h] [rbp-3D8h]
  _QWORD *v53; // [rsp+128h] [rbp-3D0h]
  __int64 v54; // [rsp+130h] [rbp-3C8h]
  __int64 v55; // [rsp+138h] [rbp-3C0h]
  _BYTE *v56; // [rsp+140h] [rbp-3B8h]
  __int64 v57; // [rsp+148h] [rbp-3B0h]
  __int64 v58; // [rsp+150h] [rbp-3A8h]
  _BYTE *v59; // [rsp+158h] [rbp-3A0h]
  __int64 v60; // [rsp+160h] [rbp-398h]
  __int64 v61; // [rsp+168h] [rbp-390h]
  __int64 v62; // [rsp+170h] [rbp-388h]
  __int64 v63; // [rsp+178h] [rbp-380h]
  void (__fastcall *v64)(__int64, __int64, __int64); // [rsp+180h] [rbp-378h]
  _BYTE *v65; // [rsp+188h] [rbp-370h]
  _QWORD *v66; // [rsp+190h] [rbp-368h]
  _QWORD *v67; // [rsp+198h] [rbp-360h]
  __int64 v68; // [rsp+1A0h] [rbp-358h]
  __int64 v69; // [rsp+1A8h] [rbp-350h]
  _BYTE *v70; // [rsp+1B0h] [rbp-348h]
  __int64 v71; // [rsp+1B8h] [rbp-340h]
  __int64 v72; // [rsp+1C0h] [rbp-338h]
  _BYTE *v73; // [rsp+1C8h] [rbp-330h]
  __int64 v74; // [rsp+1D0h] [rbp-328h]
  __int64 v75; // [rsp+1D8h] [rbp-320h]
  __int64 v76; // [rsp+1E0h] [rbp-318h]
  __int64 v77; // [rsp+1E8h] [rbp-310h]
  void (__fastcall *v78)(__int64, __int64, __int64); // [rsp+1F0h] [rbp-308h]
  __int64 v79; // [rsp+1F8h] [rbp-300h]
  __int64 v80; // [rsp+200h] [rbp-2F8h]
  _QWORD *v81; // [rsp+208h] [rbp-2F0h]
  _QWORD *v82; // [rsp+210h] [rbp-2E8h]
  __int64 v83; // [rsp+218h] [rbp-2E0h]
  __int64 v84; // [rsp+220h] [rbp-2D8h] BYREF
  __int64 v85; // [rsp+228h] [rbp-2D0h]
  _BYTE *v86; // [rsp+230h] [rbp-2C8h]
  __int64 v87; // [rsp+238h] [rbp-2C0h]
  __int64 v88; // [rsp+240h] [rbp-2B8h]
  char *v89; // [rsp+248h] [rbp-2B0h]
  __int64 v90; // [rsp+250h] [rbp-2A8h]
  __int64 v91; // [rsp+258h] [rbp-2A0h]
  __int64 v92; // [rsp+260h] [rbp-298h]
  __int64 v93; // [rsp+268h] [rbp-290h]
  __int64 v94; // [rsp+270h] [rbp-288h]
  _QWORD v95[4]; // [rsp+278h] [rbp-280h] BYREF
  __int64 v96; // [rsp+298h] [rbp-260h] BYREF
  __int64 v97; // [rsp+2A0h] [rbp-258h] BYREF
  __int64 v98; // [rsp+2A8h] [rbp-250h] BYREF
  __int64 v99; // [rsp+2B0h] [rbp-248h] BYREF
  __int64 v100; // [rsp+2B8h] [rbp-240h] BYREF
  __int64 v101; // [rsp+2C0h] [rbp-238h] BYREF
  _BYTE v102[32]; // [rsp+2C8h] [rbp-230h] BYREF
  _QWORD v103[4]; // [rsp+2E8h] [rbp-210h] BYREF
  _BYTE v104[32]; // [rsp+308h] [rbp-1F0h] BYREF
  _QWORD v105[4]; // [rsp+328h] [rbp-1D0h] BYREF
  _QWORD v106[4]; // [rsp+348h] [rbp-1B0h] BYREF
  _BYTE v107[16]; // [rsp+368h] [rbp-190h] BYREF
  _QWORD v108[4]; // [rsp+378h] [rbp-180h] BYREF
  _BYTE v109[32]; // [rsp+398h] [rbp-160h] BYREF
  _BYTE v110[32]; // [rsp+3B8h] [rbp-140h] BYREF
  _BYTE v111[32]; // [rsp+3D8h] [rbp-120h] BYREF
  _BYTE v112[32]; // [rsp+3F8h] [rbp-100h] BYREF
  _BYTE v113[32]; // [rsp+418h] [rbp-E0h] BYREF
  _BYTE v114[32]; // [rsp+438h] [rbp-C0h] BYREF
  _BYTE v115[32]; // [rsp+458h] [rbp-A0h] BYREF
  char v116; // [rsp+478h] [rbp-80h] BYREF
  _BYTE v117[72]; // [rsp+4B0h] [rbp-48h] BYREF

  v29 = 0;
  if ( !a5 )
  {
    v30 = a1 + 196;
    v20 = sub_1E5DCC79070((volatile signed __int32 *)(a1 + 196));
    while ( (unsigned int)sub_1E5DCC794A0((unsigned int *)(a1 + 188)) != v20
         || !(unsigned __int8)sub_1E5DCD04850(a1 + 185)
         || (unsigned __int8)sub_1E5DCD04850(a1 + 192) )
      j_SwitchToThread();
    LOBYTE(v5) = 1;
    sub_1E5DCD04860(a1 + 192, v5);
  }
  v31 = a1 + 88;
  sub_1E5DCC0CA20((__int64)v103, (__int64)"SOCKET");
  v34 = sub_1E5DCC0EDE0(a1 + 88, &v96, v103);
  v32 = a1 + 88;
  v33 = sub_1E5DCC0E870(a1 + 88, &v97);
  v19 = !sub_1E5DCC0E860(v34, v33);
  std::string::_string(v103);
  if ( v19 )
  {
    v35 = a1 + 88;
    sub_1E5DCC0CA20((__int64)v104, (__int64)"SOCKET");
    v24 = sub_1E5DCD02BD0(a1 + 88, v104);
    std::string::_string(v104);
    v37 = sub_1E5DCC0EDE0(v24, &v98, a2);
    v36 = sub_1E5DCC0E870(v24, &v99);
    if ( !sub_1E5DCC0E860(v37, v36) )
    {
      v21 = *(_DWORD *)sub_1E5DCC0F260(v24, (__int64)a2);
      sub_1E5DCC55970(*(_QWORD *)(a1 + 80), v21);
      v38 = v107;
      v39 = sub_1E5DCD03480(v107, a3);
      v40 = v39;
      v43 = v39;
      v41 = v109;
      v42 = sub_1E5DCC0F400((__int64)v109, (__int64)a2);
      v44 = v42;
      v45 = *(_QWORD *)(a1 + 80);
      sub_1E5DCCF5C80(v45, v42, a1, v39);
      v48 = qword_1E5DD3EA590;
      v6 = sub_1E5DCC0EAB0(a4);
      v46 = (double)(unsigned __int8)sub_1E5DCCE3170(v6);
      v47 = *(_QWORD *)(a1 + 80);
      v48(v47);
      v7 = sub_1E5DCC0EAB0(a4);
      v8 = sub_1E5DCCE3190(v7);
      sub_1E5DCC0F400((__int64)v95, v8);
      v9 = sub_1E5DCC0EAB0(a4);
      if ( (unsigned __int8)sub_1E5DCCE3170(v9) == 8 )
      {
        v18 = 1005;
        sub_1E5DCC0F4C0((__int64)v102);
        if ( (unsigned __int64)NetMessageWriteable::vfunc10((__int64)v95) >= 2 )
        {
          v23 = (unsigned __int8)*sub_1E5DCC16ED0(v95, 0) << 8;
          v22 = (unsigned __int8)*sub_1E5DCC16ED0(v95, 1);
          v18 = v22 | v23;
          if ( (unsigned __int64)NetMessageWriteable::vfunc10((__int64)v95) > 2 )
          {
            v49 = sub_1E5DCC36AE0(v95, v108, 2u, 0xFFFFFFFFFFFFFFFFuLL);
            sub_1E5DCC1EB30((__int64)v102, (__int64)v49);
            std::string::_string(v108);
          }
        }
        v50 = qword_1E5DD3EA590;
        qword_1E5DD3EA590(*(_QWORD *)(a1 + 80));
        v51 = v110;
        v52 = (_QWORD *)sub_1E5DCC0F400((__int64)v110, (__int64)v102);
        v53 = v52;
        v54 = *(_QWORD *)(a1 + 80);
        sub_1E5DCC55850(v54, v52);
        if ( (unsigned int)sub_1E5DCC55730(*(_QWORD *)(a1 + 80), 4u, 0) )
        {
          sub_1E5DCC557E0(v105, *(_QWORD *)(a1 + 80), 0xFFFFFFFF);
          sub_1E5DCC55E80(*(_QWORD *)(a1 + 80), 1u);
          v28 = &unk_1E5DD7696F8;
          sub_1E5DCC616F0((_QWORD **)&unk_1E5DD7696F8, &v25);
          sub_1E5DCC616E0((__int64)v28, &v16);
          while ( !sub_1E5DCC616D0((__int64)&v25) )
          {
            v55 = sub_1E5DCC603C0(&v25);
            v64 = *(void (__fastcall **)(__int64, __int64, __int64))(v55 + 32);
            v56 = v111;
            v57 = sub_1E5DCC0F400((__int64)v111, (__int64)v105);
            v58 = v57;
            v61 = v57;
            v59 = v112;
            v60 = sub_1E5DCC0CA20((__int64)v112, (__int64)"serve - SOCKET - SOCKET");
            v62 = v60;
            v63 = *(_QWORD *)(a1 + 80);
            v64(v63, v60, v61);
            sub_1E5DCC616B0();
          }
          std::string::_string(v105);
        }
        std::string::_string(v102);
      }
      else
      {
        v65 = v113;
        v10 = sub_1E5DCC0EAB0(a4);
        v11 = sub_1E5DCCE3190(v10);
        v66 = (_QWORD *)sub_1E5DCC0F400((__int64)v113, v11);
        v67 = v66;
        v68 = *(_QWORD *)(a1 + 80);
        sub_1E5DCC55850(v68, v66);
        if ( (unsigned int)sub_1E5DCC55730(*(_QWORD *)(a1 + 80), 3u, 0) )
        {
          sub_1E5DCC557E0(v106, *(_QWORD *)(a1 + 80), 0xFFFFFFFF);
          sub_1E5DCC55E80(*(_QWORD *)(a1 + 80), 1u);
          v27 = &unk_1E5DD7696F8;
          sub_1E5DCC616F0((_QWORD **)&unk_1E5DD7696F8, &v26);
          sub_1E5DCC616E0((__int64)v27, v17);
          while ( !sub_1E5DCC616D0((__int64)&v26) )
          {
            v69 = sub_1E5DCC603C0(&v26);
            v78 = *(void (__fastcall **)(__int64, __int64, __int64))(v69 + 32);
            v70 = v114;
            v71 = sub_1E5DCC0F400((__int64)v114, (__int64)v106);
            v72 = v71;
            v75 = v71;
            v73 = v115;
            v74 = sub_1E5DCC0CA20((__int64)v115, (__int64)"serve - SOCKET - SOCKET");
            v76 = v74;
            v77 = *(_QWORD *)(a1 + 80);
            v78(v77, v74, v75);
            sub_1E5DCC616B0();
          }
          std::string::_string(v106);
        }
      }
      std::string::_string(v95);
    }
  }
  v12 = sub_1E5DCC0EAB0(a4);
  if ( (unsigned __int8)sub_1E5DCCE3170(v12) == 8 )
  {
    v79 = a1 + 16;
    v82 = sub_1E5DCC0EDE0(a1 + 16, &v100, a2);
    v80 = a1 + 16;
    v81 = sub_1E5DCC0E870(a1 + 16, &v101);
    if ( !sub_1E5DCC0E860(v82, v81) )
    {
      v83 = a1 + 16;
      v85 = sub_1E5DCD012B0(a1 + 16, a2);
      v13 = sub_1E5DCC0EAB0(a3);
      v84 = sub_1E5DCCE6380(v13);
      sub_1E5DCD010C0(v85, &v84);
    }
    v93 = sub_1E5DCC0EAB0(a3);
    v86 = v117;
    v87 = sub_1E5DCCCF550((__int64)v117);
    v88 = v87;
    v91 = v87;
    v89 = &v116;
    v14 = sub_1E5DCC0EAB0(a4);
    v90 = sub_1E5DCCF3FF0(v89, v14);
    v92 = v90;
    sub_1E5DCCE69A0(v93, v90, v91);
  }
  if ( !a5 )
  {
    v94 = a1 + 188;
    sub_1E5DCC79070((volatile signed __int32 *)(a1 + 188));
    sub_1E5DCD04860(a1 + 192, 0);
  }
  std::string::_string(a2);
  sub_1E5DCC7C950(a3);
  return sub_1E5DCC7C950(a4);
}

