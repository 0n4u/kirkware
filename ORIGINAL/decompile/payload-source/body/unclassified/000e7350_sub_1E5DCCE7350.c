// RVA 0xe7350  size 1745 B  kind function
// class -
// symbol sub_1E5DCCE7350  category unclassified
// body is Hex-Rays output, unmodified: 000e7350.c
// RVA 0xE7350  EA 0x1E5DCCE7350  size 1745
// name sub_1E5DCCE7350
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCE7350(_QWORD *a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rdx
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rax
  __int64 v12; // rdx
  char v14; // [rsp+20h] [rbp-438h]
  __int16 v15; // [rsp+24h] [rbp-434h]
  int v16; // [rsp+28h] [rbp-430h]
  __int64 v17; // [rsp+58h] [rbp-400h]
  _QWORD v18[2]; // [rsp+68h] [rbp-3F0h] BYREF
  __int64 v19; // [rsp+78h] [rbp-3E0h]
  __int64 v20; // [rsp+80h] [rbp-3D8h]
  _BYTE *v21; // [rsp+88h] [rbp-3D0h]
  __int64 *v22; // [rsp+90h] [rbp-3C8h]
  __int64 *v23; // [rsp+98h] [rbp-3C0h]
  __int64 *v24; // [rsp+A0h] [rbp-3B8h]
  __int64 v25; // [rsp+A8h] [rbp-3B0h]
  __int64 v26; // [rsp+B0h] [rbp-3A8h]
  _BYTE *v27; // [rsp+B8h] [rbp-3A0h]
  __int64 *v28; // [rsp+C0h] [rbp-398h]
  __int64 *v29; // [rsp+C8h] [rbp-390h]
  __int64 *v30; // [rsp+D0h] [rbp-388h]
  __int64 v31; // [rsp+D8h] [rbp-380h]
  __int64 v32; // [rsp+E0h] [rbp-378h]
  _BYTE *v33; // [rsp+E8h] [rbp-370h]
  __int64 *v34; // [rsp+F0h] [rbp-368h]
  __int64 *v35; // [rsp+F8h] [rbp-360h]
  __int64 *v36; // [rsp+100h] [rbp-358h]
  __int64 v37; // [rsp+108h] [rbp-350h]
  __int64 v38; // [rsp+110h] [rbp-348h]
  _BYTE *v39; // [rsp+118h] [rbp-340h]
  __int64 *v40; // [rsp+120h] [rbp-338h]
  __int64 *v41; // [rsp+128h] [rbp-330h]
  __int64 *v42; // [rsp+130h] [rbp-328h]
  __int64 v43; // [rsp+138h] [rbp-320h]
  __int64 v44; // [rsp+140h] [rbp-318h] BYREF
  __int64 v45; // [rsp+148h] [rbp-310h] BYREF
  int v46; // [rsp+150h] [rbp-308h]
  _BYTE v47[32]; // [rsp+158h] [rbp-300h] BYREF
  __int64 v48; // [rsp+178h] [rbp-2E0h] BYREF
  _BYTE v49[40]; // [rsp+180h] [rbp-2D8h] BYREF
  __int64 v50; // [rsp+1A8h] [rbp-2B0h] BYREF
  __int16 v51; // [rsp+1B0h] [rbp-2A8h]
  _BYTE v52[32]; // [rsp+1B8h] [rbp-2A0h] BYREF
  __int64 v53; // [rsp+1D8h] [rbp-280h] BYREF
  _BYTE v54[32]; // [rsp+1E0h] [rbp-278h] BYREF
  __int64 v55; // [rsp+200h] [rbp-258h] BYREF
  _BYTE v56[32]; // [rsp+208h] [rbp-250h] BYREF
  _BYTE v57[32]; // [rsp+228h] [rbp-230h] BYREF
  _BYTE v58[32]; // [rsp+248h] [rbp-210h] BYREF
  _BYTE v59[32]; // [rsp+268h] [rbp-1F0h] BYREF
  _BYTE v60[32]; // [rsp+288h] [rbp-1D0h] BYREF
  _BYTE v61[32]; // [rsp+2A8h] [rbp-1B0h] BYREF
  _BYTE v62[64]; // [rsp+2C8h] [rbp-190h] BYREF
  _BYTE v63[64]; // [rsp+308h] [rbp-150h] BYREF
  _BYTE v64[64]; // [rsp+348h] [rbp-110h] BYREF
  _BYTE v65[64]; // [rsp+388h] [rbp-D0h] BYREF
  _BYTE v66[64]; // [rsp+3C8h] [rbp-90h] BYREF
  _BYTE v67[80]; // [rsp+408h] [rbp-50h] BYREF

  sub_1E5DCC29AA0(&v44, *a1 + 1992LL);
  if ( *(_DWORD *)sub_1E5DCC0EAB0(a2) )
  {
    if ( *(_DWORD *)sub_1E5DCC0EAB0(a2) == 1 )
    {
      v19 = *a1 + 2072LL;
      v18[0] = *a1;
      v18[1] = v18;
      sub_1E5DCCFE5C0(v63, v18);
      sub_1E5DCD02DF0(v19, v63);
      sub_1E5DCC2FAA0((__int64)v63, v4);
    }
    else if ( *(_DWORD *)sub_1E5DCC0EAB0(a2) == 2 )
    {
      v15 = *(_WORD *)(sub_1E5DCC0EAB0(a2) + 168);
      v5 = sub_1E5DCC0EAB0(a2);
      sub_1E5DCC0F400((__int64)v58, v5 + 176);
      v25 = *a1 + 2072LL;
      v20 = *a1;
      v50 = v20;
      v51 = v15;
      v21 = v52;
      sub_1E5DCC0F400((__int64)v52, (__int64)v58);
      v22 = &v50;
      v23 = &v50;
      v24 = &v50;
      sub_1E5DCCFE5F0(v64, &v50);
      sub_1E5DCD02DF0(v25, v64);
      sub_1E5DCC2FAA0((__int64)v64, v6);
      std::string::_string(v52);
      std::string::_string(v58);
    }
    else if ( *(_DWORD *)sub_1E5DCC0EAB0(a2) == 3 )
    {
      v16 = *(_DWORD *)(sub_1E5DCC0EAB0(a2) + 40);
      v7 = sub_1E5DCC0EAB0(a2);
      sub_1E5DCC0F400((__int64)v59, v7 + 48);
      v31 = *a1 + 2072LL;
      v26 = *a1;
      v45 = v26;
      v46 = v16;
      v27 = v47;
      sub_1E5DCC0F400((__int64)v47, (__int64)v59);
      v28 = &v45;
      v29 = &v45;
      v30 = &v45;
      sub_1E5DCCFE650(v65, &v45);
      sub_1E5DCD02DF0(v31, v65);
      sub_1E5DCC2FAA0((__int64)v65, v8);
      std::string::_string(v47);
      std::string::_string(v59);
    }
    else if ( *(_DWORD *)sub_1E5DCC0EAB0(a2) == 4 )
    {
      v9 = sub_1E5DCC0EAB0(a2);
      sub_1E5DCC0F400((__int64)v61, *(_QWORD *)(v9 + 8));
      v37 = *a1 + 2072LL;
      v32 = *a1;
      v53 = v32;
      v33 = v54;
      sub_1E5DCC0F400((__int64)v54, (__int64)v61);
      v34 = &v53;
      v35 = &v53;
      v36 = &v53;
      sub_1E5DCCFE6B0(v66, &v53);
      sub_1E5DCD02DF0(v37, v66);
      sub_1E5DCC2FAA0((__int64)v66, v10);
      std::string::_string(v54);
      std::string::_string(v61);
    }
    else if ( *(_DWORD *)sub_1E5DCC0EAB0(a2) == 5 )
    {
      v11 = sub_1E5DCC0EAB0(a2);
      sub_1E5DCC0F400((__int64)v60, *(_QWORD *)(v11 + 8));
      v43 = *a1 + 2072LL;
      v38 = *a1;
      v55 = v38;
      v39 = v56;
      sub_1E5DCC0F400((__int64)v56, (__int64)v60);
      v40 = &v55;
      v41 = &v55;
      v42 = &v55;
      sub_1E5DCCFE700(v67, &v55);
      sub_1E5DCD02DF0(v43, v67);
      sub_1E5DCC2FAA0((__int64)v67, v12);
      std::string::_string(v56);
      std::string::_string(v60);
    }
  }
  else
  {
    v2 = sub_1E5DCC0EAB0(a2);
    sub_1E5DCC0F400((__int64)v57, *(_QWORD *)(v2 + 8));
    v14 = *(_BYTE *)(sub_1E5DCC0EAB0(a2) + 216);
    v17 = *a1 + 2072LL;
    v48 = *a1;
    sub_1E5DCC0F400((__int64)v49, (__int64)v57);
    v49[32] = v14;
    sub_1E5DCCFE560(v62, &v48);
    sub_1E5DCD02DF0(v17, v62);
    sub_1E5DCC2FAA0((__int64)v62, v3);
    std::string::_string(v49);
    std::string::_string(v57);
  }
  return sub_1E5DCC29A90(&v44);
}

