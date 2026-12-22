// RVA 0xac890  size 2191 B  kind function
// class -
// symbol sub_1E5DCCAC890  category unclassified
// body is Hex-Rays output, unmodified: 000ac890.c
// RVA 0xAC890  EA 0x1E5DCCAC890  size 2191
// name sub_1E5DCCAC890
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCAC890(__int64 a1)
{
  __int64 v2; // r8
  __int64 v3; // r9
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 *v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  _QWORD *v12; // rax
  unsigned int v13; // eax
  __int64 v14; // rcx
  __int64 v15; // rcx
  unsigned __int8 v16; // [rsp+31h] [rbp-477h]
  int i; // [rsp+34h] [rbp-474h]
  bool v18; // [rsp+38h] [rbp-470h]
  int v19; // [rsp+3Ch] [rbp-46Ch]
  int v20; // [rsp+3Ch] [rbp-46Ch]
  int v21; // [rsp+40h] [rbp-468h]
  int v22; // [rsp+44h] [rbp-464h] BYREF
  float v23; // [rsp+48h] [rbp-460h]
  int v24; // [rsp+50h] [rbp-458h] BYREF
  int v25; // [rsp+54h] [rbp-454h] BYREF
  int v26; // [rsp+58h] [rbp-450h] BYREF
  int v27; // [rsp+5Ch] [rbp-44Ch] BYREF
  int v28; // [rsp+60h] [rbp-448h] BYREF
  int v29; // [rsp+64h] [rbp-444h] BYREF
  unsigned int v30; // [rsp+68h] [rbp-440h]
  int v31; // [rsp+6Ch] [rbp-43Ch] BYREF
  int v32; // [rsp+70h] [rbp-438h] BYREF
  float v33[3]; // [rsp+74h] [rbp-434h] BYREF
  unsigned int v34; // [rsp+80h] [rbp-428h]
  _QWORD v35[3]; // [rsp+88h] [rbp-420h] BYREF
  float v36; // [rsp+A0h] [rbp-408h] BYREF
  double (__fastcall *v37)(_QWORD, _QWORD); // [rsp+A8h] [rbp-400h]
  __int64 (__fastcall *v38)(_QWORD, _QWORD, _QWORD); // [rsp+B0h] [rbp-3F8h]
  __m128 (__fastcall *v39)(_QWORD, _QWORD); // [rsp+B8h] [rbp-3F0h]
  double (__fastcall *v40)(_QWORD); // [rsp+C0h] [rbp-3E8h]
  _BYTE *v41; // [rsp+C8h] [rbp-3E0h]
  __int64 v42; // [rsp+D0h] [rbp-3D8h]
  __m128 (__fastcall *v43)(_QWORD, _QWORD); // [rsp+D8h] [rbp-3D0h]
  double (__fastcall *v44)(_QWORD); // [rsp+E0h] [rbp-3C8h]
  _QWORD *v45; // [rsp+E8h] [rbp-3C0h]
  _QWORD *v46; // [rsp+F0h] [rbp-3B8h]
  void **v47; // [rsp+F8h] [rbp-3B0h]
  void **v48; // [rsp+100h] [rbp-3A8h]
  void **v49; // [rsp+108h] [rbp-3A0h]
  void **v50; // [rsp+110h] [rbp-398h]
  __int64 v51; // [rsp+118h] [rbp-390h]
  __int64 v52; // [rsp+120h] [rbp-388h]
  _QWORD *v53; // [rsp+128h] [rbp-380h]
  __int64 v54; // [rsp+130h] [rbp-378h]
  float *v55; // [rsp+138h] [rbp-370h]
  _QWORD *v56; // [rsp+140h] [rbp-368h]
  _BYTE v57[4]; // [rsp+148h] [rbp-360h] BYREF
  float v58; // [rsp+14Ch] [rbp-35Ch]
  __m128 (__fastcall *v59)(_QWORD, _QWORD); // [rsp+150h] [rbp-358h]
  double (__fastcall *v60)(_QWORD); // [rsp+158h] [rbp-350h]
  float v61[6]; // [rsp+160h] [rbp-348h] BYREF
  _QWORD v62[4]; // [rsp+178h] [rbp-330h] BYREF
  _QWORD v63[4]; // [rsp+198h] [rbp-310h] BYREF
  _BYTE v64[16]; // [rsp+1B8h] [rbp-2F0h] BYREF
  float v65; // [rsp+1C8h] [rbp-2E0h] BYREF
  _QWORD v66[4]; // [rsp+1D0h] [rbp-2D8h] BYREF
  _BYTE v67[32]; // [rsp+1F0h] [rbp-2B8h] BYREF
  _BYTE v68[32]; // [rsp+210h] [rbp-298h] BYREF
  _BYTE v69[32]; // [rsp+230h] [rbp-278h] BYREF
  _QWORD v70[4]; // [rsp+250h] [rbp-258h] BYREF
  _QWORD v71[4]; // [rsp+270h] [rbp-238h] BYREF
  _QWORD v72[4]; // [rsp+290h] [rbp-218h] BYREF
  char v73; // [rsp+2B0h] [rbp-1F8h]
  _QWORD v74[8]; // [rsp+2B8h] [rbp-1F0h] BYREF
  _QWORD v75[4]; // [rsp+2F8h] [rbp-1B0h] BYREF
  int v76; // [rsp+318h] [rbp-190h]
  _BYTE v77[296]; // [rsp+380h] [rbp-128h] BYREF

  v61[4] = 0.0;
  sub_1E5DCCA54E0(a1);
  sub_1E5DCC52D50(v62, a1, 1u);
  v37 = qword_1E5DD3EA108;
  v21 = (int)qword_1E5DD3EA108(a1, 2);
  v38 = qword_1E5DD3EA278;
  qword_1E5DD3EA278(a1, 3, 5);
  sub_1E5DCCA25C0(v35, a1, 3u);
  if ( sub_1E5DCC29BA0(v35) )
  {
    v39 = qword_1E5DD3EA598;
    qword_1E5DD3EA598(a1, 0);
    v40 = qword_1E5DD3EA590;
    qword_1E5DD3EA590(a1);
    sub_1E5DCC29BC0(v35);
    std::string::_string(v62);
    return 2;
  }
  else
  {
    v24 = sub_1E5DCC29B90(v35) - 1;
    v25 = 0;
    v26 = v21 - 1;
    v19 = *sub_1E5DCC14FF0(&v26, &v25, &v24);
    sub_1E5DCCA58C0((__int64)v63, a1, v62, (__int64)"tabs");
    if ( byte_1E5DD43C64D )
    {
      v22 = v21;
      v18 = sub_1E5DCCA0690(qword_1E5DD769650, qword_1E5DD2FA650, v63, &v22, v21);
      v27 = sub_1E5DCC29B90(v35) - 1;
      v28 = 0;
      v29 = v22 - 1;
      v20 = *sub_1E5DCC14FF0(&v29, &v28, &v27);
      sub_1E5DCCA8280((__int64)v71);
      sub_1E5DCC2A060(v71, qword_1E5DD2FA650, v2, v3);
      v73 = 12;
      sub_1E5DCC2A060(v72, v63, v4, v5);
      sub_1E5DCC2A060(v74, v62, v6, v7);
      sub_1E5DCC36AA0(v75, v35);
      v76 = v20;
      v41 = v77;
      v42 = sub_1E5DCCA2320((__int64)v77, (__int64)v71);
      sub_1E5DCCA2260(v42);
      v43 = qword_1E5DD3EA598;
      qword_1E5DD3EA598(a1, v18);
      v44 = qword_1E5DD3EA590;
      qword_1E5DD3EA590(a1);
      v30 = 2;
      sub_1E5DCCA2070((__int64)v71);
      std::string::_string(v63);
      sub_1E5DCC29BC0(v35);
      std::string::_string(v62);
      return v30;
    }
    else
    {
      v16 = 0;
      sub_1E5DCDD6940(v57);
      sub_1E5DCDD6FA0();
      for ( i = 0; i < (int)sub_1E5DCC29B90(v35); ++i )
      {
        v45 = sub_1E5DCC17160(v70, i);
        v46 = v45;
        v53 = v45;
        v8 = (__int64 *)sub_1E5DCC29B80(v35, i);
        v47 = (void **)sub_1E5DCC0E560((__int64)v69, v8, (__int64)"##tab_");
        v48 = v47;
        v49 = (void **)sub_1E5DCC5F9F0((__int64)v68, v47, v62);
        v50 = v49;
        v51 = sub_1E5DCC35A60((__int64)v67, v49, byte_1E5DD26308C);
        v52 = v51;
        v54 = v51;
        sub_1E5DCC5FA60((__int64)v66, v51, (__int64)v53);
        std::string::_string(v67);
        std::string::_string(v68);
        std::string::_string(v69);
        std::string::_string(v70);
        if ( i == v19 )
        {
          qmemcpy(v61, (const void *)sub_1E5DCDC77D0(0), 0x10u);
          v31 = 1058306785;
          v32 = 1045220557;
          v33[0] = v61[3] * 0.41999999;
          v61[3] = *clamp_ref_e540(v33, (float *)&v32, (float *)&v31);
          sub_1E5DCDC7920(25, v61);
          v9 = sub_1E5DCDC77D0(26);
          sub_1E5DCDC7920(26, v9);
          v10 = sub_1E5DCDC77D0(27);
        }
        else
        {
          sub_1E5DCC19040((__int64)v64, 0.0, 0.0, 0.0, 0);
          sub_1E5DCDC7920(25, v64);
          v11 = sub_1E5DCDC77D0(12);
          sub_1E5DCDC7920(26, v11);
          v10 = sub_1E5DCDC77D0(13);
        }
        sub_1E5DCDC7920(27, v10);
        v12 = (_QWORD *)sub_1E5DCC29B80(v35, i);
        v13 = (unsigned int)sub_1E5DCC0F3C0(v12);
        sub_1E5DCDCD5F0((unsigned int)&v36, v13, 0, 0, -1082130432);
        if ( (float)(72.0 * *(float *)&dword_1E5DD2FAA50) <= (float)(v36 + (float)(20.0 * *(float *)&dword_1E5DD2FAA50)) )
          v23 = v36 + (float)(20.0 * *(float *)&dword_1E5DD2FAA50);
        else
          v23 = 72.0 * *(float *)&dword_1E5DD2FAA50;
        v33[1] = v23;
        v55 = sub_1E5DCC3E330(&v65, v23, 24.0 * *(float *)&dword_1E5DD2FAA50);
        v56 = sub_1E5DCC0F3C0(v66);
        if ( (unsigned __int8)sub_1E5DCE095D0(v56, v55) && v19 != i )
        {
          v19 = i;
          v16 = 1;
        }
        sub_1E5DCDC79E0(3);
        if ( i != (unsigned int)sub_1E5DCC29B90(v35) - 1 )
          sub_1E5DCDD6870(v14);
        std::string::_string(v66);
      }
      sub_1E5DCDD70E0();
      v33[2] = v58 + (float)(27.0 * *(float *)&dword_1E5DD2FAA50);
      sub_1E5DCDC7770(v15);
      sub_1E5DCDD6A90();
      v59 = qword_1E5DD3EA598;
      qword_1E5DD3EA598(a1, v16);
      v60 = qword_1E5DD3EA590;
      qword_1E5DD3EA590(a1);
      v34 = 2;
      std::string::_string(v63);
      sub_1E5DCC29BC0(v35);
      std::string::_string(v62);
      return v34;
    }
  }
}

