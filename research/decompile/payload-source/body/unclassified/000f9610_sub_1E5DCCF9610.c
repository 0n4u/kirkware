// RVA 0xf9610  size 1390 B  kind function
// class -
// symbol sub_1E5DCCF9610  category unclassified
// body is Hex-Rays output, unmodified: 000f9610.c
// RVA 0xF9610  EA 0x1E5DCCF9610  size 1390
// name sub_1E5DCCF9610
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCF9610(__int64 a1)
{
  unsigned int v1; // eax
  unsigned int v3; // eax
  __int64 v4; // [rsp+20h] [rbp-3B8h]
  int v5; // [rsp+2Ch] [rbp-3ACh]
  _QWORD v6[4]; // [rsp+38h] [rbp-3A0h] BYREF
  __int64 v7; // [rsp+58h] [rbp-380h]
  _BYTE *v8; // [rsp+60h] [rbp-378h]
  _QWORD *v9; // [rsp+68h] [rbp-370h]
  _QWORD *v10; // [rsp+70h] [rbp-368h]
  _BYTE *v11; // [rsp+78h] [rbp-360h]
  _QWORD *v12; // [rsp+80h] [rbp-358h]
  _QWORD *v13; // [rsp+88h] [rbp-350h]
  _QWORD *v14; // [rsp+90h] [rbp-348h]
  _BYTE *v15; // [rsp+98h] [rbp-340h]
  _QWORD *v16; // [rsp+A0h] [rbp-338h]
  _QWORD *v17; // [rsp+A8h] [rbp-330h]
  _BYTE *v18; // [rsp+B0h] [rbp-328h]
  _QWORD *v19; // [rsp+B8h] [rbp-320h]
  _QWORD *v20; // [rsp+C0h] [rbp-318h]
  _QWORD *v21; // [rsp+C8h] [rbp-310h]
  _BYTE *v22; // [rsp+D0h] [rbp-308h]
  size_t *v23; // [rsp+D8h] [rbp-300h]
  size_t *v24; // [rsp+E0h] [rbp-2F8h]
  _BYTE *v25; // [rsp+E8h] [rbp-2F0h]
  _QWORD *v26; // [rsp+F0h] [rbp-2E8h]
  size_t *v27; // [rsp+F8h] [rbp-2E0h]
  _QWORD *v28; // [rsp+100h] [rbp-2D8h]
  _BYTE *v29; // [rsp+108h] [rbp-2D0h]
  _QWORD *v30; // [rsp+110h] [rbp-2C8h]
  _QWORD *v31; // [rsp+118h] [rbp-2C0h]
  _BYTE *v32; // [rsp+120h] [rbp-2B8h]
  _QWORD *v33; // [rsp+128h] [rbp-2B0h]
  _QWORD *v34; // [rsp+130h] [rbp-2A8h]
  _QWORD *v35; // [rsp+138h] [rbp-2A0h]
  _BYTE *v36; // [rsp+140h] [rbp-298h]
  _QWORD *v37; // [rsp+148h] [rbp-290h]
  _QWORD *v38; // [rsp+150h] [rbp-288h]
  _BYTE *v39; // [rsp+158h] [rbp-280h]
  _QWORD *v40; // [rsp+160h] [rbp-278h]
  _QWORD *v41; // [rsp+168h] [rbp-270h]
  _QWORD *v42; // [rsp+170h] [rbp-268h]
  _BYTE *v43; // [rsp+178h] [rbp-260h]
  size_t *v44; // [rsp+180h] [rbp-258h]
  size_t *v45; // [rsp+188h] [rbp-250h]
  _BYTE *v46; // [rsp+190h] [rbp-248h]
  _QWORD *v47; // [rsp+198h] [rbp-240h]
  size_t *v48; // [rsp+1A0h] [rbp-238h]
  _QWORD *v49; // [rsp+1A8h] [rbp-230h]
  _BYTE *v50; // [rsp+1B0h] [rbp-228h]
  __int64 v51; // [rsp+1B8h] [rbp-220h]
  __int64 v52; // [rsp+1C0h] [rbp-218h]
  _BYTE *v53; // [rsp+1C8h] [rbp-210h]
  _QWORD *v54; // [rsp+1D0h] [rbp-208h]
  __int64 v55; // [rsp+1D8h] [rbp-200h]
  _QWORD *v56; // [rsp+1E0h] [rbp-1F8h]
  _BYTE *v57; // [rsp+1E8h] [rbp-1F0h]
  _BYTE v58[32]; // [rsp+1F0h] [rbp-1E8h] BYREF
  _BYTE v59[32]; // [rsp+210h] [rbp-1C8h] BYREF
  _BYTE v60[32]; // [rsp+230h] [rbp-1A8h] BYREF
  _BYTE v61[32]; // [rsp+250h] [rbp-188h] BYREF
  _BYTE v62[32]; // [rsp+270h] [rbp-168h] BYREF
  _BYTE v63[32]; // [rsp+290h] [rbp-148h] BYREF
  _BYTE v64[32]; // [rsp+2B0h] [rbp-128h] BYREF
  _BYTE v65[32]; // [rsp+2D0h] [rbp-108h] BYREF
  _BYTE v66[32]; // [rsp+2F0h] [rbp-E8h] BYREF
  _BYTE v67[32]; // [rsp+310h] [rbp-C8h] BYREF
  _BYTE v68[32]; // [rsp+330h] [rbp-A8h] BYREF
  _BYTE v69[32]; // [rsp+350h] [rbp-88h] BYREF
  _BYTE v70[32]; // [rsp+370h] [rbp-68h] BYREF
  _BYTE v71[32]; // [rsp+390h] [rbp-48h] BYREF
  _BYTE v72[40]; // [rsp+3B0h] [rbp-28h] BYREF

  v57 = v58;
  v7 = sub_1E5DCC0CA20((__int64)v58, (__int64)"serve");
  v4 = sub_1E5DCC580A0(a1, 1u, v7);
  sub_1E5DCC52D50(v6, a1, 2u);
  if ( sub_1E5DCC55BA0(a1, 3u) )
  {
    v8 = v59;
    v9 = (_QWORD *)sub_1E5DCC0F400((__int64)v59, (__int64)v6);
    v10 = v9;
    v13 = v9;
    v11 = v60;
    v12 = (_QWORD *)sub_1E5DCC0CA20((__int64)v60, (__int64)"options");
    v14 = v12;
    if ( (unsigned __int8)sub_1E5DCCF01C0(v4, v12, v13) )
    {
      v15 = v61;
      v16 = (_QWORD *)sub_1E5DCC0F400((__int64)v61, (__int64)v6);
      v17 = v16;
      v20 = v16;
      v18 = v62;
      v19 = (_QWORD *)sub_1E5DCC0CA20((__int64)v62, (__int64)"options");
      v21 = v19;
      v1 = sub_1E5DCCF03D0(v4, v19, v20);
      sub_1E5DCC530D0(a1, v1);
      v22 = v63;
      v23 = (size_t *)sub_1E5DCC0F400((__int64)v63, (__int64)v6);
      v24 = v23;
      v27 = v23;
      v25 = v64;
      v26 = (_QWORD *)sub_1E5DCC0CA20((__int64)v64, (__int64)"options");
      v28 = v26;
      sub_1E5DCCEFFD0(v4, v26, v27);
    }
    std::string::_string(v6);
    return 0;
  }
  else
  {
    sub_1E5DCC52E20(a1, 3u);
    v5 = sub_1E5DCC53060(a1, 3);
    v29 = v65;
    v30 = (_QWORD *)sub_1E5DCC0F400((__int64)v65, (__int64)v6);
    v31 = v30;
    v34 = v30;
    v32 = v66;
    v33 = (_QWORD *)sub_1E5DCC0CA20((__int64)v66, (__int64)"options");
    v35 = v33;
    if ( (unsigned __int8)sub_1E5DCCF01C0(v4, v33, v34) )
    {
      v36 = v67;
      v37 = (_QWORD *)sub_1E5DCC0F400((__int64)v67, (__int64)v6);
      v38 = v37;
      v41 = v37;
      v39 = v68;
      v40 = (_QWORD *)sub_1E5DCC0CA20((__int64)v68, (__int64)"options");
      v42 = v40;
      v3 = sub_1E5DCCF03D0(v4, v40, v41);
      sub_1E5DCC530D0(a1, v3);
      v43 = v69;
      v44 = (size_t *)sub_1E5DCC0F400((__int64)v69, (__int64)v6);
      v45 = v44;
      v48 = v44;
      v46 = v70;
      v47 = (_QWORD *)sub_1E5DCC0CA20((__int64)v70, (__int64)"options");
      v49 = v47;
      sub_1E5DCCEFFD0(v4, v47, v48);
    }
    v50 = v71;
    v51 = sub_1E5DCC0F400((__int64)v71, (__int64)v6);
    v52 = v51;
    v55 = v51;
    v53 = v72;
    v54 = (_QWORD *)sub_1E5DCC0CA20((__int64)v72, (__int64)"options");
    v56 = v54;
    sub_1E5DCCEFDB0(v4, v54, v55, v5);
    std::string::_string(v6);
    return 0;
  }
}

