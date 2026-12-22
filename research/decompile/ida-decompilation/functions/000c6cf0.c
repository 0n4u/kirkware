// RVA 0xC6CF0  EA 0x1E5DCCC6CF0  size 1839
// name sub_1E5DCCC6CF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCCC6CF0()
{
  __int64 v0; // r8
  __int64 v1; // r9
  _QWORD *v2; // rax
  signed __int64 v3; // rcx
  unsigned __int8 v4; // dl
  int v5; // eax
  __int64 v6; // r8
  __int64 v7; // r9
  int v9; // [rsp+20h] [rbp-358h]
  int v10; // [rsp+20h] [rbp-358h]
  char v11; // [rsp+24h] [rbp-354h]
  bool v12; // [rsp+25h] [rbp-353h]
  char v13; // [rsp+26h] [rbp-352h] BYREF
  char v14; // [rsp+27h] [rbp-351h] BYREF
  _QWORD *v15; // [rsp+28h] [rbp-350h]
  _QWORD *v16; // [rsp+30h] [rbp-348h]
  unsigned __int64 v17; // [rsp+38h] [rbp-340h]
  _QWORD *v18; // [rsp+40h] [rbp-338h]
  __int64 *v19; // [rsp+48h] [rbp-330h]
  __int64 v20; // [rsp+50h] [rbp-328h]
  __int64 v21; // [rsp+58h] [rbp-320h]
  _BYTE *v22; // [rsp+60h] [rbp-318h]
  _QWORD *v23; // [rsp+68h] [rbp-310h]
  _QWORD *v24; // [rsp+70h] [rbp-308h]
  __int64 *v25; // [rsp+78h] [rbp-300h]
  __int64 v26; // [rsp+80h] [rbp-2F8h]
  __int64 v27; // [rsp+88h] [rbp-2F0h]
  __int64 *v28; // [rsp+90h] [rbp-2E8h]
  __int64 v29; // [rsp+98h] [rbp-2E0h]
  __int64 v30; // [rsp+A0h] [rbp-2D8h]
  __int64 v31; // [rsp+A8h] [rbp-2D0h]
  __int64 *v32; // [rsp+B0h] [rbp-2C8h]
  __int64 v33; // [rsp+B8h] [rbp-2C0h]
  __int64 v34; // [rsp+C0h] [rbp-2B8h]
  __int64 v35; // [rsp+C8h] [rbp-2B0h]
  __int64 v36; // [rsp+D0h] [rbp-2A8h]
  __int64 v37; // [rsp+D8h] [rbp-2A0h]
  __int64 v38; // [rsp+E0h] [rbp-298h]
  __int64 v39; // [rsp+E8h] [rbp-290h]
  __int64 v40; // [rsp+F0h] [rbp-288h]
  __int64 v41; // [rsp+F8h] [rbp-280h]
  __int64 v42; // [rsp+100h] [rbp-278h]
  __int64 v43; // [rsp+108h] [rbp-270h]
  __int64 v44; // [rsp+110h] [rbp-268h]
  __int64 v45; // [rsp+118h] [rbp-260h]
  _QWORD *v46; // [rsp+120h] [rbp-258h]
  char *v47; // [rsp+128h] [rbp-250h]
  _QWORD *v48; // [rsp+130h] [rbp-248h]
  unsigned __int64 *v49; // [rsp+138h] [rbp-240h]
  unsigned __int64 *v50; // [rsp+140h] [rbp-238h]
  __int64 v51; // [rsp+148h] [rbp-230h]
  _BYTE *v52; // [rsp+150h] [rbp-228h]
  _QWORD *v53; // [rsp+158h] [rbp-220h]
  _BYTE *v54; // [rsp+160h] [rbp-218h]
  _QWORD *v55; // [rsp+168h] [rbp-210h]
  _QWORD *v56; // [rsp+170h] [rbp-208h]
  __int64 v57[4]; // [rsp+178h] [rbp-200h] BYREF
  _QWORD v58[4]; // [rsp+198h] [rbp-1E0h] BYREF
  __int64 v59[2]; // [rsp+1B8h] [rbp-1C0h] BYREF
  __int64 v60[4]; // [rsp+1C8h] [rbp-1B0h] BYREF
  __int64 v61; // [rsp+1E8h] [rbp-190h] BYREF
  __int64 v62; // [rsp+1F0h] [rbp-188h] BYREF
  _BYTE v63[8]; // [rsp+1F8h] [rbp-180h] BYREF
  __int64 v64; // [rsp+200h] [rbp-178h] BYREF
  __int64 v65; // [rsp+208h] [rbp-170h] BYREF
  __int64 v66; // [rsp+210h] [rbp-168h] BYREF
  __int64 v67; // [rsp+218h] [rbp-160h] BYREF
  _BYTE v68[8]; // [rsp+220h] [rbp-158h] BYREF
  __int64 v69; // [rsp+228h] [rbp-150h] BYREF
  _BYTE v70[24]; // [rsp+230h] [rbp-148h] BYREF
  __int64 v71; // [rsp+248h] [rbp-130h] BYREF
  __int64 v72[4]; // [rsp+250h] [rbp-128h] BYREF
  __int64 v73[4]; // [rsp+270h] [rbp-108h] BYREF
  _BYTE v74[32]; // [rsp+290h] [rbp-E8h] BYREF
  __int64 v75[4]; // [rsp+2B0h] [rbp-C8h] BYREF
  _BYTE v76[32]; // [rsp+2D0h] [rbp-A8h] BYREF
  _BYTE v77[32]; // [rsp+2F0h] [rbp-88h] BYREF
  _BYTE v78[32]; // [rsp+310h] [rbp-68h] BYREF
  _BYTE v79[32]; // [rsp+330h] [rbp-48h] BYREF
  _BYTE v80[40]; // [rsp+350h] [rbp-28h] BYREF

  v9 = 0;
  sub_1E5DCC6ACE0((__int64)v59, (__int64)&unk_1E5DD2F9EB0);
  v19 = qword_1E5DD76B380;
  v16 = (_QWORD *)sub_1E5DCC0EAB0((__int64)qword_1E5DD76B380);
  v24 = (_QWORD *)sub_1E5DCC0EAA0((__int64)qword_1E5DD76B380);
  while ( v16 != v24 )
  {
    v15 = v16;
    v25 = sub_1E5DCC36AE0(v16, v72, 0, 3u);
    v12 = sub_1E5DCC29960(v25, (__int64)"ss ", v0, v1);
    sub_1E5DCC06530(v72);
    if ( v12 )
    {
      sub_1E5DCC36AE0(v15, v60, 3u, 0xFFFFFFFFFFFFFFFFuLL);
      v17 = sub_1E5DCC794B0(v60, 0x20u, 0);
      if ( v17 == -1 )
      {
        v26 = sub_1E5DCC0F400((__int64)v74, (__int64)v60);
        v27 = v26;
        v10 = v9 | 1;
        v20 = v26;
      }
      else
      {
        v28 = sub_1E5DCC36AE0(v60, v73, 0, v17);
        v10 = v9 | 2;
        v20 = (__int64)v28;
      }
      v29 = v20;
      sub_1E5DCC0F3D0((__int64)v57, v20);
      if ( (v10 & 2) != 0 )
      {
        v10 &= ~2u;
        sub_1E5DCC06530(v73);
      }
      if ( (v10 & 1) != 0 )
      {
        v10 &= ~1u;
        sub_1E5DCC06530(v74);
      }
      if ( v17 == -1 )
      {
        v30 = sub_1E5DCC0CA20((__int64)v76, (__int64)&unk_1E5DD243C45);
        v31 = v30;
        v9 = v10 | 4;
        v21 = v30;
      }
      else
      {
        v32 = sub_1E5DCC36AE0(v60, v75, v17 + 1, 0xFFFFFFFFFFFFFFFFuLL);
        v9 = v10 | 8;
        v21 = (__int64)v32;
      }
      v33 = v21;
      sub_1E5DCC0F3D0((__int64)v58, v21);
      if ( (v9 & 8) != 0 )
      {
        v9 &= ~8u;
        sub_1E5DCC06530(v75);
      }
      if ( (v9 & 4) != 0 )
      {
        v9 &= ~4u;
        sub_1E5DCC06530(v76);
      }
      v34 = *sub_1E5DCC1EAF0(v57, &v71);
      v38 = v34;
      v13 = 13;
      v35 = *sub_1E5DCC1EAF0(v57, &v61);
      v36 = *sub_1E5DCC1EB10(v57, &v62);
      v37 = *(_QWORD *)sub_1E5DCCCD750(v63, v36, v35, &v13);
      v39 = v37;
      sub_1E5DCC85730(v57, &v64, v37, v38);
      v40 = *sub_1E5DCC1EAF0(v58, &v65);
      v44 = v40;
      v14 = 13;
      v41 = *sub_1E5DCC1EAF0(v58, &v66);
      v42 = *sub_1E5DCC1EB10(v58, &v67);
      v43 = *(_QWORD *)sub_1E5DCCCD750(v68, v42, v41, &v14);
      v45 = v43;
      sub_1E5DCC85730(v58, &v69, v43, v44);
      v11 = 0;
      sub_1E5DCE81850(v70);
      v22 = v70;
      v18 = (_QWORD *)sub_1E5DCC0EAB0((__int64)v70);
      v46 = (_QWORD *)sub_1E5DCC0EAA0((__int64)v22);
      while ( v18 != v46 )
      {
        v23 = v18;
        v47 = (char *)sub_1E5DCC0F3C0(v18);
        v2 = sub_1E5DCC0F3C0(v57);
        v3 = v47 - (char *)v2;
        while ( 1 )
        {
          v4 = *(_BYTE *)v2;
          if ( *(_BYTE *)v2 != *((_BYTE *)v2 + v3) )
            break;
          v2 = (_QWORD *)((char *)v2 + 1);
          if ( !v4 )
          {
            v5 = 0;
            goto LABEL_26;
          }
        }
        v5 = v4 < *((_BYTE *)v2 + v3) ? -1 : 1;
LABEL_26:
        if ( !v5 )
        {
          v48 = v23 + 8;
          sub_1E5DCCCEA60(v23 + 8, v58);
          v11 = 1;
          break;
        }
        v18 += 17;
      }
      sub_1E5DCCCEA50(v70);
      if ( !v11 )
      {
        v49 = (unsigned __int64 *)sub_1E5DCC5F910((unsigned __int64)v78, (__int64)"command '", v57);
        v50 = v49;
        v51 = sub_1E5DCC35A60((__int64)v77, v49, (__int64)"' not found.");
        sub_1E5DCE80D20(v51, 2);
        sub_1E5DCC06530(v77);
        sub_1E5DCC06530(v78);
      }
      sub_1E5DCC06530(v58);
      sub_1E5DCC06530(v57);
      sub_1E5DCC06530(v60);
    }
    else
    {
      v52 = v79;
      v53 = (_QWORD *)sub_1E5DCC0F400((__int64)v79, (__int64)v15);
      if ( !(unsigned __int8)sub_1E5DCCC5970(v53) )
      {
        v54 = v80;
        v55 = (_QWORD *)sub_1E5DCC0F400((__int64)v80, (__int64)v15);
        v56 = v55;
        sub_1E5DCC290B0(qword_1E5DD3EA8A8, v55);
        if ( sub_1E5DCC29960(v15, (__int64)&dword_1E5DD266764, v6, v7) )
          sub_1E5DCCC65A0();
      }
    }
    v16 += 4;
  }
  sub_1E5DCC36A00(qword_1E5DD76B380);
  sub_1E5DCC6AC90(v59);
  return sub_1E5DCC6ACD0((__int64)v59);
}

