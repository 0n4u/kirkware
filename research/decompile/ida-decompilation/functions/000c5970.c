// RVA 0xC5970  EA 0x1E5DCCC5970  size 2898
// name sub_1E5DCCC5970
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCC5970(_QWORD *a1)
{
  __int64 v1; // r8
  __int64 v2; // r9
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // r8
  __int64 v7; // r9
  char v8; // [rsp+20h] [rbp-5B8h]
  char v9; // [rsp+20h] [rbp-5B8h]
  char v10; // [rsp+24h] [rbp-5B4h]
  char v11; // [rsp+25h] [rbp-5B3h] BYREF
  char v12; // [rsp+26h] [rbp-5B2h] BYREF
  unsigned __int8 v13; // [rsp+27h] [rbp-5B1h]
  char v14; // [rsp+28h] [rbp-5B0h] BYREF
  char v15; // [rsp+29h] [rbp-5AFh] BYREF
  char v16; // [rsp+2Ah] [rbp-5AEh] BYREF
  unsigned __int8 v17; // [rsp+2Bh] [rbp-5ADh]
  __int64 v18; // [rsp+30h] [rbp-5A8h]
  int v19; // [rsp+38h] [rbp-5A0h]
  unsigned int v20; // [rsp+3Ch] [rbp-59Ch]
  unsigned __int64 v21; // [rsp+40h] [rbp-598h]
  __int64 v22; // [rsp+48h] [rbp-590h]
  __int64 v23; // [rsp+50h] [rbp-588h] BYREF
  __int64 v24; // [rsp+58h] [rbp-580h] BYREF
  __int64 v25; // [rsp+60h] [rbp-578h] BYREF
  __int64 v26; // [rsp+68h] [rbp-570h] BYREF
  __int64 v27; // [rsp+70h] [rbp-568h]
  __int64 v28; // [rsp+78h] [rbp-560h]
  __int64 v29; // [rsp+80h] [rbp-558h]
  void *v30; // [rsp+88h] [rbp-550h]
  __int64 v31; // [rsp+90h] [rbp-548h]
  void *v32; // [rsp+98h] [rbp-540h]
  __int64 *v33; // [rsp+A0h] [rbp-538h]
  LPVOID *v34; // [rsp+A8h] [rbp-530h]
  __int64 v35; // [rsp+B0h] [rbp-528h]
  __int64 *v36; // [rsp+B8h] [rbp-520h]
  void *v37; // [rsp+C0h] [rbp-518h]
  __int64 v38; // [rsp+C8h] [rbp-510h]
  __int64 v39; // [rsp+D0h] [rbp-508h]
  __int64 v40; // [rsp+D8h] [rbp-500h]
  __int64 v41; // [rsp+E0h] [rbp-4F8h]
  __int64 v42; // [rsp+E8h] [rbp-4F0h]
  __int64 v43; // [rsp+F0h] [rbp-4E8h]
  __int64 v44; // [rsp+F8h] [rbp-4E0h]
  __int64 v45; // [rsp+100h] [rbp-4D8h]
  __int64 v46; // [rsp+108h] [rbp-4D0h]
  __int64 v47; // [rsp+110h] [rbp-4C8h]
  __int64 *v48; // [rsp+118h] [rbp-4C0h]
  __int64 v49; // [rsp+120h] [rbp-4B8h]
  __int64 v50; // [rsp+128h] [rbp-4B0h]
  __int64 v51; // [rsp+130h] [rbp-4A8h]
  __int64 *v52; // [rsp+138h] [rbp-4A0h]
  __int64 v53; // [rsp+140h] [rbp-498h]
  _BYTE *v54; // [rsp+148h] [rbp-490h]
  __int64 v55; // [rsp+150h] [rbp-488h]
  __int64 v56; // [rsp+158h] [rbp-480h]
  _BYTE *v57; // [rsp+160h] [rbp-478h]
  __int64 v58; // [rsp+168h] [rbp-470h]
  __int64 v59; // [rsp+170h] [rbp-468h]
  unsigned __int64 *v60; // [rsp+178h] [rbp-460h]
  unsigned __int64 *v61; // [rsp+180h] [rbp-458h]
  __int64 v62; // [rsp+188h] [rbp-450h]
  __int64 v63; // [rsp+190h] [rbp-448h]
  unsigned __int64 *v64; // [rsp+198h] [rbp-440h]
  void (__fastcall *v65)(unsigned __int64 *, __int64, __int64); // [rsp+1A0h] [rbp-438h]
  __int64 v66; // [rsp+1A8h] [rbp-430h]
  double (__fastcall *v67)(_QWORD); // [rsp+1B0h] [rbp-428h]
  __int64 v68; // [rsp+1B8h] [rbp-420h]
  _BYTE *v69; // [rsp+1C0h] [rbp-418h]
  _QWORD *v70; // [rsp+1C8h] [rbp-410h]
  double (__fastcall *v71)(_QWORD, _QWORD); // [rsp+1D0h] [rbp-408h]
  _BYTE *v72; // [rsp+1D8h] [rbp-400h]
  _QWORD *v73; // [rsp+1E0h] [rbp-3F8h]
  _BYTE *v74; // [rsp+1E8h] [rbp-3F0h]
  _QWORD *v75; // [rsp+1F0h] [rbp-3E8h]
  __int64 v76; // [rsp+1F8h] [rbp-3E0h]
  _BYTE *v77; // [rsp+200h] [rbp-3D8h]
  __int64 v78; // [rsp+208h] [rbp-3D0h]
  __int64 v79; // [rsp+210h] [rbp-3C8h]
  _BYTE *v80; // [rsp+218h] [rbp-3C0h]
  __int64 v81; // [rsp+220h] [rbp-3B8h]
  __int64 v82; // [rsp+228h] [rbp-3B0h]
  __int64 v83; // [rsp+230h] [rbp-3A8h]
  void (__fastcall *v84)(__int64, __int64, __int64); // [rsp+238h] [rbp-3A0h]
  LPVOID v85[2]; // [rsp+240h] [rbp-398h] BYREF
  __int64 v86[3]; // [rsp+250h] [rbp-388h] BYREF
  _QWORD v87[4]; // [rsp+268h] [rbp-370h] BYREF
  _QWORD v88[4]; // [rsp+288h] [rbp-350h] BYREF
  _QWORD v89[4]; // [rsp+2A8h] [rbp-330h] BYREF
  _BYTE v90[32]; // [rsp+2C8h] [rbp-310h] BYREF
  __int64 v91; // [rsp+2E8h] [rbp-2F0h] BYREF
  _BYTE v92[8]; // [rsp+2F0h] [rbp-2E8h] BYREF
  __int64 v93; // [rsp+2F8h] [rbp-2E0h] BYREF
  __int64 v94; // [rsp+300h] [rbp-2D8h] BYREF
  __int64 v95; // [rsp+308h] [rbp-2D0h] BYREF
  _QWORD v96[4]; // [rsp+310h] [rbp-2C8h] BYREF
  __int64 v97[4]; // [rsp+330h] [rbp-2A8h] BYREF
  __int64 v98[4]; // [rsp+350h] [rbp-288h] BYREF
  _BYTE v99[32]; // [rsp+370h] [rbp-268h] BYREF
  __int64 v100[4]; // [rsp+390h] [rbp-248h] BYREF
  _BYTE v101[32]; // [rsp+3B0h] [rbp-228h] BYREF
  unsigned __int64 v102[3]; // [rsp+3D0h] [rbp-208h] BYREF
  _BYTE v103[32]; // [rsp+3E8h] [rbp-1F0h] BYREF
  _BYTE v104[32]; // [rsp+408h] [rbp-1D0h] BYREF
  _BYTE v105[32]; // [rsp+428h] [rbp-1B0h] BYREF
  _BYTE v106[32]; // [rsp+448h] [rbp-190h] BYREF
  _BYTE v107[32]; // [rsp+468h] [rbp-170h] BYREF
  _BYTE v108[32]; // [rsp+488h] [rbp-150h] BYREF
  _BYTE v109[40]; // [rsp+4A8h] [rbp-130h] BYREF
  _BYTE v110[152]; // [rsp+4D0h] [rbp-108h] BYREF
  _QWORD v111[14]; // [rsp+568h] [rbp-70h] BYREF

  v38 = *sub_1E5DCC1EAF0(a1, &v94);
  v39 = v38;
  v44 = v38;
  v11 = 13;
  v40 = *sub_1E5DCC1EAF0(a1, &v95);
  v41 = *sub_1E5DCC1EB10(a1, &v91);
  v42 = *(_QWORD *)sub_1E5DCCCD750(v92, v41, v40, &v11);
  v43 = v42;
  v45 = v42;
  sub_1E5DCC85730(a1, &v93, v42, v44);
  v21 = sub_1E5DCC794B0(a1, 0x20u, 0);
  if ( v21 == -1 )
  {
    v46 = sub_1E5DCC0F400((__int64)v99, (__int64)a1);
    v47 = v46;
    v8 = 1;
    v27 = v46;
  }
  else
  {
    v48 = sub_1E5DCC36AE0(a1, v98, 0, v21);
    v8 = 2;
    v27 = (__int64)v48;
  }
  v49 = v27;
  sub_1E5DCC0F3D0((__int64)v87, v27);
  if ( (v8 & 2) != 0 )
  {
    v8 &= ~2u;
    sub_1E5DCC06530(v98);
  }
  if ( (v8 & 1) != 0 )
  {
    v8 &= ~1u;
    sub_1E5DCC06530(v99);
  }
  if ( v21 == -1 )
  {
    v50 = sub_1E5DCC0CA20((__int64)v101, (__int64)&unk_1E5DD243C45);
    v51 = v50;
    v9 = v8 | 4;
    v28 = v50;
  }
  else
  {
    v52 = sub_1E5DCC36AE0(a1, v100, v21 + 1, 0xFFFFFFFFFFFFFFFFuLL);
    v9 = v8 | 8;
    v28 = (__int64)v52;
  }
  v53 = v28;
  sub_1E5DCC0F3D0((__int64)v89, v28);
  if ( (v9 & 8) != 0 )
  {
    v9 &= ~8u;
    sub_1E5DCC06530(v100);
  }
  if ( (v9 & 4) != 0 )
    sub_1E5DCC06530(v101);
  sub_1E5DCC29BD0(v86);
  sub_1E5DCC866F0((__int64)v110, v89, 3, 1);
  sub_1E5DCC0F4C0((__int64)v90);
  while ( 1 )
  {
    v29 = sub_1E5DCCCD7B0(v110, v90);
    if ( !sub_1E5DCC7A4D0(*(int *)(*(_QWORD *)v29 + 4LL) + v29) )
      break;
    sub_1E5DCC29BB0(v86, v90);
  }
  v30 = &unk_1E5DD769658;
  sub_1E5DCC616F0((_QWORD **)&unk_1E5DD769658, &v23);
  sub_1E5DCC616E0((__int64)v30, &v12);
  while ( !sub_1E5DCC616D0((__int64)&v23) )
  {
    v31 = sub_1E5DCC603C0(&v23);
    sub_1E5DCC0F400((__int64)v96, v31);
    if ( sub_1E5DCC120E0(v96, v87, v1, v2) )
    {
      v65 = *(void (__fastcall **)(unsigned __int64 *, __int64, __int64))(v31 + 32);
      v54 = v103;
      v55 = sub_1E5DCC0F400((__int64)v103, (__int64)v87);
      v56 = v55;
      v62 = v55;
      v57 = v104;
      v58 = sub_1E5DCC0F400((__int64)v104, (__int64)v89);
      v59 = v58;
      v63 = v58;
      v60 = v102;
      v61 = sub_1E5DCC793D0(v102, v86);
      v64 = v61;
      v65(v61, v63, v62);
      v13 = 1;
      sub_1E5DCC06530(v96);
      sub_1E5DCC06530(v90);
      sub_1E5DCC79590((__int64)v111);
      sub_1E5DCC377E0(v111);
      sub_1E5DCC29BC0(v86);
      sub_1E5DCC06530(v89);
      sub_1E5DCC06530(v87);
      sub_1E5DCC06530(a1);
      return v13;
    }
    sub_1E5DCC06530(v96);
    sub_1E5DCC616B0();
  }
  v10 = 0;
  v32 = &unk_1E5DD7695C8;
  sub_1E5DCC616F0((_QWORD **)&unk_1E5DD7695C8, &v24);
  sub_1E5DCC616E0((__int64)v32, &v14);
  while ( !sub_1E5DCC616D0((__int64)&v24) )
  {
    v33 = (__int64 *)sub_1E5DCC603C0(&v24);
    v18 = sub_1E5DCC57140(*v33);
    if ( v18 )
    {
      sub_1E5DCCCDAA0(v85, v33 + 1);
      v34 = v85;
      sub_1E5DCC616F0((_QWORD **)v85, &v25);
      sub_1E5DCC616E0((__int64)v34, &v15);
      while ( !sub_1E5DCC616D0((__int64)&v25) )
      {
        v35 = sub_1E5DCC603C0(&v25);
        sub_1E5DCC0F400((__int64)v88, v35);
        if ( !sub_1E5DCC120E0(v88, v87, v4, v5) )
          goto LABEL_39;
        v10 = 1;
        v20 = *(_DWORD *)(v35 + 32);
        sub_1E5DCC55970(v18, v20);
        sub_1E5DCC55E50(v18);
        v19 = 0;
        v36 = v86;
        v22 = sub_1E5DCC0EAB0((__int64)v86);
        v66 = sub_1E5DCC0EAA0((__int64)v36);
        while ( v22 != v66 )
        {
          v68 = v22;
          v67 = qword_1E5DD3EA590;
          ++v19;
          qword_1E5DD3EA590(v18);
          v69 = v105;
          v70 = (_QWORD *)sub_1E5DCC0F400((__int64)v105, v68);
          sub_1E5DCC55850(v18, v70);
          v71 = qword_1E5DD3EA468;
          qword_1E5DD3EA468(v18, 4294967293LL);
          v22 += 32;
        }
        v72 = v106;
        v73 = (_QWORD *)sub_1E5DCC0F400((__int64)v106, (__int64)v89);
        sub_1E5DCC55850(v18, v73);
        v74 = v107;
        v75 = (_QWORD *)sub_1E5DCC0F400((__int64)v107, (__int64)v87);
        sub_1E5DCC55850(v18, v75);
        if ( (unsigned int)sub_1E5DCC55730(v18, 3u, 0) )
        {
          sub_1E5DCC557E0(v97, v18, 0xFFFFFFFF);
          sub_1E5DCC55E80(v18, 1u);
          v37 = &unk_1E5DD7695B8;
          sub_1E5DCC616F0((_QWORD **)&unk_1E5DD7695B8, &v26);
          sub_1E5DCC616E0((__int64)v37, &v16);
          while ( !sub_1E5DCC616D0((__int64)&v26) )
          {
            v76 = sub_1E5DCC603C0(&v26);
            v84 = *(void (__fastcall **)(__int64, __int64, __int64))(v76 + 32);
            v77 = v108;
            v78 = sub_1E5DCC0F400((__int64)v108, (__int64)v97);
            v79 = v78;
            v82 = v78;
            v80 = v109;
            v81 = sub_1E5DCC0F400((__int64)v109, (__int64)v88);
            v83 = v81;
            v84(v18, v81, v82);
            sub_1E5DCC616B0();
          }
          sub_1E5DCC530D0(v18, v20);
          sub_1E5DCC610B0((__int64 *)v85, v88, v6, v7);
          sub_1E5DCC06530(v97);
          sub_1E5DCC06530(v88);
        }
        else
        {
LABEL_39:
          sub_1E5DCC06530(v88);
        }
        sub_1E5DCC616B0();
      }
      sub_1E5DCC603D0(v85);
    }
    sub_1E5DCC616B0();
  }
  v17 = v10;
  sub_1E5DCC06530(v90);
  sub_1E5DCC79590((__int64)v111);
  sub_1E5DCC377E0(v111);
  sub_1E5DCC29BC0(v86);
  sub_1E5DCC06530(v89);
  sub_1E5DCC06530(v87);
  sub_1E5DCC06530(a1);
  return v17;
}

