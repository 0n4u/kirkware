// RVA 0x9bb80  size 3512 B  kind function
// class -
// symbol sub_1E5DCC9BB80  category unclassified
// body is Hex-Rays output, unmodified: 0009bb80.c
// RVA 0x9BB80  EA 0x1E5DCC9BB80  size 3512
// name sub_1E5DCC9BB80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC9BB80(__int64 a1, unsigned int a2, unsigned int a3)
{
  __int64 v4; // [rsp+30h] [rbp-3B8h]
  signed int v5; // [rsp+38h] [rbp-3B0h]
  signed int v6; // [rsp+3Ch] [rbp-3ACh]
  __int64 v7; // [rsp+40h] [rbp-3A8h]
  unsigned __int8 v8; // [rsp+4Ah] [rbp-39Eh]
  unsigned __int8 v9; // [rsp+4Ch] [rbp-39Ch]
  unsigned __int8 v10; // [rsp+4Eh] [rbp-39Ah]
  __int64 v11; // [rsp+50h] [rbp-398h]
  signed int k; // [rsp+58h] [rbp-390h]
  signed int v13; // [rsp+5Ch] [rbp-38Ch]
  signed int ii; // [rsp+60h] [rbp-388h]
  signed int v15; // [rsp+64h] [rbp-384h]
  signed int kk; // [rsp+68h] [rbp-380h]
  signed int nn; // [rsp+6Ch] [rbp-37Ch]
  signed int i2; // [rsp+70h] [rbp-378h]
  signed int i4; // [rsp+74h] [rbp-374h]
  int jj; // [rsp+78h] [rbp-370h]
  int i1; // [rsp+7Ch] [rbp-36Ch]
  int n; // [rsp+80h] [rbp-368h]
  int v23; // [rsp+84h] [rbp-364h]
  int mm; // [rsp+88h] [rbp-360h]
  int v25; // [rsp+8Ch] [rbp-35Ch]
  int i3; // [rsp+90h] [rbp-358h]
  int i; // [rsp+94h] [rbp-354h]
  int j; // [rsp+98h] [rbp-350h]
  int m; // [rsp+9Ch] [rbp-34Ch]
  __int64 v30; // [rsp+A0h] [rbp-348h]
  __int64 v31; // [rsp+B8h] [rbp-330h]
  __int64 v32; // [rsp+C0h] [rbp-328h]
  __int64 v33; // [rsp+C8h] [rbp-320h]
  __int64 v34; // [rsp+D0h] [rbp-318h]
  _QWORD v35[4]; // [rsp+E0h] [rbp-308h] BYREF
  _QWORD *v36; // [rsp+100h] [rbp-2E8h]
  __int64 (__fastcall *v37)(_QWORD, _QWORD, _QWORD); // [rsp+108h] [rbp-2E0h]
  __int64 v38; // [rsp+110h] [rbp-2D8h]
  __int64 v39; // [rsp+118h] [rbp-2D0h]
  __int64 v40; // [rsp+120h] [rbp-2C8h]
  _BYTE *v41; // [rsp+128h] [rbp-2C0h]
  __int64 v42; // [rsp+130h] [rbp-2B8h]
  __int64 v43; // [rsp+138h] [rbp-2B0h]
  __int64 (__fastcall *v44)(_QWORD, _QWORD); // [rsp+140h] [rbp-2A8h]
  _BYTE *v45; // [rsp+148h] [rbp-2A0h]
  __int64 v46; // [rsp+150h] [rbp-298h]
  __int64 v47; // [rsp+158h] [rbp-290h]
  __int64 (__fastcall *v48)(_QWORD, _QWORD); // [rsp+160h] [rbp-288h]
  void (__fastcall *v49)(__int64, _QWORD); // [rsp+168h] [rbp-280h]
  _BYTE *v50; // [rsp+170h] [rbp-278h]
  __int64 v51; // [rsp+178h] [rbp-270h]
  __int64 v52; // [rsp+180h] [rbp-268h]
  _BYTE *v53; // [rsp+188h] [rbp-260h]
  _QWORD *v54; // [rsp+190h] [rbp-258h]
  __int64 (__fastcall *v55)(_QWORD, _QWORD); // [rsp+198h] [rbp-250h]
  _BYTE *v56; // [rsp+1A0h] [rbp-248h]
  __int64 v57; // [rsp+1A8h] [rbp-240h]
  __int64 v58; // [rsp+1B0h] [rbp-238h]
  __int64 (__fastcall *v59)(_QWORD, _QWORD); // [rsp+1B8h] [rbp-230h]
  void (__fastcall *v60)(__int64, _QWORD); // [rsp+1C0h] [rbp-228h]
  _BYTE *v61; // [rsp+1C8h] [rbp-220h]
  __int64 v62; // [rsp+1D0h] [rbp-218h]
  __int64 v63; // [rsp+1D8h] [rbp-210h]
  _BYTE *v64; // [rsp+1E0h] [rbp-208h]
  __int64 v65; // [rsp+1E8h] [rbp-200h]
  __int64 v66; // [rsp+1F0h] [rbp-1F8h]
  __int64 (__fastcall *v67)(_QWORD, _QWORD, _QWORD); // [rsp+1F8h] [rbp-1F0h]
  __int64 (__fastcall *v68)(_QWORD, _QWORD); // [rsp+200h] [rbp-1E8h]
  void (__fastcall *v69)(__int64, _QWORD); // [rsp+208h] [rbp-1E0h]
  _BYTE *v70; // [rsp+210h] [rbp-1D8h]
  __int64 v71; // [rsp+218h] [rbp-1D0h]
  __int64 v72; // [rsp+220h] [rbp-1C8h]
  _BYTE *v73; // [rsp+228h] [rbp-1C0h]
  _QWORD *v74; // [rsp+230h] [rbp-1B8h]
  _BYTE *v75; // [rsp+238h] [rbp-1B0h]
  __int64 v76; // [rsp+240h] [rbp-1A8h]
  __int64 v77; // [rsp+248h] [rbp-1A0h]
  __int64 (__fastcall *v78)(_QWORD, _QWORD, _QWORD); // [rsp+250h] [rbp-198h]
  __int64 (__fastcall *v79)(_QWORD, _QWORD); // [rsp+258h] [rbp-190h]
  void (__fastcall *v80)(__int64, _QWORD); // [rsp+260h] [rbp-188h]
  __int64 (__fastcall *v81)(_QWORD, _QWORD, _QWORD); // [rsp+268h] [rbp-180h]
  __int64 (__fastcall *v82)(_QWORD, _QWORD, _QWORD); // [rsp+270h] [rbp-178h]
  _BYTE v83[32]; // [rsp+278h] [rbp-170h] BYREF
  _BYTE v84[32]; // [rsp+298h] [rbp-150h] BYREF
  _BYTE v85[32]; // [rsp+2B8h] [rbp-130h] BYREF
  _BYTE v86[32]; // [rsp+2D8h] [rbp-110h] BYREF
  _BYTE v87[32]; // [rsp+2F8h] [rbp-F0h] BYREF
  _BYTE v88[32]; // [rsp+318h] [rbp-D0h] BYREF
  _BYTE v89[32]; // [rsp+338h] [rbp-B0h] BYREF
  _BYTE v90[32]; // [rsp+358h] [rbp-90h] BYREF
  _BYTE v91[32]; // [rsp+378h] [rbp-70h] BYREF
  _BYTE v92[32]; // [rsp+398h] [rbp-50h] BYREF
  _BYTE v93[48]; // [rsp+3B8h] [rbp-30h] BYREF

  if ( !byte_1E5DD3EA0B8 )
  {
    v82 = qword_1E5DD3EA610;
    return qword_1E5DD3EA610(a1, a2, a3);
  }
  byte_1E5DD3EA0B8 = 0;
  v35[3] = v83;
  v36 = (_QWORD *)sub_1E5DCC0CA20((__int64)v83, (__int64)"client");
  v7 = LookupStringKeyedValue(v36);
  if ( !v7 )
  {
    v37 = qword_1E5DD3EA610;
    return qword_1E5DD3EA610(a1, a2, a3);
  }
  v38 = v7;
  v11 = *(_QWORD *)(v7 + 120);
  sub_1E5DCC57020(v35);
  v30 = sub_1E5DCC0EAB0((__int64)v35);
  v39 = bxz::detail::bz_stream_wrapper::vfunc5((__int64)v35);
  while ( 1 )
  {
    if ( v30 == v39 )
    {
      v81 = qword_1E5DD3EA610;
      v10 = qword_1E5DD3EA610(a1, a2, a3);
      sub_1E5DCC0EAC0(v35);
      return v10;
    }
    v40 = v30;
    v4 = *(_QWORD *)(v30 + 32);
    if ( v4 == v7 )
    {
      v41 = v84;
      v42 = sub_1E5DCC0F400((__int64)v84, (__int64)qword_1E5DD2FA5C0);
      v43 = v42;
      if ( (unsigned __int8)sub_1E5DCD4CB00(qword_1E5DD7696C0, v4, v42) )
      {
        for ( i = 0; i < (int)a2; ++i )
        {
          v44 = qword_1E5DD3EA168;
          qword_1E5DD3EA168(v4, -a2);
        }
        v45 = v85;
        v46 = sub_1E5DCC0F400((__int64)v85, (__int64)qword_1E5DD2FA5C0);
        v47 = v46;
        v13 = sub_1E5DCD4D410(qword_1E5DD7696C0, v4, v46, a2, a3);
        if ( v13 > 0 )
        {
          if ( !sub_1E5DCC55BA0(v4, 0xFFFFFFFF) )
          {
            for ( j = 0; j < (int)(a2 + 3); ++j )
            {
              v48 = qword_1E5DD3EA138;
              qword_1E5DD3EA138(v7, (unsigned int)-(v13 + 1));
            }
            for ( k = 0; k < v13; ++k )
            {
              v31 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 560LL))(v11);
              v49 = *(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v31 + 8LL);
              v49(v31, (unsigned int)-(k + 1));
              *(_QWORD *)(v11 + 8LL * (k + 9)) = v31;
            }
            sub_1E5DCC55E80(v7, v13);
            sub_1E5DCC0EAC0(v35);
            return 1;
          }
          sub_1E5DCC55E80(v4, v13);
        }
      }
      v50 = v86;
      v51 = sub_1E5DCC0CA20((__int64)v86, (__int64)"any");
      v52 = v51;
      if ( (unsigned __int8)sub_1E5DCD4CB00(qword_1E5DD7696C0, v4, v51) )
      {
        v53 = v87;
        v54 = (_QWORD *)sub_1E5DCC0F400((__int64)v87, (__int64)qword_1E5DD2FA5C0);
        sub_1E5DCC55850(v4, v54);
        for ( m = 0; m < (int)a2; ++m )
        {
          v55 = qword_1E5DD3EA168;
          qword_1E5DD3EA168(v4, -(a2 + 1));
        }
        v56 = v88;
        v57 = sub_1E5DCC0CA20((__int64)v88, (__int64)"any");
        v58 = v57;
        v15 = sub_1E5DCD4D410(qword_1E5DD7696C0, v4, v57, a2 + 1, a3);
        if ( v15 > 0 )
        {
          if ( !sub_1E5DCC55BA0(v4, 0xFFFFFFFF) )
          {
            for ( n = 0; n < (int)(a2 + 3); ++n )
            {
              v59 = qword_1E5DD3EA138;
              qword_1E5DD3EA138(v7, (unsigned int)-(v15 + 1));
            }
            for ( ii = 0; ii < v15; ++ii )
            {
              v32 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 560LL))(v11);
              v60 = *(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v32 + 8LL);
              v60(v32, (unsigned int)-(ii + 1));
              *(_QWORD *)(v11 + 8LL * (ii + 9)) = v32;
            }
            sub_1E5DCC55E80(v7, v15);
            sub_1E5DCC0EAC0(v35);
            return 1;
          }
          sub_1E5DCC55E80(v4, v15);
        }
      }
      goto LABEL_6;
    }
    v61 = v89;
    v62 = sub_1E5DCC0F400((__int64)v89, (__int64)qword_1E5DD2FA5C0);
    v63 = v62;
    if ( (unsigned __int8)sub_1E5DCD4CB00(qword_1E5DD7696C0, v4, v62) )
    {
      v23 = 0;
      for ( jj = 0; jj < (int)a2; ++jj )
      {
        if ( !(unsigned int)sub_1E5DCC58410(v7, v4, jj - a2, 1u) )
          ++v23;
      }
      v64 = v90;
      v65 = sub_1E5DCC0F400((__int64)v90, (__int64)qword_1E5DD2FA5C0);
      v66 = v65;
      v5 = sub_1E5DCD4D410(qword_1E5DD7696C0, v4, v65, v23, a3);
      if ( v5 > 0 )
      {
        if ( !sub_1E5DCC55BA0(v4, 0xFFFFFFFF) )
        {
          for ( kk = 0; kk < v5; ++kk )
          {
            if ( (unsigned int)sub_1E5DCC58410(v4, v7, kk - v5, 1u) )
            {
              sub_1E5DCC55E80(v4, v5);
              sub_1E5DCC55E80(v7, kk);
              v67 = qword_1E5DD3EA610;
              v8 = qword_1E5DD3EA610(a1, a2, a3);
              sub_1E5DCC0EAC0(v35);
              return v8;
            }
          }
          for ( mm = 0; mm < (int)(a2 + 3); ++mm )
          {
            v68 = qword_1E5DD3EA138;
            qword_1E5DD3EA138(v7, (unsigned int)-(v5 + 1));
          }
          for ( nn = 0; nn < v5; ++nn )
          {
            v33 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 560LL))(v11);
            v69 = *(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v33 + 8LL);
            v69(v33, (unsigned int)-(nn + 1));
            *(_QWORD *)(v11 + 8LL * (nn + 9)) = v33;
          }
          sub_1E5DCC55E80(v7, v5);
          sub_1E5DCC55E80(v4, v5);
          sub_1E5DCC0EAC0(v35);
          return 1;
        }
        sub_1E5DCC55E80(v4, v5);
      }
    }
    v70 = v91;
    v71 = sub_1E5DCC0CA20((__int64)v91, (__int64)"any");
    v72 = v71;
    if ( (unsigned __int8)sub_1E5DCD4CB00(qword_1E5DD7696C0, v4, v71) )
    {
      v73 = v92;
      v74 = (_QWORD *)sub_1E5DCC0F400((__int64)v92, (__int64)qword_1E5DD2FA5C0);
      sub_1E5DCC55850(v4, v74);
      v25 = 0;
      for ( i1 = 0; i1 < (int)a2; ++i1 )
      {
        if ( !(unsigned int)sub_1E5DCC58410(v7, v4, i1 - a2, 1u) )
          ++v25;
      }
      v75 = v93;
      v76 = sub_1E5DCC0CA20((__int64)v93, (__int64)"any");
      v77 = v76;
      v6 = sub_1E5DCD4D410(qword_1E5DD7696C0, v4, v76, v25 + 1, a3);
      if ( v6 > 0 )
        break;
    }
