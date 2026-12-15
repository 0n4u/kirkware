// RVA 0xf5070  size 1616 B  kind function
// class -
// symbol sub_1E5DCCF5070  category unclassified
// body is Hex-Rays output, unmodified: 000f5070.c
// RVA 0xF5070  EA 0x1E5DCCF5070  size 1616
// name sub_1E5DCCF5070
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCF5070(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 v4; // rax
  _QWORD *v5; // [rsp+30h] [rbp-2D8h]
  __int16 v6; // [rsp+38h] [rbp-2D0h]
  _BYTE v7[4]; // [rsp+3Ch] [rbp-2CCh] BYREF
  unsigned int v8; // [rsp+40h] [rbp-2C8h]
  _QWORD *v9; // [rsp+48h] [rbp-2C0h]
  int v10; // [rsp+50h] [rbp-2B8h]
  _BYTE *v11; // [rsp+58h] [rbp-2B0h]
  __int64 v12; // [rsp+60h] [rbp-2A8h]
  __int64 v13; // [rsp+68h] [rbp-2A0h]
  __int64 v14; // [rsp+70h] [rbp-298h]
  _QWORD *v15; // [rsp+78h] [rbp-290h]
  _QWORD *v16; // [rsp+80h] [rbp-288h]
  __int64 v17; // [rsp+88h] [rbp-280h]
  __int64 v18; // [rsp+90h] [rbp-278h] BYREF
  _QWORD *v19; // [rsp+98h] [rbp-270h]
  _QWORD *v20; // [rsp+A0h] [rbp-268h]
  __int64 (__fastcall *v21)(_QWORD, _QWORD); // [rsp+A8h] [rbp-260h]
  double (__fastcall *v22)(_QWORD, _QWORD); // [rsp+B0h] [rbp-258h]
  __int64 (__fastcall *v23)(_QWORD, _QWORD); // [rsp+B8h] [rbp-250h]
  _QWORD *v24; // [rsp+C0h] [rbp-248h]
  __int64 (__fastcall *v25)(_QWORD, _QWORD); // [rsp+C8h] [rbp-240h]
  _QWORD *v26; // [rsp+D0h] [rbp-238h]
  _BYTE *v27; // [rsp+D8h] [rbp-230h]
  __int64 v28; // [rsp+E0h] [rbp-228h]
  _BYTE *v29; // [rsp+E8h] [rbp-220h]
  __int64 v30; // [rsp+F0h] [rbp-218h]
  __int64 v31; // [rsp+F8h] [rbp-210h]
  _BYTE *v32; // [rsp+100h] [rbp-208h]
  __int64 v33; // [rsp+108h] [rbp-200h]
  __int64 v34; // [rsp+110h] [rbp-1F8h]
  _BYTE *v35; // [rsp+118h] [rbp-1F0h]
  _QWORD *v36; // [rsp+120h] [rbp-1E8h]
  __int64 v37; // [rsp+128h] [rbp-1E0h]
  __int64 v38; // [rsp+130h] [rbp-1D8h]
  _QWORD *v39; // [rsp+138h] [rbp-1D0h]
  __int64 v40; // [rsp+140h] [rbp-1C8h]
  __int64 v41; // [rsp+148h] [rbp-1C0h]
  __int64 v42; // [rsp+150h] [rbp-1B8h]
  _QWORD *v43; // [rsp+158h] [rbp-1B0h]
  _QWORD *v44; // [rsp+160h] [rbp-1A8h]
  __int64 v45; // [rsp+168h] [rbp-1A0h]
  __int64 v46; // [rsp+170h] [rbp-198h] BYREF
  __int64 v47; // [rsp+178h] [rbp-190h]
  _BYTE v48[16]; // [rsp+180h] [rbp-188h] BYREF
  _QWORD v49[2]; // [rsp+190h] [rbp-178h] BYREF
  char v50; // [rsp+1A0h] [rbp-168h]
  char v51; // [rsp+1A1h] [rbp-167h]
  _BYTE v52[32]; // [rsp+1A8h] [rbp-160h] BYREF
  _QWORD v53[4]; // [rsp+1C8h] [rbp-140h] BYREF
  __int64 v54; // [rsp+1E8h] [rbp-120h] BYREF
  __int64 v55; // [rsp+1F0h] [rbp-118h] BYREF
  __int64 v56; // [rsp+1F8h] [rbp-110h] BYREF
  __int64 v57; // [rsp+200h] [rbp-108h] BYREF
  __int64 v58; // [rsp+208h] [rbp-100h] BYREF
  _QWORD v59[4]; // [rsp+210h] [rbp-F8h] BYREF
  __int64 v60; // [rsp+230h] [rbp-D8h] BYREF
  _BYTE v61[16]; // [rsp+238h] [rbp-D0h] BYREF
  _BYTE v62[16]; // [rsp+248h] [rbp-C0h] BYREF
  _QWORD v63[4]; // [rsp+258h] [rbp-B0h] BYREF
  _QWORD v64[4]; // [rsp+278h] [rbp-90h] BYREF
  _BYTE v65[32]; // [rsp+298h] [rbp-70h] BYREF
  _BYTE v66[32]; // [rsp+2B8h] [rbp-50h] BYREF
  _BYTE v67[48]; // [rsp+2D8h] [rbp-30h] BYREF

  v10 = 0;
  v11 = v65;
  v12 = sub_1E5DCC0CA20((__int64)v65, (__int64)"serve.socket");
  v5 = (_QWORD *)sub_1E5DCC580A0(a1, 1u, v12);
  v13 = v5[4] + 16LL;
  v16 = sub_1E5DCC0EDE0(v13, &v58, v5);
  v14 = v5[4] + 16LL;
  v15 = sub_1E5DCC0E870(v14, &v54);
  if ( sub_1E5DCC0E860(v16, v15) )
    return 0;
  v17 = v5[4] + 16LL;
  v9 = (_QWORD *)sub_1E5DCD012B0(v17, v5);
  v2 = sub_1E5DCC0EAB0((__int64)(v5 + 5));
  v18 = sub_1E5DCCE6380(v2);
  v20 = sub_1E5DCC60C00(v9, &v60, (unsigned __int8 *)&v18);
  v19 = sub_1E5DCC0E870((__int64)v9, &v55);
  if ( sub_1E5DCC0E860(v20, v19) )
    return 0;
  sub_1E5DCC190C0(v49);
  v50 = 0;
  v51 = 0;
  sub_1E5DCC0F4C0((__int64)v52);
  sub_1E5DCCE3180((__int64)v49, 8);
  v6 = 1000;
  sub_1E5DCC0CA20((__int64)v53, (__int64)byte_1E5DD243C45);
  v21 = qword_1E5DD3EA130;
  if ( (unsigned int)qword_1E5DD3EA130(a1, 2) )
  {
    v22 = qword_1E5DD3EA128;
    v6 = (int)qword_1E5DD3EA128(a1, 2);
    v23 = qword_1E5DD3EA118;
    if ( (unsigned int)qword_1E5DD3EA118(a1, 3) )
    {
      v24 = sub_1E5DCC557E0(v63, a1, 2u);
      sub_1E5DCC1EB30((__int64)v53, (__int64)v24);
      std::string::_string(v63);
    }
  }
  else
  {
    v25 = qword_1E5DD3EA118;
    if ( (unsigned int)qword_1E5DD3EA118(a1, 2) )
    {
      v26 = sub_1E5DCC557E0(v64, a1, 2u);
      sub_1E5DCC1EB30((__int64)v53, (__int64)v26);
      std::string::_string(v64);
    }
  }
  v7[0] = HIBYTE(v6);
  v7[1] = v6;
  sub_1E5DCC36C90(v59, v7, 2u);
  sub_1E5DCC2A040((__int64)v59, v53);
  v27 = v66;
  v28 = sub_1E5DCC0F400((__int64)v66, (__int64)v59);
  sub_1E5DCCE31A0((__int64)v49, v28);
  sub_1E5DCCE3160((__int64)v49, 0);
  sub_1E5DCD000E0(v48, v49);
  v40 = v5[4];
  v29 = v61;
  v30 = sub_1E5DCD02720(v61, v48);
  v31 = v30;
  v37 = v30;
  v32 = v62;
  v33 = sub_1E5DCD03480(v62, v5 + 5);
  v34 = v33;
  v38 = v33;
  v35 = v67;
  v36 = (_QWORD *)sub_1E5DCC0F400((__int64)v67, (__int64)v5);
  v39 = v36;
  sub_1E5DCCF0770(v40, v36, v38, v37, 1);
  sub_1E5DCD034C0(v48);
  v3 = sub_1E5DCC0EAB0((__int64)(v5 + 5));
  sub_1E5DCCE6390(v3);
  v41 = v5[4] + 16LL;
  v44 = sub_1E5DCC0EDE0(v41, &v56, v5);
  v42 = v5[4] + 16LL;
  v43 = sub_1E5DCC0E870(v42, &v57);
  if ( !sub_1E5DCC0E860(v44, v43) )
  {
    v45 = v5[4] + 16LL;
    v47 = sub_1E5DCD012B0(v45, v5);
    v4 = sub_1E5DCC0EAB0((__int64)(v5 + 5));
    v46 = sub_1E5DCCE6380(v4);
    sub_1E5DCD010C0(v47, &v46);
  }
  v8 = 0;
  sub_1E5DCC7C950((__int64)v48);
  std::string::_string(v59);
  std::string::_string(v53);
  sub_1E5DCCE6A90((__int64)v49);
  return v8;
}

