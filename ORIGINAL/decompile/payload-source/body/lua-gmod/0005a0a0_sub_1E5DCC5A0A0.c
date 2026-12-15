// RVA 0x5a0a0  size 1659 B  kind function
// class -
// symbol sub_1E5DCC5A0A0  category lua-gmod
// body is Hex-Rays output, unmodified: 0005a0a0.c
// RVA 0x5A0A0  EA 0x1E5DCC5A0A0  size 1659
// name sub_1E5DCC5A0A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC5A0A0(__int64 a1)
{
  __int64 v2; // [rsp+20h] [rbp-288h]
  _QWORD *v3; // [rsp+28h] [rbp-280h]
  unsigned int v4; // [rsp+30h] [rbp-278h]
  int v5; // [rsp+34h] [rbp-274h] BYREF
  __int64 v6; // [rsp+38h] [rbp-270h] BYREF
  _QWORD *v7; // [rsp+40h] [rbp-268h]
  void *v8; // [rsp+48h] [rbp-260h]
  __int64 v9; // [rsp+50h] [rbp-258h]
  void *v10; // [rsp+58h] [rbp-250h]
  _QWORD *v11; // [rsp+60h] [rbp-248h]
  _QWORD *v12; // [rsp+68h] [rbp-240h]
  __int64 v13; // [rsp+70h] [rbp-238h]
  _BYTE *v14; // [rsp+78h] [rbp-230h]
  __int64 v15; // [rsp+80h] [rbp-228h]
  __int64 (__fastcall *v16)(_QWORD, _QWORD); // [rsp+88h] [rbp-220h]
  __int64 v17; // [rsp+90h] [rbp-218h] BYREF
  __int64 v18; // [rsp+98h] [rbp-210h]
  __int64 (__fastcall *v19)(_QWORD, _QWORD); // [rsp+A0h] [rbp-208h]
  __int64 v20; // [rsp+A8h] [rbp-200h]
  __int64 (__fastcall *v21)(_QWORD, _QWORD); // [rsp+B0h] [rbp-1F8h]
  __int64 v22; // [rsp+B8h] [rbp-1F0h] BYREF
  __int64 v23; // [rsp+C0h] [rbp-1E8h]
  _BYTE *v24; // [rsp+C8h] [rbp-1E0h]
  _QWORD *v25; // [rsp+D0h] [rbp-1D8h]
  _QWORD *v26; // [rsp+D8h] [rbp-1D0h]
  __int64 v27; // [rsp+E0h] [rbp-1C8h]
  __int64 v28; // [rsp+E8h] [rbp-1C0h]
  void (__fastcall *v29)(__int64, __int64); // [rsp+F0h] [rbp-1B8h]
  _BYTE *v30; // [rsp+F8h] [rbp-1B0h]
  _QWORD *v31; // [rsp+100h] [rbp-1A8h]
  _QWORD *v32; // [rsp+108h] [rbp-1A0h]
  __int64 v33; // [rsp+110h] [rbp-198h]
  _QWORD *v34; // [rsp+118h] [rbp-190h]
  __int64 v35; // [rsp+120h] [rbp-188h]
  void (__fastcall *v36)(__int64, __int64, _QWORD *); // [rsp+128h] [rbp-180h]
  __int64 (__fastcall *v37)(_QWORD, _QWORD); // [rsp+130h] [rbp-178h]
  __int64 v38; // [rsp+138h] [rbp-170h] BYREF
  __int64 v39; // [rsp+140h] [rbp-168h]
  __int64 (__fastcall *v40)(_QWORD, _QWORD); // [rsp+148h] [rbp-160h]
  __int64 v41; // [rsp+150h] [rbp-158h] BYREF
  __int64 v42; // [rsp+158h] [rbp-150h]
  double (__fastcall *v43)(_QWORD, _QWORD, _QWORD); // [rsp+160h] [rbp-148h]
  double (__fastcall *v44)(_QWORD, _QWORD, _QWORD); // [rsp+168h] [rbp-140h]
  __int64 (__fastcall *v45)(_QWORD, _QWORD); // [rsp+170h] [rbp-138h]
  __int64 (__fastcall *v46)(_QWORD, _QWORD); // [rsp+178h] [rbp-130h]
  __int64 v47; // [rsp+180h] [rbp-128h] BYREF
  __int64 v48; // [rsp+188h] [rbp-120h]
  _BYTE v49[8]; // [rsp+190h] [rbp-118h] BYREF
  __int64 v50; // [rsp+198h] [rbp-110h] BYREF
  _BYTE v51[16]; // [rsp+1A0h] [rbp-108h] BYREF
  _BYTE v52[16]; // [rsp+1B0h] [rbp-F8h] BYREF
  _BYTE v53[16]; // [rsp+1C0h] [rbp-E8h] BYREF
  _BYTE v54[16]; // [rsp+1D0h] [rbp-D8h] BYREF
  _BYTE v55[16]; // [rsp+1E0h] [rbp-C8h] BYREF
  _BYTE v56[16]; // [rsp+1F0h] [rbp-B8h] BYREF
  _BYTE v57[64]; // [rsp+200h] [rbp-A8h] BYREF
  _BYTE v58[32]; // [rsp+240h] [rbp-68h] BYREF
  _BYTE v59[32]; // [rsp+260h] [rbp-48h] BYREF
  _BYTE v60[40]; // [rsp+280h] [rbp-28h] BYREF
  __int64 v61; // [rsp+2B0h] [rbp+8h] BYREF

  v61 = a1;
  v6 = sub_1E5DCC57130(a1);
  v12 = (_QWORD *)sub_1E5DCC60130(qword_1E5DD769490, v49, &v6);
  v11 = sub_1E5DCC0E880(qword_1E5DD769490, &v50);
  if ( sub_1E5DCC0E860(v12, v11) )
  {
    v14 = v58;
    v15 = sub_1E5DCC0CA20((__int64)v58, (__int64)"api");
    sub_1E5DCC57550(v15, (__int64)sub_1E5DCC59DF0);
    sub_1E5DCC55E50(v61);
    v18 = sub_1E5DCC618D0(&dword_1E5DD3CE8C0, &v61);
    v16 = qword_1E5DD3EA4F8;
    v17 = qword_1E5DD3EA4F8(v61, 0xFFFFFFFFLL);
    sub_1E5DCC608E0(v18, v51, &v17);
    v19 = qword_1E5DD3EA168;
    qword_1E5DD3EA168(v61, 0xFFFFFFFFLL);
    v5 = sub_1E5DCC53060(v61, -1);
    sub_1E5DCC5FED0(qword_1E5DD769490, v52, &v6, &v5);
    v8 = &unk_1E5DD76B2F0;
    v2 = sub_1E5DCC0EAB0((__int64)&unk_1E5DD76B2F0);
    v20 = bxz::detail::bz_stream_wrapper::vfunc5((__int64)v8);
    while ( v2 != v20 )
    {
      v9 = v2;
      sub_1E5DCC55ED0(v61, *(_QWORD *)(v2 + 32));
      v23 = sub_1E5DCC618D0(&dword_1E5DD3CE8C0, &v61);
      v21 = qword_1E5DD3EA4F8;
      v22 = qword_1E5DD3EA4F8(v61, 0xFFFFFFFFLL);
      sub_1E5DCC608E0(v23, v53, &v22);
      v24 = v59;
      v25 = (_QWORD *)sub_1E5DCC0F400((__int64)v59, v9);
      v26 = v25;
      v27 = v61;
      sub_1E5DCC55A20(v61, -2, v25);
      v2 += 40;
    }
    v10 = &unk_1E5DD76B308;
    v3 = (_QWORD *)sub_1E5DCC0EAB0((__int64)&unk_1E5DD76B308);
    v28 = bxz::detail::bz_stream_wrapper::vfunc5((__int64)v10);
    while ( v3 != (_QWORD *)v28 )
    {
      v7 = v3;
      v29 = (void (__fastcall *)(__int64, __int64))v3[4];
      v29(v61, qword_1E5DD3EA198);
      v30 = v60;
      v31 = (_QWORD *)sub_1E5DCC0F400((__int64)v60, (__int64)v7);
      v32 = v31;
      v33 = v61;
      sub_1E5DCC55A20(v61, -2, v31);
      v36 = (void (__fastcall *)(__int64, __int64, _QWORD *))qword_1E5DD3EA120;
      v34 = sub_1E5DCC0F3C0(v7);
      v35 = v61;
      v36(v61, 0xFFFFFFFFLL, v34);
      if ( sub_1E5DCC55B50(v61, 0xFFFFFFFF, 5) )
      {
        v39 = sub_1E5DCC618D0(&dword_1E5DD3CE8C0, &v61);
        v37 = qword_1E5DD3EA4F8;
        v38 = qword_1E5DD3EA4F8(v61, 0xFFFFFFFFLL);
        sub_1E5DCC608E0(v39, v54, &v38);
      }
      sub_1E5DCC55E80(v61, 1u);
      v3 += 5;
    }
    sub_1E5DCC55E50(v61);
    v42 = sub_1E5DCC618D0(&dword_1E5DD3CE8C0, &v61);
    v40 = qword_1E5DD3EA4F8;
    v41 = qword_1E5DD3EA4F8(v61, 0xFFFFFFFFLL);
    sub_1E5DCC608E0(v42, v55, &v41);
    sub_1E5DCC55ED0(v61, (__int64)sub_1E5DCC59A60);
    v43 = qword_1E5DD3EA158;
    qword_1E5DD3EA158(v61, 4294967294LL, "__index");
    sub_1E5DCC55ED0(v61, (__int64)sub_1E5DCC59BC0);
    v44 = qword_1E5DD3EA158;
    qword_1E5DD3EA158(v61, 4294967294LL, "__newindex");
    v45 = qword_1E5DD3EA530;
    qword_1E5DD3EA530(v61, 4294967294LL);
    v48 = sub_1E5DCC618D0(&dword_1E5DD3CE8C0, &v61);
    v46 = qword_1E5DD3EA4F8;
    v47 = qword_1E5DD3EA4F8(v61, 0xFFFFFFFFLL);
    sub_1E5DCC608E0(v48, v56, &v47);
    sub_1E5DCC0EFC0((__int64)v57);
    sub_1E5DCC59E50(v61, -1, (__int64)v57);
    return sub_1E5DCC06590((__int64)v57);
  }
  else
  {
    v4 = *(_DWORD *)sub_1E5DCC60280(qword_1E5DD769490, &v6);
    v13 = v61;
    return sub_1E5DCC55970(v61, v4);
  }
}