LABEL_6:
    v30 += 40;
  }
  if ( sub_1E5DCC55BA0(v4, 0xFFFFFFFF) )
  {
    sub_1E5DCC55E80(v4, v6);
    goto LABEL_6;
  }
  for ( i2 = 0; i2 < v6; ++i2 )
  {
    if ( (unsigned int)sub_1E5DCC58410(v4, v7, i2 - v6, 1u) )
    {
      sub_1E5DCC55E80(v4, v6);
      sub_1E5DCC55E80(v7, i2);
      v78 = qword_1E5DD3EA610;
      v9 = qword_1E5DD3EA610(a1, a2, a3);
      sub_1E5DCC0EAC0(v35);
      return v9;
    }
  }
  for ( i3 = 0; i3 < (int)(a2 + 3); ++i3 )
  {
    v79 = qword_1E5DD3EA138;
    qword_1E5DD3EA138(v7, (unsigned int)-(v6 + 1));
  }
  for ( i4 = 0; i4 < v6; ++i4 )
  {
    v34 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 560LL))(v11);
    v80 = *(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v34 + 8LL);
    v80(v34, (unsigned int)-(i4 + 1));
    *(_QWORD *)(v11 + 8LL * (i4 + 9)) = v34;
  }
  sub_1E5DCC55E80(v7, v6);
  sub_1E5DCC55E80(v4, v6);
  sub_1E5DCC0EAC0(v35);
  return 1;
}

