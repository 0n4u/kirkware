// RVA 0x72b00  size 2490 B  kind function
// class -
// symbol sub_1E5DCC72B00  category unclassified
// body is Hex-Rays output, unmodified: 00072b00.c
// RVA 0x72B00  EA 0x1E5DCC72B00  size 2490
// name sub_1E5DCC72B00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC72B00(__int64 a1)
{
  double v2; // xmm0_8
  unsigned __int64 v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // rdx
  unsigned int v12; // [rsp+20h] [rbp-3A8h]
  __int64 v13; // [rsp+28h] [rbp-3A0h]
  unsigned int i; // [rsp+30h] [rbp-398h]
  int j; // [rsp+34h] [rbp-394h]
  char v16; // [rsp+38h] [rbp-390h] BYREF
  char v17; // [rsp+39h] [rbp-38Fh] BYREF
  char v18; // [rsp+3Ah] [rbp-38Eh] BYREF
  char v19; // [rsp+3Bh] [rbp-38Dh] BYREF
  _BYTE v20[4]; // [rsp+3Ch] [rbp-38Ch] BYREF
  unsigned int v21; // [rsp+40h] [rbp-388h]
  unsigned int v22; // [rsp+44h] [rbp-384h]
  unsigned int v23; // [rsp+48h] [rbp-380h]
  unsigned __int64 v24; // [rsp+50h] [rbp-378h]
  __int64 v25; // [rsp+58h] [rbp-370h]
  int v26; // [rsp+60h] [rbp-368h]
  unsigned int v27; // [rsp+64h] [rbp-364h]
  int v28; // [rsp+68h] [rbp-360h]
  int v29; // [rsp+6Ch] [rbp-35Ch]
  int v30; // [rsp+70h] [rbp-358h]
  int v31; // [rsp+74h] [rbp-354h]
  unsigned int v32; // [rsp+78h] [rbp-350h]
  __int64 *v33; // [rsp+80h] [rbp-348h]
  unsigned __int64 v34; // [rsp+88h] [rbp-340h]
  _QWORD *v35; // [rsp+90h] [rbp-338h]
  unsigned __int64 v36; // [rsp+98h] [rbp-330h]
  __int64 v37; // [rsp+A0h] [rbp-328h]
  int v38; // [rsp+A8h] [rbp-320h]
  __int64 (*v39)(_QWORD, const char *, ...); // [rsp+B0h] [rbp-318h]
  __int64 (__fastcall *v40)(_QWORD, _QWORD); // [rsp+B8h] [rbp-310h]
  _QWORD *v41; // [rsp+C0h] [rbp-308h]
  __int64 (__fastcall *v42)(_QWORD, _QWORD); // [rsp+C8h] [rbp-300h]
  double (__fastcall *v43)(_QWORD, _QWORD); // [rsp+D0h] [rbp-2F8h]
  __int64 v44; // [rsp+D8h] [rbp-2F0h]
  __int64 *v45; // [rsp+E0h] [rbp-2E8h]
  __int64 v46; // [rsp+E8h] [rbp-2E0h]
  __int64 v47; // [rsp+F0h] [rbp-2D8h]
  __int64 v48; // [rsp+F8h] [rbp-2D0h]
  __int64 v49; // [rsp+100h] [rbp-2C8h]
  __int64 *v50; // [rsp+108h] [rbp-2C0h]
  unsigned __int64 v51; // [rsp+110h] [rbp-2B8h]
  unsigned __int64 v52; // [rsp+118h] [rbp-2B0h]
  __int64 *v53; // [rsp+120h] [rbp-2A8h]
  __int64 v54; // [rsp+128h] [rbp-2A0h]
  __int64 v55; // [rsp+130h] [rbp-298h]
  __int64 v56; // [rsp+138h] [rbp-290h]
  __int64 v57; // [rsp+140h] [rbp-288h]
  __int64 v58; // [rsp+148h] [rbp-280h]
  __int64 *v59; // [rsp+150h] [rbp-278h]
  unsigned __int64 v60; // [rsp+158h] [rbp-270h]
  unsigned __int64 v61; // [rsp+160h] [rbp-268h]
  __int64 *v62; // [rsp+168h] [rbp-260h]
  __int64 v63; // [rsp+170h] [rbp-258h]
  __int64 v64; // [rsp+178h] [rbp-250h]
  __int64 v65; // [rsp+180h] [rbp-248h]
  __int64 v66; // [rsp+188h] [rbp-240h]
  __int64 *v67; // [rsp+190h] [rbp-238h]
  __int64 *v68; // [rsp+198h] [rbp-230h]
  __int64 v69; // [rsp+1A0h] [rbp-228h]
  __int64 v70; // [rsp+1A8h] [rbp-220h]
  __int64 v71; // [rsp+1B0h] [rbp-218h]
  __int64 v72; // [rsp+1B8h] [rbp-210h]
  __int64 v73; // [rsp+1C0h] [rbp-208h]
  __int64 *v74; // [rsp+1C8h] [rbp-200h]
  __int64 *v75; // [rsp+1D0h] [rbp-1F8h]
  __int64 v76; // [rsp+1D8h] [rbp-1F0h]
  __int64 v77; // [rsp+1E0h] [rbp-1E8h]
  __int64 v78; // [rsp+1E8h] [rbp-1E0h]
  __int64 v79; // [rsp+1F0h] [rbp-1D8h]
  __int64 *v80; // [rsp+1F8h] [rbp-1D0h]
  _BYTE *v81; // [rsp+200h] [rbp-1C8h]
  _QWORD *v82; // [rsp+208h] [rbp-1C0h]
  _BYTE v83[32]; // [rsp+210h] [rbp-1B8h] BYREF
  _BYTE v84[16]; // [rsp+230h] [rbp-198h] BYREF
  _BYTE v85[16]; // [rsp+240h] [rbp-188h] BYREF
  _BYTE v86[16]; // [rsp+250h] [rbp-178h] BYREF
  _BYTE v87[16]; // [rsp+260h] [rbp-168h] BYREF
  _BYTE v88[16]; // [rsp+270h] [rbp-158h] BYREF
  _QWORD v89[4]; // [rsp+280h] [rbp-148h] BYREF
  _BYTE v90[16]; // [rsp+2A0h] [rbp-128h] BYREF
  __int64 v91[17]; // [rsp+2B0h] [rbp-118h] BYREF
  _QWORD v92[13]; // [rsp+338h] [rbp-90h] BYREF
  _BYTE v93[40]; // [rsp+3A0h] [rbp-28h] BYREF

  v38 = 0;
  if ( sub_1E5DCC55DB0(a1, 1u) || sub_1E5DCC55D40(a1, 1u) )
  {
    sub_1E5DCC0CA20((__int64)v83, (__int64)"ocu");
    v40 = qword_1E5DD3EA118;
    if ( (unsigned int)qword_1E5DD3EA118(a1, 2) )
    {
      v41 = sub_1E5DCC557E0(v89, a1, 2u);
      sub_1E5DCC1EB30((__int64)v83, (__int64)v41);
      std::string::_string(v89);
    }
    v24 = 20;
    v42 = qword_1E5DD3EA130;
    if ( (unsigned int)qword_1E5DD3EA130(a1, 3) )
    {
      v43 = qword_1E5DD3EA128;
      v2 = qword_1E5DD3EA128(a1, 3);
      v3 = 0;
      if ( v2 >= 9.223372036854776e18 )
      {
        v2 = v2 - 9.223372036854776e18;
        if ( v2 < 9.223372036854776e18 )
          v3 = 0x8000000000000000uLL;
      }
      v24 = v3 + (unsigned int)(int)v2;
    }
    v35 = (_QWORD *)sub_1E5DCC55920(a1, 1);
    v25 = 0;
    sub_1E5DCC79690(v90, 1);
    if ( sub_1E5DCC55DB0(a1, 1u) )
    {
      v13 = *v35 & 0x7FFFFFFFFFFFLL;
      sub_1E5DCC35AF0(v91, (__int64)"P");
    }
    else
    {
      v25 = *v35 & 0x7FFFFFFFFFFFLL;
      v13 = *(_QWORD *)(v25 + 32) - 104LL;
      sub_1E5DCC35AF0(v91, (__int64)"F");
    }
    LOBYTE(v4) = 111;
    if ( sub_1E5DCC794B0(v83, v4, 0) != -1 )
    {
      sub_1E5DCC35AF0(v91, (__int64)"OP");
      v44 = v13 + 104;
      for ( i = 0; ; ++i )
      {
        v36 = *(unsigned int *)(v13 + 12) >= v24 ? v24 : *(unsigned int *)(v13 + 12);
        if ( i >= v36 )
          break;
        v28 = *(_DWORD *)(v44 + 4LL * i);
        v26 = (unsigned __int8)v28;
        if ( (unsigned __int8)v28 < 0x61u )
        {
          v45 = v91;
          v47 = sub_1E5DCC79810(v91, sub_1E5DCC6BD00);
          v46 = sub_1E5DD0A0C5C(v84, 2);
          v49 = sub_1E5DCC78E80(v47, v46);
          LOBYTE(v6) = 48;
          v48 = sub_1E5DCC78EB0(&v16, v6);
          v50 = (__int64 *)sub_1E5DCC78EC0(v49, v48);
          sub_1E5DCC37340(v50);
        }
      }
    }
    v27 = *(_DWORD *)(v13 + 52);
    v21 = *(_DWORD *)(v13 + 48);
    LOBYTE(v5) = 99;
    if ( sub_1E5DCC794B0(v83, v5, 0) != -1 && v21 + v27 )
    {
      sub_1E5DCC35AF0(v91, (__int64)"CT");
      v12 = 0;
      v33 = (__int64 *)(*(_QWORD *)(v13 + 32) - 8LL * v21);
      v22 = 0;
      while ( v22 < v21 )
      {
        v58 = *v33;
        v52 = v12;
        v51 = v24;
        ++v12;
        if ( v52 >= v24 )
          break;
        v53 = v91;
        v55 = sub_1E5DCC79810(v91, sub_1E5DCC6BD00);
        v54 = sub_1E5DD0A0C5C(v85, 2);
        v57 = sub_1E5DCC78E80(v55, v54);
        LOBYTE(v8) = 48;
        v56 = sub_1E5DCC78EB0(&v17, v8);
        v59 = (__int64 *)sub_1E5DCC78EC0(v57, v56);
        v29 = *(unsigned __int8 *)(v58 + 9);
        sub_1E5DCC37340(v59);
        ++v22;
        ++v33;
      }
      v37 = *(_QWORD *)(v13 + 32);
      v23 = 0;
      while ( v23 < v27 )
      {
        v61 = v12;
        v60 = v24;
        ++v12;
        if ( v61 >= v24 )
          break;
        v62 = v91;
        v64 = sub_1E5DCC79810(v91, sub_1E5DCC6BD00);
        v63 = sub_1E5DD0A0C5C(v86, 2);
        v66 = sub_1E5DCC78E80(v64, v63);
        LOBYTE(v9) = 48;
        v65 = sub_1E5DCC78EB0(&v18, v9);
        v67 = (__int64 *)sub_1E5DCC78EC0(v66, v65);
        sub_1E5DCC37340(v67);
        ++v23;
        v37 += 8;
      }
    }
    if ( v25 )
    {
      LOBYTE(v7) = 117;
      if ( sub_1E5DCC794B0(v83, v7, 0) != -1 && *(_BYTE *)(v25 + 11) )
      {
        sub_1E5DCC35AF0(v91, (__int64)"UT");
        for ( j = 0; ; ++j )
        {
          v34 = *(unsigned __int8 *)(v25 + 11) >= v24 ? v24 : *(unsigned __int8 *)(v25 + 11);
          if ( j >= v34 )
            break;
          v73 = *(_QWORD *)(v25 + 8LL * j + 40);
          v68 = v91;
          v70 = sub_1E5DCC79810(v91, sub_1E5DCC6BD00);
          v69 = sub_1E5DD0A0C5C(v87, 2);
          v72 = sub_1E5DCC78E80(v70, v69);
          LOBYTE(v10) = 48;
          v71 = sub_1E5DCC78EB0(&v19, v10);
          v74 = (__int64 *)sub_1E5DCC78EC0(v72, v71);
          v30 = (unsigned __int8)~(**(__int64 **)(v73 + 32) >> 47);
          sub_1E5DCC37340(v74);
        }
      }
    }
    else
    {
      LOBYTE(v7) = 117;
      if ( sub_1E5DCC794B0(v83, v7, 0) != -1 && *(_BYTE *)(v13 + 60) )
      {
        v75 = sub_1E5DCC35AF0(v91, (__int64)"UT");
        v77 = sub_1E5DCC79810(v75, sub_1E5DCC6BD00);
        v76 = sub_1E5DD0A0C5C(v88, 2);
        v79 = sub_1E5DCC78E80(v77, v76);
        LOBYTE(v11) = 48;
        v78 = sub_1E5DCC78EB0(v20, v11);
        v80 = (__int64 *)sub_1E5DCC78EC0(v79, v78);
        v31 = *(unsigned __int8 *)(v13 + 60);
        sub_1E5DCC37340(v80);
      }
    }
    v81 = v93;
    v82 = (_QWORD *)sub_1E5DCC79570(v90, v93);
    sub_1E5DCC55850(a1, v82);
    v32 = 1;
    sub_1E5DCC79590(v92);
    sub_1E5DCC377E0(v92);
    std::string::_string(v83);
    return v32;
  }
  else
  {
    v39 = qword_1E5DD3EA218;
    qword_1E5DD3EA218(a1, "expected lfunction or proto");
    return 0;
  }
}

