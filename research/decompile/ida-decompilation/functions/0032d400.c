// RVA 0x32D400  EA 0x1E5DCF2D400  size 2443
// name sub_1E5DCF2D400
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF2D400(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  __int64 v4; // r8
  __int64 v5; // r9
  _QWORD *v6; // rax
  _QWORD *v7; // rax
  __int64 v8; // rax
  __int64 v9; // [rsp+28h] [rbp-320h] BYREF
  int v10; // [rsp+30h] [rbp-318h]
  char *v11; // [rsp+38h] [rbp-310h] BYREF
  __int64 v12; // [rsp+40h] [rbp-308h] BYREF
  BOOL v13; // [rsp+48h] [rbp-300h]
  unsigned int v14; // [rsp+4Ch] [rbp-2FCh]
  char *v15; // [rsp+50h] [rbp-2F8h]
  unsigned __int64 *v16; // [rsp+58h] [rbp-2F0h] BYREF
  unsigned __int64 v17; // [rsp+60h] [rbp-2E8h]
  unsigned __int64 v18; // [rsp+68h] [rbp-2E0h]
  char *v19; // [rsp+70h] [rbp-2D8h]
  char *v20; // [rsp+78h] [rbp-2D0h]
  __int64 v21; // [rsp+80h] [rbp-2C8h]
  __int64 v22; // [rsp+88h] [rbp-2C0h] BYREF
  _DWORD *v23; // [rsp+90h] [rbp-2B8h]
  _QWORD v24[2]; // [rsp+98h] [rbp-2B0h] BYREF
  _QWORD *v25; // [rsp+A8h] [rbp-2A0h]
  __int64 (__fastcall *v26)(_QWORD, _QWORD, _QWORD); // [rsp+B0h] [rbp-298h]
  __int64 v27[2]; // [rsp+B8h] [rbp-290h] BYREF
  __int64 v28; // [rsp+C8h] [rbp-280h]
  __int64 (__fastcall *v29)(_QWORD, _QWORD, _QWORD); // [rsp+D0h] [rbp-278h]
  __int64 v30; // [rsp+D8h] [rbp-270h]
  __int64 (__fastcall *v31)(_QWORD, _QWORD, _QWORD); // [rsp+E0h] [rbp-268h]
  __int64 v32; // [rsp+E8h] [rbp-260h]
  __int64 (__fastcall *v33)(_QWORD, _QWORD, _QWORD); // [rsp+F0h] [rbp-258h]
  __int64 v34; // [rsp+F8h] [rbp-250h]
  __int64 *v35; // [rsp+100h] [rbp-248h]
  __int64 *v36; // [rsp+108h] [rbp-240h]
  _QWORD v37[3]; // [rsp+110h] [rbp-238h] BYREF
  __int64 v38; // [rsp+128h] [rbp-220h]
  __int64 v39; // [rsp+130h] [rbp-218h]
  _BYTE *v40; // [rsp+138h] [rbp-210h]
  __int64 v41; // [rsp+140h] [rbp-208h]
  __int64 v42; // [rsp+148h] [rbp-200h]
  __int64 (__fastcall *v43)(_QWORD, _QWORD, _QWORD); // [rsp+150h] [rbp-1F8h]
  __int64 v44; // [rsp+158h] [rbp-1F0h]
  _QWORD *v45; // [rsp+160h] [rbp-1E8h]
  _QWORD *v46; // [rsp+168h] [rbp-1E0h]
  __int64 v47; // [rsp+170h] [rbp-1D8h]
  __int64 v48; // [rsp+178h] [rbp-1D0h]
  _QWORD *v49; // [rsp+180h] [rbp-1C8h]
  __int64 v50; // [rsp+188h] [rbp-1C0h]
  __int64 v51; // [rsp+190h] [rbp-1B8h]
  __int64 v52; // [rsp+198h] [rbp-1B0h]
  __int64 v53; // [rsp+1A0h] [rbp-1A8h]
  __int64 v54; // [rsp+1A8h] [rbp-1A0h]
  __int64 (__fastcall *v55)(_QWORD, _QWORD, _QWORD); // [rsp+1B0h] [rbp-198h]
  __int64 v56; // [rsp+1B8h] [rbp-190h]
  _QWORD v57[2]; // [rsp+1C0h] [rbp-188h] BYREF
  unsigned __int64 v58[4]; // [rsp+1D0h] [rbp-178h] BYREF
  _BYTE v59[32]; // [rsp+1F0h] [rbp-158h] BYREF
  __int64 v60; // [rsp+210h] [rbp-138h] BYREF
  __int64 v61; // [rsp+218h] [rbp-130h] BYREF
  __int64 v62; // [rsp+220h] [rbp-128h] BYREF
  __int64 v63; // [rsp+228h] [rbp-120h] BYREF
  _BYTE v64[8]; // [rsp+230h] [rbp-118h] BYREF
  __int64 v65; // [rsp+238h] [rbp-110h] BYREF
  __int64 v66; // [rsp+240h] [rbp-108h] BYREF
  __int64 v67; // [rsp+248h] [rbp-100h] BYREF
  _BYTE v68[16]; // [rsp+250h] [rbp-F8h] BYREF
  _BYTE v69[16]; // [rsp+260h] [rbp-E8h] BYREF
  _BYTE v70[16]; // [rsp+270h] [rbp-D8h] BYREF
  _BYTE v71[32]; // [rsp+280h] [rbp-C8h] BYREF
  int v72; // [rsp+2A0h] [rbp-A8h]
  int v73; // [rsp+2A4h] [rbp-A4h]
  _BYTE v74[32]; // [rsp+2A8h] [rbp-A0h] BYREF
  _QWORD v75[3]; // [rsp+2C8h] [rbp-80h] BYREF
  char v76; // [rsp+2E0h] [rbp-68h]
  _BYTE v77[32]; // [rsp+2E8h] [rbp-60h] BYREF
  __int64 v78[8]; // [rsp+308h] [rbp-40h] BYREF

  if ( !byte_1E5DD3EA0BF || byte_1E5DD76970E || a3 <= 2 || !a1 || !a2 )
  {
    v24[1] = qword_1E5DD40AA20;
    return qword_1E5DD40AA20(a1, a2, a3);
  }
  v25 = (_QWORD *)sub_1E5DCC572C0((__int64)v77, a1);
  v13 = !sub_1E5DCC29960(v25, (__int64)"client", v4, v5);
  sub_1E5DCC06530(v77);
  if ( v13 )
  {
    v26 = qword_1E5DD40AA20;
    return qword_1E5DD40AA20(a1, a2, a3);
  }
  sub_1E5DCF2CC10(&v12, &byte_1E5DD76970E);
  v16 = nullptr;
  v27[0] = 0;
  v11 = nullptr;
  if ( !sub_1E5DCF2CEC0(a1, (__int64 **)&v16, v27, &v11) )
  {
    v27[1] = (__int64)qword_1E5DD40AA20;
    v28 = qword_1E5DD40AA20(a1, a2, a3);
    sub_1E5DCF2CC20(&v12);
    return v28;
  }
  v15 = *((char **)v11 + 8);
  if ( !v15 || !sub_1E5DCF2CCE0(v15, 24) )
  {
    v29 = qword_1E5DD40AA20;
    v30 = qword_1E5DD40AA20(a1, a2, a3);
    sub_1E5DCF2CC20(&v12);
    return v30;
  }
  v19 = v15 + 24;
  v18 = *((unsigned int *)v15 + 4);
  if ( v15 == (char *)-24LL || (!v18 ? (v21 = 1) : (v21 = v18), !sub_1E5DCF2CCE0(v19, v21)) )
  {
    v31 = qword_1E5DD40AA20;
    v32 = qword_1E5DD40AA20(a1, a2, a3);
    sub_1E5DCF2CC20(&v12);
    return v32;
  }
  if ( v18 == 3 && !(unsigned int)sub_1E5DD16BE50(v19, "[C]", 3) )
  {
    v33 = qword_1E5DD40AA20;
    v34 = qword_1E5DD40AA20(a1, a2, a3);
    sub_1E5DCF2CC20(&v12);
    return v34;
  }
  v10 = 0;
  if ( v16 )
  {
    if ( (*v16 & 3) == 0 )
    {
      v17 = *v16;
      if ( v17 )
      {
        if ( sub_1E5DCF2CCE0((char *)(v17 - 4), 4) )
        {
          v20 = v11 + 104;
          if ( v11 != (char *)-104LL && v17 > (unsigned __int64)v20 && sub_1E5DCF2CCE0(v20, 4) )
          {
            v14 = (__int64)(v17 - 4 - (_QWORD)(v11 + 104)) >> 2;
            if ( v14 <= *((_DWORD *)v11 + 3) )
              v10 = sub_1E5DCF2CDC0((__int64)v11, v14);
          }
        }
      }
    }
  }
  sub_1E5DCF2D1D0((__int64)v59, (__int64)v19, v18);
  v35 = sub_1E5DCC36C90(v78, a2, a3);
  v36 = v35;
  sub_1E5DCF2CC30(v58, (__int64)v35);
  sub_1E5DCC06530(v78);
  sub_1E5DCC29AA0(v24, (__int64)&unk_1E5DD2FA280);
  v37[0] = v59;
  v37[1] = v37;
  v37[2] = v59;
  v40 = v59;
  v38 = *sub_1E5DCC0E870((__int64)&qword_1E5DD76B578, &v60);
  v41 = v38;
  v39 = *sub_1E5DCC0E880(&qword_1E5DD76B578, &v61);
  v42 = v39;
  sub_1E5DCF3C0C0(&v9, v39, v41, v40);
  v6 = sub_1E5DCC0E870((__int64)&qword_1E5DD76B578, &v62);
  if ( sub_1E5DCC0E860(&v9, v6) )
  {
    if ( (unsigned __int64)sub_1E5DCF3D710(&qword_1E5DD76B578) >= 0x200 )
    {
      v43 = qword_1E5DD40AA20;
      v44 = qword_1E5DD40AA20(a1, a2, a3);
      sub_1E5DCC29A90(v24);
      sub_1E5DCC06530(v58);
      sub_1E5DCC06530(v59);
      sub_1E5DCF2CC20(&v12);
      return v44;
    }
    sub_1E5DCC0F400((__int64)v74, (__int64)v59);
    sub_1E5DCC29BD0(v75);
    v76 = 0;
    sub_1E5DCF3D720(&qword_1E5DD76B578, v74);
    sub_1E5DCD91780((__int64)v74);
    v45 = sub_1E5DCC0E870((__int64)&qword_1E5DD76B578, &v63);
    v9 = *(_QWORD *)sub_1E5DCF3D6F0(v45, v64, 1);
  }
  if ( *(_BYTE *)(sub_1E5DCC0EAB0((__int64)&v9) + 56) && !sub_1E5DCC0F3A0((__int64)v58) )
  {
    v57[0] = v58;
    LODWORD(v57[1]) = v10;
    v46 = v57;
    qmemcpy(v68, v57, sizeof(v68));
    qmemcpy(v69, v68, sizeof(v69));
    v47 = sub_1E5DCC0EAB0((__int64)&v9) + 32;
    v48 = *sub_1E5DCC0E870(v47, &v65);
    v51 = v48;
    v49 = (_QWORD *)(sub_1E5DCC0EAB0((__int64)&v9) + 32);
    v50 = *sub_1E5DCC0E880(v49, &v66);
    v52 = v50;
    qmemcpy(v70, v69, sizeof(v70));
    sub_1E5DCF3C130(&v22, v50, v51, v70);
    v53 = sub_1E5DCC0EAB0((__int64)&v9) + 32;
    v7 = sub_1E5DCC0E870(v53, &v67);
    if ( sub_1E5DCC0E860(&v22, v7) )
    {
      v8 = sub_1E5DCC0EAB0((__int64)&v9);
      if ( sub_1E5DCEE4540((_QWORD *)(v8 + 32)) < 0x1F40 )
      {
        v54 = sub_1E5DCC0EAB0((__int64)&v9) + 32;
        sub_1E5DCC0F400((__int64)v71, (__int64)v58);
        v72 = v10;
        v73 = 1;
        sub_1E5DCD913E0(v54, (__int64)v71);
        sub_1E5DCC06530(v71);
      }
    }
    else
    {
      v23 = (_DWORD *)(sub_1E5DCC0EAB0((__int64)&v22) + 36);
      ++*v23;
    }
  }
  sub_1E5DCC29A90(v24);
  v55 = qword_1E5DD40AA20;
  v56 = qword_1E5DD40AA20(a1, a2, a3);
  sub_1E5DCC06530(v58);
  sub_1E5DCC06530(v59);
  sub_1E5DCF2CC20(&v12);
  return v56;
}

