// RVA 0xAC890  EA 0x1E5DCCAC890  size 2191
// name sub_1E5DCCAC890
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCAC890(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v5; // rax
  _QWORD *v6; // rax
  unsigned int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // rcx
  unsigned __int8 v10; // [rsp+31h] [rbp-477h]
  int i; // [rsp+34h] [rbp-474h]
  bool v12; // [rsp+38h] [rbp-470h]
  int v13; // [rsp+3Ch] [rbp-46Ch]
  int v14; // [rsp+3Ch] [rbp-46Ch]
  int v15; // [rsp+40h] [rbp-468h]
  int v16; // [rsp+44h] [rbp-464h] BYREF
  float v17; // [rsp+48h] [rbp-460h]
  int v18; // [rsp+50h] [rbp-458h] BYREF
  int v19; // [rsp+54h] [rbp-454h] BYREF
  int v20; // [rsp+58h] [rbp-450h] BYREF
  int v21; // [rsp+5Ch] [rbp-44Ch] BYREF
  int v22; // [rsp+60h] [rbp-448h] BYREF
  int v23; // [rsp+64h] [rbp-444h] BYREF
  unsigned int v24; // [rsp+68h] [rbp-440h]
  int v25; // [rsp+6Ch] [rbp-43Ch] BYREF
  int v26; // [rsp+70h] [rbp-438h] BYREF
  float v27[3]; // [rsp+74h] [rbp-434h] BYREF
  unsigned int v28; // [rsp+80h] [rbp-428h]
  _QWORD v29[3]; // [rsp+88h] [rbp-420h] BYREF
  float v30; // [rsp+A0h] [rbp-408h] BYREF
  double (__fastcall *v31)(_QWORD, _QWORD); // [rsp+A8h] [rbp-400h]
  __int64 (__fastcall *v32)(_QWORD, _QWORD, _QWORD); // [rsp+B0h] [rbp-3F8h]
  __m128 (__fastcall *v33)(_QWORD, _QWORD); // [rsp+B8h] [rbp-3F0h]
  double (__fastcall *v34)(_QWORD); // [rsp+C0h] [rbp-3E8h]
  _BYTE *v35; // [rsp+C8h] [rbp-3E0h]
  __int64 v36; // [rsp+D0h] [rbp-3D8h]
  __m128 (__fastcall *v37)(_QWORD, _QWORD); // [rsp+D8h] [rbp-3D0h]
  double (__fastcall *v38)(_QWORD); // [rsp+E0h] [rbp-3C8h]
  _QWORD *v39; // [rsp+E8h] [rbp-3C0h]
  _QWORD *v40; // [rsp+F0h] [rbp-3B8h]
  _QWORD *v41; // [rsp+F8h] [rbp-3B0h]
  _QWORD *v42; // [rsp+100h] [rbp-3A8h]
  _QWORD *v43; // [rsp+108h] [rbp-3A0h]
  _QWORD *v44; // [rsp+110h] [rbp-398h]
  __int64 v45; // [rsp+118h] [rbp-390h]
  __int64 v46; // [rsp+120h] [rbp-388h]
  _QWORD *v47; // [rsp+128h] [rbp-380h]
  __int64 v48; // [rsp+130h] [rbp-378h]
  float *v49; // [rsp+138h] [rbp-370h]
  _QWORD *v50; // [rsp+140h] [rbp-368h]
  _BYTE v51[4]; // [rsp+148h] [rbp-360h] BYREF
  float v52; // [rsp+14Ch] [rbp-35Ch]
  __m128 (__fastcall *v53)(_QWORD, _QWORD); // [rsp+150h] [rbp-358h]
  double (__fastcall *v54)(_QWORD); // [rsp+158h] [rbp-350h]
  float v55[6]; // [rsp+160h] [rbp-348h] BYREF
  _QWORD v56[4]; // [rsp+178h] [rbp-330h] BYREF
  _QWORD v57[4]; // [rsp+198h] [rbp-310h] BYREF
  _BYTE v58[16]; // [rsp+1B8h] [rbp-2F0h] BYREF
  float v59; // [rsp+1C8h] [rbp-2E0h] BYREF
  _QWORD v60[4]; // [rsp+1D0h] [rbp-2D8h] BYREF
  _BYTE v61[32]; // [rsp+1F0h] [rbp-2B8h] BYREF
  _BYTE v62[32]; // [rsp+210h] [rbp-298h] BYREF
  _BYTE v63[32]; // [rsp+230h] [rbp-278h] BYREF
  _QWORD v64[4]; // [rsp+250h] [rbp-258h] BYREF
  _QWORD v65[4]; // [rsp+270h] [rbp-238h] BYREF
  _QWORD v66[4]; // [rsp+290h] [rbp-218h] BYREF
  char v67; // [rsp+2B0h] [rbp-1F8h]
  _QWORD v68[8]; // [rsp+2B8h] [rbp-1F0h] BYREF
  _QWORD v69[4]; // [rsp+2F8h] [rbp-1B0h] BYREF
  int v70; // [rsp+318h] [rbp-190h]
  _BYTE v71[296]; // [rsp+380h] [rbp-128h] BYREF

  v55[4] = 0.0;
  sub_1E5DCCA54E0(a1);
  sub_1E5DCC52D50(v56, a1, 1u);
  v31 = qword_1E5DD3EA108;
  v15 = (int)qword_1E5DD3EA108(a1, 2);
  v32 = qword_1E5DD3EA278;
  qword_1E5DD3EA278(a1, 3, 5);
  sub_1E5DCCA25C0(v29, a1, 3u);
  if ( sub_1E5DCC29BA0(v29) )
  {
    v33 = qword_1E5DD3EA598;
    qword_1E5DD3EA598(a1, 0);
    v34 = qword_1E5DD3EA590;
    qword_1E5DD3EA590(a1);
    sub_1E5DCC29BC0(v29);
    sub_1E5DCC06530(v56);
    return 2;
  }
  else
  {
    v18 = sub_1E5DCC29B90(v29) - 1;
    v19 = 0;
    v20 = v15 - 1;
    v13 = *sub_1E5DCC14FF0(&v20, &v19, &v18);
    sub_1E5DCCA58C0((__int64)v57, a1, v56, (__int64)"tabs");
    if ( byte_1E5DD43C64D )
    {
      v16 = v15;
      v12 = sub_1E5DCCA0690((_DWORD *)qword_1E5DD769650, (__int64)qword_1E5DD2FA650, v57, &v16, v15);
      v21 = sub_1E5DCC29B90(v29) - 1;
      v22 = 0;
      v23 = v16 - 1;
      v14 = *sub_1E5DCC14FF0(&v23, &v22, &v21);
      sub_1E5DCCA8280((__int64)v65);
      sub_1E5DCC2A060(v65, qword_1E5DD2FA650);
      v67 = 12;
      sub_1E5DCC2A060(v66, v57);
      sub_1E5DCC2A060(v68, v56);
      sub_1E5DCC36AA0(v69, v29);
      v70 = v14;
      v35 = v71;
      v36 = sub_1E5DCCA2320((__int64)v71, (__int64)v65);
      sub_1E5DCCA2260(v36);
      v37 = qword_1E5DD3EA598;
      qword_1E5DD3EA598(a1, v12);
      v38 = qword_1E5DD3EA590;
      qword_1E5DD3EA590(a1);
      v24 = 2;
      sub_1E5DCCA2070((__int64)v65);
      sub_1E5DCC06530(v57);
      sub_1E5DCC29BC0(v29);
      sub_1E5DCC06530(v56);
      return v24;
    }
    else
    {
      v10 = 0;
      sub_1E5DCDD6940(v51);
      sub_1E5DCDD6FA0();
      for ( i = 0; i < (int)sub_1E5DCC29B90(v29); ++i )
      {
        v39 = sub_1E5DCC17160(v64, i);
        v40 = v39;
        v47 = v39;
        v2 = sub_1E5DCC29B80(v29, i);
        v41 = sub_1E5DCC0E560(v63, v2, "##tab_");
        v42 = v41;
        v43 = (_QWORD *)sub_1E5DCC5F9F0((__int64)v62, v41, v56);
        v44 = v43;
        v45 = sub_1E5DCC35A60((__int64)v61, v43, byte_1E5DD26308C);
        v46 = v45;
        v48 = v45;
        sub_1E5DCC5FA60((__int64)v60, v45, (__int64)v47);
        sub_1E5DCC06530(v61);
        sub_1E5DCC06530(v62);
        sub_1E5DCC06530(v63);
        sub_1E5DCC06530(v64);
        if ( i == v13 )
        {
          qmemcpy(v55, (const void *)sub_1E5DCDC77D0(0), 0x10u);
          v25 = 1058306785;
          v26 = 1045220557;
          v27[0] = v55[3] * 0.41999999;
          v55[3] = *sub_1E5DCC0E540(v27, (float *)&v26, (float *)&v25);
          sub_1E5DCDC7920(25, v55);
          v3 = sub_1E5DCDC77D0(26);
          sub_1E5DCDC7920(26, v3);
          v4 = sub_1E5DCDC77D0(27);
        }
        else
        {
          sub_1E5DCC19040((__int64)v58, 0.0, 0.0, 0.0, 0);
          sub_1E5DCDC7920(25, v58);
          v5 = sub_1E5DCDC77D0(12);
          sub_1E5DCDC7920(26, v5);
          v4 = sub_1E5DCDC77D0(13);
        }
        sub_1E5DCDC7920(27, v4);
        v6 = (_QWORD *)sub_1E5DCC29B80(v29, i);
        v7 = (unsigned int)sub_1E5DCC0F3C0(v6);
        sub_1E5DCDCD5F0((unsigned int)&v30, v7, 0, 0, -1082130432);
        if ( (float)(72.0 * *(float *)&dword_1E5DD2FAA50) <= (float)(v30 + (float)(20.0 * *(float *)&dword_1E5DD2FAA50)) )
          v17 = v30 + (float)(20.0 * *(float *)&dword_1E5DD2FAA50);
        else
          v17 = 72.0 * *(float *)&dword_1E5DD2FAA50;
        v27[1] = v17;
        v49 = sub_1E5DCC3E330(&v59, v17, 24.0 * *(float *)&dword_1E5DD2FAA50);
        v50 = sub_1E5DCC0F3C0(v60);
        if ( (unsigned __int8)boost::math::tools::evaluate_polynomial<20,double,double>(v50, v49) && v13 != i )
        {
          v13 = i;
          v10 = 1;
        }
        sub_1E5DCDC79E0(3);
        if ( i != (unsigned int)sub_1E5DCC29B90(v29) - 1 )
          sub_1E5DCDD6870(v8);
        sub_1E5DCC06530(v60);
      }
      sub_1E5DCDD70E0();
      v27[2] = v52 + (float)(27.0 * *(float *)&dword_1E5DD2FAA50);
      sub_1E5DCDC7770(v9);
      sub_1E5DCDD6A90();
      v53 = qword_1E5DD3EA598;
      qword_1E5DD3EA598(a1, v10);
      v54 = qword_1E5DD3EA590;
      qword_1E5DD3EA590(a1);
      v28 = 2;
      sub_1E5DCC06530(v57);
      sub_1E5DCC29BC0(v29);
      sub_1E5DCC06530(v56);
      return v28;
    }
  }
}

