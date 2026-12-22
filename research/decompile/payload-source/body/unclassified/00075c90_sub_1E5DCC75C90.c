// RVA 0x75c90  size 2923 B  kind function
// class -
// symbol sub_1E5DCC75C90  category unclassified
// body is Hex-Rays output, unmodified: 00075c90.c
// RVA 0x75C90  EA 0x1E5DCC75C90  size 2923
// name sub_1E5DCC75C90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC75C90(__int64 a1)
{
  double v1; // xmm0_8
  unsigned __int64 v2; // rax
  __int64 v3; // rax
  _QWORD *v4; // rax
  __int64 v6; // rax
  _QWORD *v7; // rax
  __int64 v8; // rax
  _QWORD *v9; // rax
  __int64 v10; // rax
  _QWORD *v11; // rax
  char v12; // [rsp+20h] [rbp-328h]
  char v13; // [rsp+21h] [rbp-327h]
  char v14; // [rsp+22h] [rbp-326h]
  __int64 v15; // [rsp+28h] [rbp-320h] BYREF
  unsigned int v16; // [rsp+30h] [rbp-318h]
  int v17; // [rsp+34h] [rbp-314h]
  unsigned int v18; // [rsp+38h] [rbp-310h]
  unsigned __int64 i; // [rsp+40h] [rbp-308h]
  __int64 v20; // [rsp+48h] [rbp-300h] BYREF
  __int64 v21; // [rsp+50h] [rbp-2F8h] BYREF
  __int64 v22; // [rsp+58h] [rbp-2F0h]
  unsigned int v23; // [rsp+60h] [rbp-2E8h]
  unsigned int v24; // [rsp+64h] [rbp-2E4h]
  unsigned int v25; // [rsp+68h] [rbp-2E0h]
  unsigned __int64 v26; // [rsp+70h] [rbp-2D8h]
  __int64 v27; // [rsp+78h] [rbp-2D0h]
  __int64 *v28; // [rsp+80h] [rbp-2C8h]
  _QWORD v29[3]; // [rsp+88h] [rbp-2C0h] BYREF
  __int64 v30; // [rsp+A0h] [rbp-2A8h]
  __int64 v31; // [rsp+A8h] [rbp-2A0h] BYREF
  __int64 v32; // [rsp+B0h] [rbp-298h] BYREF
  unsigned __int64 v33; // [rsp+B8h] [rbp-290h]
  __int64 v34; // [rsp+C0h] [rbp-288h] BYREF
  _BYTE v35[16]; // [rsp+C8h] [rbp-280h] BYREF
  _BYTE v36[40]; // [rsp+D8h] [rbp-270h] BYREF
  __int64 (__fastcall *v37)(_QWORD, _QWORD); // [rsp+100h] [rbp-248h]
  double (__fastcall *v38)(_QWORD, _QWORD); // [rsp+108h] [rbp-240h]
  _QWORD *v39; // [rsp+110h] [rbp-238h]
  _QWORD *v40; // [rsp+118h] [rbp-230h]
  _QWORD *v41; // [rsp+120h] [rbp-228h]
  __int64 v42; // [rsp+128h] [rbp-220h]
  __int64 (__fastcall *v43)(_QWORD, _QWORD); // [rsp+130h] [rbp-218h]
  __int64 (__fastcall *v44)(_QWORD, _QWORD); // [rsp+138h] [rbp-210h]
  __int64 (__fastcall *v45)(_QWORD, _QWORD); // [rsp+140h] [rbp-208h]
  __int64 (__fastcall *v46)(_QWORD, _QWORD); // [rsp+148h] [rbp-200h]
  _QWORD *v47; // [rsp+150h] [rbp-1F8h]
  _QWORD *v48; // [rsp+158h] [rbp-1F0h]
  __int64 v49; // [rsp+160h] [rbp-1E8h]
  double (__fastcall *v50)(_QWORD); // [rsp+168h] [rbp-1E0h]
  __int64 v51; // [rsp+170h] [rbp-1D8h]
  _BYTE *v52; // [rsp+178h] [rbp-1D0h]
  _QWORD *v53; // [rsp+180h] [rbp-1C8h]
  __int64 (__fastcall *v54)(_QWORD, _QWORD); // [rsp+188h] [rbp-1C0h]
  __int64 (__fastcall *v55)(_QWORD, _QWORD); // [rsp+190h] [rbp-1B8h]
  __int64 (__fastcall *v56)(_QWORD, _QWORD); // [rsp+198h] [rbp-1B0h]
  __int64 (__fastcall *v57)(_QWORD, _QWORD); // [rsp+1A0h] [rbp-1A8h]
  __int64 (__fastcall *v58)(_QWORD, _QWORD, _QWORD); // [rsp+1A8h] [rbp-1A0h]
  const void **v60; // [rsp+1B8h] [rbp-190h]
  const void **v61; // [rsp+1C0h] [rbp-188h]
  __int64 v62; // [rsp+1C8h] [rbp-180h]
  __int64 v63; // [rsp+1D0h] [rbp-178h]
  const void **v64; // [rsp+1D8h] [rbp-170h]
  const void **v65; // [rsp+1E0h] [rbp-168h]
  __int64 v66; // [rsp+1E8h] [rbp-160h]
  int v67; // [rsp+1F0h] [rbp-158h]
  int v68; // [rsp+1F4h] [rbp-154h]
  __int64 v69; // [rsp+1F8h] [rbp-150h]
  _QWORD v70[3]; // [rsp+200h] [rbp-148h] BYREF
  _QWORD v71[3]; // [rsp+218h] [rbp-130h] BYREF
  _QWORD v72[3]; // [rsp+230h] [rbp-118h] BYREF
  __int64 v73; // [rsp+248h] [rbp-100h] BYREF
  __int64 v74; // [rsp+250h] [rbp-F8h] BYREF
  __int64 v75; // [rsp+258h] [rbp-F0h] BYREF
  __int64 v76; // [rsp+260h] [rbp-E8h] BYREF
  _BYTE v77[32]; // [rsp+268h] [rbp-E0h] BYREF
  _QWORD v78[3]; // [rsp+288h] [rbp-C0h] BYREF
  _BYTE v79[32]; // [rsp+2A0h] [rbp-A8h] BYREF
  _QWORD v80[4]; // [rsp+2C0h] [rbp-88h] BYREF
  _BYTE v81[32]; // [rsp+2E0h] [rbp-68h] BYREF
  _QWORD v82[4]; // [rsp+300h] [rbp-48h] BYREF
  _BYTE v83[40]; // [rsp+320h] [rbp-28h] BYREF

  v67 = 0;
  sub_1E5DCC53020(a1, 1u);
  sub_1E5DCC52E20(a1, 2u);
  v33 = 50;
  v37 = qword_1E5DD3EA130;
  if ( (unsigned int)qword_1E5DD3EA130(a1, 3) )
  {
    v38 = qword_1E5DD3EA128;
    v1 = qword_1E5DD3EA128(a1, 3);
    v2 = 0;
    if ( v1 >= 9.223372036854776e18 )
    {
      v1 = v1 - 9.223372036854776e18;
      if ( v1 < 9.223372036854776e18 )
        v2 = 0x8000000000000000uLL;
    }
    v33 = v2 + (unsigned int)(int)v1;
  }
  v32 = *(_QWORD *)sub_1E5DCC55920(a1, 1) & 0x7FFFFFFFFFFFLL;
  sub_1E5DCC29BD0(v29);
  sub_1E5DCC1E8B0((__int64)v29, &v32);
  sub_1E5DCC78F70(&v34);
  v39 = sub_1E5DCC29BD0(v78);
  v40 = v39;
  v41 = v39;
  v3 = sub_1E5DCC78F50(&v34, &v32);
  sub_1E5DCC79380(v3, v41);
  sub_1E5DCC29BC0(v78);
  v26 = 0;
  while ( 1 )
  {
    while ( 1 )
    {
      if ( !sub_1E5DCC79490(v29) || v26 >= v33 )
      {
        v25 = 0;
        sub_1E5DCC0E9C0((__int64)v36);
        sub_1E5DCC78EE0(v35);
        sub_1E5DCC0E9C0((__int64)v29);
        return v25;
      }
      ++v26;
      v42 = *sub_1E5DCC0E880(v29, &v75);
      v4 = sub_1E5DCC60FB0((__int64)v29, &v76, v42);
      v15 = *(_QWORD *)sub_1E5DCC0EAB0((__int64)v4);
      v12 = *(_BYTE *)(v15 + 9);
      if ( v12 == 11 )
        break;
      if ( v12 == 8 && !*(_BYTE *)(v15 + 10) )
      {
        sub_1E5DCC558B0(a1, v15, 0);
        for ( i = 1; i <= *(unsigned __int8 *)(v15 + 11); ++i )
        {
          v58 = qword_1E5DD3EA500;
          if ( !qword_1E5DD3EA500(a1, 0xFFFFFFFFLL, (unsigned int)i) )
            break;
          v20 = *(_QWORD *)sub_1E5DCC55920(a1, -1) & 0x7FFFFFFFFFFFLL;
          if ( !v20 )
          {
            sub_1E5DCC55E80(a1, 1u);
            break;
          }
          v13 = *(_BYTE *)(v20 + 9);
          if ( v13 == 11 || v13 == 8 && !*(_BYTE *)(v20 + 10) )
          {
            sub_1E5DCC1E8B0((__int64)v29, &v20);
            v8 = sub_1E5DCC78F50(&v34, &v15);
            sub_1E5DCC793D0(v71, v8);
            v60 = (const void **)sub_1E5DCC28FC0(v80, i);
            v61 = v60;
            v62 = sub_1E5DCC6ABC0((__int64)v79, "U.", v60);
            v63 = v62;
            sub_1E5DCC36AD0((__int64)v71, v62);
            std::string::_string(v79);
            std::string::_string(v80);
            v9 = (_QWORD *)sub_1E5DCC78F50(&v34, &v20);
            sub_1E5DCC36AA0(v9, v71);
            sub_1E5DCC29BC0(v71);
          }
          sub_1E5DCC55E80(a1, 1u);
        }
        sub_1E5DCC55E80(a1, 1u);
        v27 = *(_QWORD *)(v15 + 32) - 104LL;
        v68 = *(_DWORD *)(v27 + 52);
        v18 = *(_DWORD *)(v27 + 48);
        v28 = (__int64 *)(*(_QWORD *)(v27 + 32) - 8LL * v18);
        v16 = 0;
        while ( v16 < v18 )
        {
          v21 = *v28;
          if ( v21 )
          {
            v14 = *(_BYTE *)(v21 + 9);
            if ( v14 == 11 || v14 == 8 && !*(_BYTE *)(v21 + 10) )
            {
              sub_1E5DCC1E8B0((__int64)v29, &v21);
              v10 = sub_1E5DCC78F50(&v34, &v15);
              sub_1E5DCC793D0(v72, v10);
              v64 = (const void **)sub_1E5DCC6BC60(v82, v16 + 1);
              v65 = v64;
              v66 = sub_1E5DCC6ABC0((__int64)v81, "C.", v64);
              v69 = v66;
              sub_1E5DCC36AD0((__int64)v72, v66);
              std::string::_string(v81);
              std::string::_string(v82);
              v11 = (_QWORD *)sub_1E5DCC78F50(&v34, &v21);
              sub_1E5DCC36AA0(v11, v72);
              sub_1E5DCC29BC0(v72);
            }
          }
          ++v16;
          ++v28;
        }
      }
    }
    sub_1E5DCC558B0(a1, v15, 0);
    v43 = qword_1E5DD3EA168;
    qword_1E5DD3EA168(a1, 2);
    v44 = qword_1E5DD3EA168;
    qword_1E5DD3EA168(a1, 4294967294LL);
    if ( (unsigned int)sub_1E5DCC55730(a1, 1u, 1u) )
    {
      v45 = qword_1E5DD3EA138;
      qword_1E5DD3EA138(a1, 4294967294LL);
      v23 = 1;
      sub_1E5DCC0E9C0((__int64)v36);
      sub_1E5DCC78EE0(v35);
      sub_1E5DCC0E9C0((__int64)v29);
      return v23;
    }
    if ( sub_1E5DCC55C00(a1, 0xFFFFFFFF) )
    {
      v46 = qword_1E5DD3EA160;
      if ( (unsigned int)qword_1E5DD3EA160(a1, 0xFFFFFFFFLL) )
        break;
    }
    sub_1E5DCC55E80(a1, 1u);
    v55 = qword_1E5DD3EA338;
    if ( (unsigned int)qword_1E5DD3EA338(a1, 0xFFFFFFFFLL) )
    {
      v56 = qword_1E5DD3EA138;
      qword_1E5DD3EA138(a1, 4294967294LL);
      sub_1E5DCC559B0(a1, -1, (__int64)"__index");
      v57 = qword_1E5DD3EA138;
      qword_1E5DD3EA138(a1, 4294967294LL);
      if ( sub_1E5DCC55CA0(a1, 0xFFFFFFFF) || sub_1E5DCC55D40(a1, 0xFFFFFFFF) )
      {
        v31 = *(_QWORD *)sub_1E5DCC55920(a1, -1) & 0x7FFFFFFFFFFFLL;
        sub_1E5DCC1E8B0((__int64)v29, &v31);
        v6 = sub_1E5DCC78F50(&v34, &v15);
        sub_1E5DCC793D0(v70, v6);
        sub_1E5DCC0CA20((__int64)v77, (__int64)"M");
        sub_1E5DCC36AD0((__int64)v70, (__int64)v77);
        std::string::_string(v77);
        v7 = (_QWORD *)sub_1E5DCC78F50(&v34, &v31);
        sub_1E5DCC36AA0(v7, v70);
        sub_1E5DCC55E80(a1, 1u);
        sub_1E5DCC29BC0(v70);
      }
      else
      {
        sub_1E5DCC55E80(a1, 1u);
      }
    }
  }
  sub_1E5DCC55E80(a1, 2u);
  sub_1E5DCC558B0(a1, v15, 0);
  sub_1E5DCC55E50(a1);
  v48 = sub_1E5DCC60C00(&v34, &v73, (unsigned __int8 *)&v15);
  v47 = sub_1E5DCC0E870((__int64)&v34, &v74);
  if ( !sub_1E5DCC0E860(v48, v47) )
  {
    v17 = 0;
    v30 = sub_1E5DCC78F50(&v34, &v15);
    v22 = sub_1E5DCC0EAB0(v30);
    v49 = bxz::detail::bz_stream_wrapper::vfunc5(v30);
    while ( v22 != v49 )
    {
      v51 = v22;
      v50 = qword_1E5DD3EA590;
      ++v17;
      qword_1E5DD3EA590(a1);
      v52 = v83;
      v53 = (_QWORD *)sub_1E5DCC0F400((__int64)v83, v51);
      sub_1E5DCC55850(a1, v53);
      v54 = qword_1E5DD3EA468;
      qword_1E5DD3EA468(a1, 4294967293LL);
      v22 += 32;
    }
  }
  v24 = 2;
  sub_1E5DCC0E9C0((__int64)v36);
  sub_1E5DCC78EE0(v35);
  sub_1E5DCC0E9C0((__int64)v29);
  return v24;
}

