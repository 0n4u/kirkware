// RVA 0xc6cf0  size 1839 B  kind function
// class -
// symbol sub_1E5DCCC6CF0  category unclassified
// body is Hex-Rays output, unmodified: 000c6cf0.c
// RVA 0xC6CF0  EA 0x1E5DCCC6CF0  size 1839
// name sub_1E5DCCC6CF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCCC6CF0()
{
  _QWORD *v0; // rax
  signed __int64 v1; // rcx
  unsigned __int8 v2; // dl
  int v3; // eax
  int v5; // [rsp+20h] [rbp-358h]
  int v6; // [rsp+20h] [rbp-358h]
  char v7; // [rsp+24h] [rbp-354h]
  bool v8; // [rsp+25h] [rbp-353h]
  char v9; // [rsp+26h] [rbp-352h] BYREF
  char v10; // [rsp+27h] [rbp-351h] BYREF
  _QWORD *v11; // [rsp+28h] [rbp-350h]
  _QWORD *v12; // [rsp+30h] [rbp-348h]
  size_t v13; // [rsp+38h] [rbp-340h]
  _QWORD *v14; // [rsp+40h] [rbp-338h]
  __int64 *v15; // [rsp+48h] [rbp-330h]
  _QWORD *v16; // [rsp+50h] [rbp-328h]
  _QWORD *v17; // [rsp+58h] [rbp-320h]
  _BYTE *v18; // [rsp+60h] [rbp-318h]
  _QWORD *v19; // [rsp+68h] [rbp-310h]
  _QWORD *v20; // [rsp+70h] [rbp-308h]
  _QWORD *v21; // [rsp+78h] [rbp-300h]
  __int64 v22; // [rsp+80h] [rbp-2F8h]
  __int64 v23; // [rsp+88h] [rbp-2F0h]
  _QWORD *v24; // [rsp+90h] [rbp-2E8h]
  __int64 v25; // [rsp+98h] [rbp-2E0h]
  __int64 v26; // [rsp+A0h] [rbp-2D8h]
  __int64 v27; // [rsp+A8h] [rbp-2D0h]
  _QWORD *v28; // [rsp+B0h] [rbp-2C8h]
  __int64 v29; // [rsp+B8h] [rbp-2C0h]
  __int64 v30; // [rsp+C0h] [rbp-2B8h]
  __int64 v31; // [rsp+C8h] [rbp-2B0h]
  __int64 v32; // [rsp+D0h] [rbp-2A8h]
  __int64 v33; // [rsp+D8h] [rbp-2A0h]
  __int64 v34; // [rsp+E0h] [rbp-298h]
  __int64 v35; // [rsp+E8h] [rbp-290h]
  __int64 v36; // [rsp+F0h] [rbp-288h]
  __int64 v37; // [rsp+F8h] [rbp-280h]
  __int64 v38; // [rsp+100h] [rbp-278h]
  __int64 v39; // [rsp+108h] [rbp-270h]
  __int64 v40; // [rsp+110h] [rbp-268h]
  __int64 v41; // [rsp+118h] [rbp-260h]
  _QWORD *v42; // [rsp+120h] [rbp-258h]
  char *v43; // [rsp+128h] [rbp-250h]
  _QWORD *v44; // [rsp+130h] [rbp-248h]
  void **v45; // [rsp+138h] [rbp-240h]
  void **v46; // [rsp+140h] [rbp-238h]
  __int64 v47; // [rsp+148h] [rbp-230h]
  _BYTE *v48; // [rsp+150h] [rbp-228h]
  _QWORD *v49; // [rsp+158h] [rbp-220h]
  _BYTE *v50; // [rsp+160h] [rbp-218h]
  _QWORD *v51; // [rsp+168h] [rbp-210h]
  _QWORD *v52; // [rsp+170h] [rbp-208h]
  const void *v53[4]; // [rsp+178h] [rbp-200h] BYREF
  _QWORD v54[4]; // [rsp+198h] [rbp-1E0h] BYREF
  __int64 v55[2]; // [rsp+1B8h] [rbp-1C0h] BYREF
  _QWORD v56[4]; // [rsp+1C8h] [rbp-1B0h] BYREF
  __int64 v57; // [rsp+1E8h] [rbp-190h] BYREF
  __int64 v58; // [rsp+1F0h] [rbp-188h] BYREF
  _BYTE v59[8]; // [rsp+1F8h] [rbp-180h] BYREF
  __int64 v60; // [rsp+200h] [rbp-178h] BYREF
  __int64 v61; // [rsp+208h] [rbp-170h] BYREF
  __int64 v62; // [rsp+210h] [rbp-168h] BYREF
  __int64 v63; // [rsp+218h] [rbp-160h] BYREF
  _BYTE v64[8]; // [rsp+220h] [rbp-158h] BYREF
  __int64 v65; // [rsp+228h] [rbp-150h] BYREF
  _BYTE v66[24]; // [rsp+230h] [rbp-148h] BYREF
  __int64 v67; // [rsp+248h] [rbp-130h] BYREF
  _QWORD v68[4]; // [rsp+250h] [rbp-128h] BYREF
  _QWORD v69[4]; // [rsp+270h] [rbp-108h] BYREF
  _BYTE v70[32]; // [rsp+290h] [rbp-E8h] BYREF
  _QWORD v71[4]; // [rsp+2B0h] [rbp-C8h] BYREF
  _BYTE v72[32]; // [rsp+2D0h] [rbp-A8h] BYREF
  _BYTE v73[32]; // [rsp+2F0h] [rbp-88h] BYREF
  char v74[32]; // [rsp+310h] [rbp-68h] BYREF
  _BYTE v75[32]; // [rsp+330h] [rbp-48h] BYREF
  _BYTE v76[40]; // [rsp+350h] [rbp-28h] BYREF

  v5 = 0;
  sub_1E5DCC6ACE0((__int64)v55, (__int64)&unk_1E5DD2F9EB0);
  v15 = qword_1E5DD76B380;
  v12 = (_QWORD *)sub_1E5DCC0EAB0((__int64)qword_1E5DD76B380);
  v20 = (_QWORD *)bxz::detail::bz_stream_wrapper::vfunc5((__int64)qword_1E5DD76B380);
  while ( v12 != v20 )
  {
    v11 = v12;
    v21 = sub_1E5DCC36AE0(v12, v68, 0, 3u);
    v8 = sub_1E5DCC29960(v21, "ss ");
    std::string::_string(v68);
    if ( v8 )
    {
      sub_1E5DCC36AE0(v11, v56, 3u, 0xFFFFFFFFFFFFFFFFuLL);
      v13 = sub_1E5DCC794B0(v56, 0x20u, 0);
      if ( v13 == -1 )
      {
        v22 = sub_1E5DCC0F400((__int64)v70, (__int64)v56);
        v23 = v22;
        v6 = v5 | 1;
        v16 = (_QWORD *)v22;
      }
      else
      {
        v24 = sub_1E5DCC36AE0(v56, v69, 0, v13);
        v6 = v5 | 2;
        v16 = v24;
      }
      v25 = (__int64)v16;
      sub_1E5DCC0F3D0((__int64)v53, (__int64)v16);
      if ( (v6 & 2) != 0 )
      {
        v6 &= ~2u;
        std::string::_string(v69);
      }
      if ( (v6 & 1) != 0 )
      {
        v6 &= ~1u;
        std::string::_string(v70);
      }
      if ( v13 == -1 )
      {
        v26 = sub_1E5DCC0CA20((__int64)v72, (__int64)&unk_1E5DD243C45);
        v27 = v26;
        v5 = v6 | 4;
        v17 = (_QWORD *)v26;
      }
      else
      {
        v28 = sub_1E5DCC36AE0(v56, v71, v13 + 1, 0xFFFFFFFFFFFFFFFFuLL);
        v5 = v6 | 8;
        v17 = v28;
      }
      v29 = (__int64)v17;
      sub_1E5DCC0F3D0((__int64)v54, (__int64)v17);
      if ( (v5 & 8) != 0 )
      {
        v5 &= ~8u;
        std::string::_string(v71);
      }
      if ( (v5 & 4) != 0 )
      {
        v5 &= ~4u;
        std::string::_string(v72);
      }
      v30 = *sub_1E5DCC1EAF0(v53, &v67);
      v34 = v30;
      v9 = 13;
      v31 = *sub_1E5DCC1EAF0(v53, &v57);
      v32 = *sub_1E5DCC1EB10(v53, &v58);
      v33 = *(_QWORD *)sub_1E5DCCCD750(v59, v32, v31, &v9);
      v35 = v33;
      sub_1E5DCC85730(v53, &v60, v33, v34);
      v36 = *sub_1E5DCC1EAF0(v54, &v61);
      v40 = v36;
      v10 = 13;
      v37 = *sub_1E5DCC1EAF0(v54, &v62);
      v38 = *sub_1E5DCC1EB10(v54, &v63);
      v39 = *(_QWORD *)sub_1E5DCCCD750(v64, v38, v37, &v10);
      v41 = v39;
      sub_1E5DCC85730(v54, &v65, v39, v40);
      v7 = 0;
      sub_1E5DCE81850(v66);
      v18 = v66;
      v14 = (_QWORD *)sub_1E5DCC0EAB0((__int64)v66);
      v42 = (_QWORD *)bxz::detail::bz_stream_wrapper::vfunc5((__int64)v18);
      while ( v14 != v42 )
      {
        v19 = v14;
        v43 = (char *)sub_1E5DCC0F3C0(v14);
        v0 = sub_1E5DCC0F3C0(v53);
        v1 = v43 - (char *)v0;
        while ( 1 )
        {
          v2 = *(_BYTE *)v0;
          if ( *(_BYTE *)v0 != *((_BYTE *)v0 + v1) )
            break;
          v0 = (_QWORD *)((char *)v0 + 1);
          if ( !v2 )
          {
            v3 = 0;
            goto LABEL_26;
          }
        }
        v3 = v2 < *((_BYTE *)v0 + v1) ? -1 : 1;
LABEL_26:
        if ( !v3 )
        {
          v44 = v19 + 8;
          sub_1E5DCCCEA60(v19 + 8, v54);
          v7 = 1;
          break;
        }
        v14 += 17;
      }
      sub_1E5DCCCEA50(v66);
      if ( !v7 )
      {
        v45 = (void **)sub_1E5DCC5F910(v74, "command '", v53);
        v46 = v45;
        v47 = sub_1E5DCC35A60((__int64)v73, v45, "' not found.");
        sub_1E5DCE80D20(v47, 2);
        std::string::_string(v73);
        std::string::_string(v74);
      }
      std::string::_string(v54);
      std::string::_string(v53);
      std::string::_string(v56);
    }
    else
    {
      v48 = v75;
      v49 = (_QWORD *)sub_1E5DCC0F400((__int64)v75, (__int64)v11);
      if ( !(unsigned __int8)sub_1E5DCCC5970(v49) )
      {
        v50 = v76;
        v51 = (_QWORD *)sub_1E5DCC0F400((__int64)v76, (__int64)v11);
        v52 = v51;
        sub_1E5DCC290B0(qword_1E5DD3EA8A8, v51);
        if ( sub_1E5DCC29960(v11, &dword_1E5DD266764) )
          sub_1E5DCCC65A0();
      }
    }
    v12 += 4;
  }
  sub_1E5DCC36A00(qword_1E5DD76B380);
  sub_1E5DCC6AC90(v55);
  return sub_1E5DCC6ACD0((__int64)v55);
}

