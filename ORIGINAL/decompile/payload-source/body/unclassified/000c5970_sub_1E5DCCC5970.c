// RVA 0xc5970  size 2898 B  kind function
// class -
// symbol sub_1E5DCCC5970  category unclassified
// body is Hex-Rays output, unmodified: 000c5970.c
// RVA 0xC5970  EA 0x1E5DCCC5970  size 2898
// name sub_1E5DCCC5970
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCC5970(_QWORD *a1)
{
  char v2; // [rsp+20h] [rbp-5B8h]
  char v3; // [rsp+20h] [rbp-5B8h]
  char v4; // [rsp+24h] [rbp-5B4h]
  char v5; // [rsp+25h] [rbp-5B3h] BYREF
  char v6; // [rsp+26h] [rbp-5B2h] BYREF
  unsigned __int8 v7; // [rsp+27h] [rbp-5B1h]
  char v8; // [rsp+28h] [rbp-5B0h] BYREF
  char v9; // [rsp+29h] [rbp-5AFh] BYREF
  char v10; // [rsp+2Ah] [rbp-5AEh] BYREF
  unsigned __int8 v11; // [rsp+2Bh] [rbp-5ADh]
  __int64 v12; // [rsp+30h] [rbp-5A8h]
  int v13; // [rsp+38h] [rbp-5A0h]
  unsigned int v14; // [rsp+3Ch] [rbp-59Ch]
  size_t v15; // [rsp+40h] [rbp-598h]
  __int64 v16; // [rsp+48h] [rbp-590h]
  __int64 v17; // [rsp+50h] [rbp-588h] BYREF
  __int64 v18; // [rsp+58h] [rbp-580h] BYREF
  __int64 v19; // [rsp+60h] [rbp-578h] BYREF
  __int64 v20; // [rsp+68h] [rbp-570h] BYREF
  _QWORD *v21; // [rsp+70h] [rbp-568h]
  _QWORD *v22; // [rsp+78h] [rbp-560h]
  __int64 v23; // [rsp+80h] [rbp-558h]
  void *v24; // [rsp+88h] [rbp-550h]
  __int64 v25; // [rsp+90h] [rbp-548h]
  void *v26; // [rsp+98h] [rbp-540h]
  __int64 *v27; // [rsp+A0h] [rbp-538h]
  LPVOID *v28; // [rsp+A8h] [rbp-530h]
  __int64 v29; // [rsp+B0h] [rbp-528h]
  __int64 *v30; // [rsp+B8h] [rbp-520h]
  void *v31; // [rsp+C0h] [rbp-518h]
  __int64 v32; // [rsp+C8h] [rbp-510h]
  __int64 v33; // [rsp+D0h] [rbp-508h]
  __int64 v34; // [rsp+D8h] [rbp-500h]
  __int64 v35; // [rsp+E0h] [rbp-4F8h]
  __int64 v36; // [rsp+E8h] [rbp-4F0h]
  __int64 v37; // [rsp+F0h] [rbp-4E8h]
  __int64 v38; // [rsp+F8h] [rbp-4E0h]
  __int64 v39; // [rsp+100h] [rbp-4D8h]
  __int64 v40; // [rsp+108h] [rbp-4D0h]
  __int64 v41; // [rsp+110h] [rbp-4C8h]
  _QWORD *v42; // [rsp+118h] [rbp-4C0h]
  __int64 v43; // [rsp+120h] [rbp-4B8h]
  __int64 v44; // [rsp+128h] [rbp-4B0h]
  __int64 v45; // [rsp+130h] [rbp-4A8h]
  _QWORD *v46; // [rsp+138h] [rbp-4A0h]
  __int64 v47; // [rsp+140h] [rbp-498h]
  _BYTE *v48; // [rsp+148h] [rbp-490h]
  __int64 v49; // [rsp+150h] [rbp-488h]
  __int64 v50; // [rsp+158h] [rbp-480h]
  _BYTE *v51; // [rsp+160h] [rbp-478h]
  __int64 v52; // [rsp+168h] [rbp-470h]
  __int64 v53; // [rsp+170h] [rbp-468h]
  unsigned __int64 *v54; // [rsp+178h] [rbp-460h]
  unsigned __int64 *v55; // [rsp+180h] [rbp-458h]
  __int64 v56; // [rsp+188h] [rbp-450h]
  __int64 v57; // [rsp+190h] [rbp-448h]
  unsigned __int64 *v58; // [rsp+198h] [rbp-440h]
  void (__fastcall *v59)(unsigned __int64 *, __int64, __int64); // [rsp+1A0h] [rbp-438h]
  __int64 v60; // [rsp+1A8h] [rbp-430h]
  double (__fastcall *v61)(_QWORD); // [rsp+1B0h] [rbp-428h]
  __int64 v62; // [rsp+1B8h] [rbp-420h]
  _BYTE *v63; // [rsp+1C0h] [rbp-418h]
  _QWORD *v64; // [rsp+1C8h] [rbp-410h]
  double (__fastcall *v65)(_QWORD, _QWORD); // [rsp+1D0h] [rbp-408h]
  _BYTE *v66; // [rsp+1D8h] [rbp-400h]
  _QWORD *v67; // [rsp+1E0h] [rbp-3F8h]
  _BYTE *v68; // [rsp+1E8h] [rbp-3F0h]
  _QWORD *v69; // [rsp+1F0h] [rbp-3E8h]
  __int64 v70; // [rsp+1F8h] [rbp-3E0h]
  _BYTE *v71; // [rsp+200h] [rbp-3D8h]
  __int64 v72; // [rsp+208h] [rbp-3D0h]
  __int64 v73; // [rsp+210h] [rbp-3C8h]
  _BYTE *v74; // [rsp+218h] [rbp-3C0h]
  __int64 v75; // [rsp+220h] [rbp-3B8h]
  __int64 v76; // [rsp+228h] [rbp-3B0h]
  __int64 v77; // [rsp+230h] [rbp-3A8h]
  void (__fastcall *v78)(__int64, __int64, __int64); // [rsp+238h] [rbp-3A0h]
  LPVOID v79[2]; // [rsp+240h] [rbp-398h] BYREF
  __int64 v80[3]; // [rsp+250h] [rbp-388h] BYREF
  _QWORD v81[4]; // [rsp+268h] [rbp-370h] BYREF
  _QWORD v82[4]; // [rsp+288h] [rbp-350h] BYREF
  _QWORD v83[4]; // [rsp+2A8h] [rbp-330h] BYREF
  _BYTE v84[32]; // [rsp+2C8h] [rbp-310h] BYREF
  __int64 v85; // [rsp+2E8h] [rbp-2F0h] BYREF
  _BYTE v86[8]; // [rsp+2F0h] [rbp-2E8h] BYREF
  __int64 v87; // [rsp+2F8h] [rbp-2E0h] BYREF
  __int64 v88; // [rsp+300h] [rbp-2D8h] BYREF
  __int64 v89; // [rsp+308h] [rbp-2D0h] BYREF
  _QWORD v90[4]; // [rsp+310h] [rbp-2C8h] BYREF
  _QWORD v91[4]; // [rsp+330h] [rbp-2A8h] BYREF
  _QWORD v92[4]; // [rsp+350h] [rbp-288h] BYREF
  _BYTE v93[32]; // [rsp+370h] [rbp-268h] BYREF
  _QWORD v94[4]; // [rsp+390h] [rbp-248h] BYREF
  _BYTE v95[32]; // [rsp+3B0h] [rbp-228h] BYREF
  unsigned __int64 v96[3]; // [rsp+3D0h] [rbp-208h] BYREF
  _BYTE v97[32]; // [rsp+3E8h] [rbp-1F0h] BYREF
  _BYTE v98[32]; // [rsp+408h] [rbp-1D0h] BYREF
  _BYTE v99[32]; // [rsp+428h] [rbp-1B0h] BYREF
  _BYTE v100[32]; // [rsp+448h] [rbp-190h] BYREF
  _BYTE v101[32]; // [rsp+468h] [rbp-170h] BYREF
  _BYTE v102[32]; // [rsp+488h] [rbp-150h] BYREF
  _BYTE v103[40]; // [rsp+4A8h] [rbp-130h] BYREF
  _BYTE v104[152]; // [rsp+4D0h] [rbp-108h] BYREF
  _QWORD v105[14]; // [rsp+568h] [rbp-70h] BYREF

  v32 = *sub_1E5DCC1EAF0(a1, &v88);
  v33 = v32;
  v38 = v32;
  v5 = 13;
  v34 = *sub_1E5DCC1EAF0(a1, &v89);
  v35 = *sub_1E5DCC1EB10(a1, &v85);
  v36 = *(_QWORD *)sub_1E5DCCCD750(v86, v35, v34, &v5);
  v37 = v36;
  v39 = v36;
  sub_1E5DCC85730(a1, &v87, v36, v38);
  v15 = sub_1E5DCC794B0(a1, 0x20u, 0);
  if ( v15 == -1 )
  {
    v40 = sub_1E5DCC0F400((__int64)v93, (__int64)a1);
    v41 = v40;
    v2 = 1;
    v21 = (_QWORD *)v40;
  }
  else
  {
    v42 = sub_1E5DCC36AE0(a1, v92, 0, v15);
    v2 = 2;
    v21 = v42;
  }
  v43 = (__int64)v21;
  sub_1E5DCC0F3D0((__int64)v81, (__int64)v21);
  if ( (v2 & 2) != 0 )
  {
    v2 &= ~2u;
    std::string::_string(v92);
  }
  if ( (v2 & 1) != 0 )
  {
    v2 &= ~1u;
    std::string::_string(v93);
  }
  if ( v15 == -1 )
  {
    v44 = sub_1E5DCC0CA20((__int64)v95, (__int64)&unk_1E5DD243C45);
    v45 = v44;
    v3 = v2 | 4;
    v22 = (_QWORD *)v44;
  }
  else
  {
    v46 = sub_1E5DCC36AE0(a1, v94, v15 + 1, 0xFFFFFFFFFFFFFFFFuLL);
    v3 = v2 | 8;
    v22 = v46;
  }
  v47 = (__int64)v22;
  sub_1E5DCC0F3D0((__int64)v83, (__int64)v22);
  if ( (v3 & 8) != 0 )
  {
    v3 &= ~8u;
    std::string::_string(v94);
  }
  if ( (v3 & 4) != 0 )
    std::string::_string(v95);
  sub_1E5DCC29BD0(v80);
  sub_1E5DCC866F0((__int64)v104, v83, 3, 1);
  sub_1E5DCC0F4C0((__int64)v84);
  while ( 1 )
  {
    v23 = sub_1E5DCCCD7B0(v104, v84);
    if ( !sub_1E5DCC7A4D0(*(int *)(*(_QWORD *)v23 + 4LL) + v23) )
      break;
    sub_1E5DCC29BB0(v80, v84);
  }
  v24 = &unk_1E5DD769658;
  sub_1E5DCC616F0((_QWORD **)&unk_1E5DD769658, &v17);
  sub_1E5DCC616E0((__int64)v24, &v6);
  while ( !sub_1E5DCC616D0((__int64)&v17) )
  {
    v25 = sub_1E5DCC603C0(&v17);
    sub_1E5DCC0F400((__int64)v90, v25);
    if ( sub_1E5DCC120E0(v90, v81) )
    {
      v59 = *(void (__fastcall **)(unsigned __int64 *, __int64, __int64))(v25 + 32);
      v48 = v97;
      v49 = sub_1E5DCC0F400((__int64)v97, (__int64)v81);
      v50 = v49;
      v56 = v49;
      v51 = v98;
      v52 = sub_1E5DCC0F400((__int64)v98, (__int64)v83);
      v53 = v52;
      v57 = v52;
      v54 = v96;
      v55 = sub_1E5DCC793D0(v96, v80);
      v58 = v55;
      v59(v55, v57, v56);
      v7 = 1;
      std::string::_string(v90);
      std::string::_string(v84);
      sub_1E5DCC79590((__int64)v105);
      sub_1E5DCC377E0(v105);
      sub_1E5DCC29BC0(v80);
      std::string::_string(v83);
      std::string::_string(v81);
      std::string::_string(a1);
      return v7;
    }
    std::string::_string(v90);
    sub_1E5DCC616B0();
  }
  v4 = 0;
  v26 = &unk_1E5DD7695C8;
  sub_1E5DCC616F0((_QWORD **)&unk_1E5DD7695C8, &v18);
  sub_1E5DCC616E0((__int64)v26, &v8);
  while ( !sub_1E5DCC616D0((__int64)&v18) )
  {
    v27 = (__int64 *)sub_1E5DCC603C0(&v18);
    v12 = sub_1E5DCC57140(*v27);
    if ( v12 )
    {
      sub_1E5DCCCDAA0(v79, v27 + 1);
      v28 = v79;
      sub_1E5DCC616F0((_QWORD **)v79, &v19);
      sub_1E5DCC616E0((__int64)v28, &v9);
      while ( !sub_1E5DCC616D0((__int64)&v19) )
      {
        v29 = sub_1E5DCC603C0(&v19);
        sub_1E5DCC0F400((__int64)v82, v29);
        if ( !sub_1E5DCC120E0(v82, v81) )
          goto LABEL_39;
        v4 = 1;
        v14 = *(_DWORD *)(v29 + 32);
        sub_1E5DCC55970(v12, v14);
        sub_1E5DCC55E50(v12);
        v13 = 0;
        v30 = v80;
        v16 = sub_1E5DCC0EAB0((__int64)v80);
        v60 = bxz::detail::bz_stream_wrapper::vfunc5((__int64)v30);
        while ( v16 != v60 )
        {
          v62 = v16;
          v61 = qword_1E5DD3EA590;
          ++v13;
          qword_1E5DD3EA590(v12);
          v63 = v99;
          v64 = (_QWORD *)sub_1E5DCC0F400((__int64)v99, v62);
          sub_1E5DCC55850(v12, v64);
          v65 = qword_1E5DD3EA468;
          qword_1E5DD3EA468(v12, 4294967293LL);
          v16 += 32;
        }
        v66 = v100;
        v67 = (_QWORD *)sub_1E5DCC0F400((__int64)v100, (__int64)v83);
        sub_1E5DCC55850(v12, v67);
        v68 = v101;
        v69 = (_QWORD *)sub_1E5DCC0F400((__int64)v101, (__int64)v81);
        sub_1E5DCC55850(v12, v69);
        if ( (unsigned int)sub_1E5DCC55730(v12, 3u, 0) )
        {
          sub_1E5DCC557E0(v91, v12, 0xFFFFFFFF);
          sub_1E5DCC55E80(v12, 1u);
          v31 = &unk_1E5DD7695B8;
          sub_1E5DCC616F0((_QWORD **)&unk_1E5DD7695B8, &v20);
          sub_1E5DCC616E0((__int64)v31, &v10);
          while ( !sub_1E5DCC616D0((__int64)&v20) )
          {
            v70 = sub_1E5DCC603C0(&v20);
            v78 = *(void (__fastcall **)(__int64, __int64, __int64))(v70 + 32);
            v71 = v102;
            v72 = sub_1E5DCC0F400((__int64)v102, (__int64)v91);
            v73 = v72;
            v76 = v72;
            v74 = v103;
            v75 = sub_1E5DCC0F400((__int64)v103, (__int64)v82);
            v77 = v75;
            v78(v12, v75, v76);
            sub_1E5DCC616B0();
          }
          sub_1E5DCC530D0(v12, v14);
          sub_1E5DCC610B0((__int64 *)v79, v82);
          std::string::_string(v91);
          std::string::_string(v82);
        }
        else
        {
LABEL_39:
          std::string::_string(v82);
        }
        sub_1E5DCC616B0();
      }
      sub_1E5DCC603D0(v79);
    }
    sub_1E5DCC616B0();
  }
  v11 = v4;
  std::string::_string(v84);
  sub_1E5DCC79590((__int64)v105);
  sub_1E5DCC377E0(v105);
  sub_1E5DCC29BC0(v80);
  std::string::_string(v83);
  std::string::_string(v81);
  std::string::_string(a1);
  return v11;
}

