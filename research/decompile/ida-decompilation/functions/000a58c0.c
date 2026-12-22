// RVA 0xA58C0  EA 0x1E5DCCA58C0  size 1135
// name sub_1E5DCCA58C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCA58C0(__int64 a1, __int64 a2, _QWORD *a3, __int64 a4)
{
  _BYTE v5[4]; // [rsp+20h] [rbp-308h] BYREF
  int v6; // [rsp+24h] [rbp-304h]
  int v7; // [rsp+28h] [rbp-300h]
  int v8; // [rsp+2Ch] [rbp-2FCh]
  _DWORD *v9; // [rsp+30h] [rbp-2F8h]
  unsigned __int64 *v10; // [rsp+38h] [rbp-2F0h]
  unsigned __int64 *v11; // [rsp+40h] [rbp-2E8h]
  unsigned __int64 *v12; // [rsp+48h] [rbp-2E0h]
  unsigned __int64 *v13; // [rsp+50h] [rbp-2D8h]
  unsigned __int64 *v14; // [rsp+58h] [rbp-2D0h]
  unsigned __int64 *v15; // [rsp+60h] [rbp-2C8h]
  unsigned __int64 *v16; // [rsp+68h] [rbp-2C0h]
  unsigned __int64 *v17; // [rsp+70h] [rbp-2B8h]
  __int64 *v18; // [rsp+78h] [rbp-2B0h]
  __int64 *v19; // [rsp+80h] [rbp-2A8h]
  unsigned __int64 v20; // [rsp+88h] [rbp-2A0h]
  __int64 *v21; // [rsp+90h] [rbp-298h]
  __int64 *v22; // [rsp+98h] [rbp-290h]
  __int64 v23; // [rsp+A0h] [rbp-288h]
  __int64 v24; // [rsp+A8h] [rbp-280h]
  unsigned __int64 *v25; // [rsp+B0h] [rbp-278h]
  unsigned __int64 *v26; // [rsp+B8h] [rbp-270h]
  __int64 v27; // [rsp+C0h] [rbp-268h]
  __int64 v28; // [rsp+C8h] [rbp-260h]
  __int64 v29; // [rsp+D0h] [rbp-258h]
  __int64 v30; // [rsp+D8h] [rbp-250h]
  unsigned __int64 *v31; // [rsp+E0h] [rbp-248h]
  unsigned __int64 *v32; // [rsp+E8h] [rbp-240h]
  __int64 v33; // [rsp+F0h] [rbp-238h]
  __int64 v34; // [rsp+F8h] [rbp-230h]
  __int64 *v35; // [rsp+100h] [rbp-228h]
  __int64 v36; // [rsp+108h] [rbp-220h]
  unsigned __int64 *v37; // [rsp+110h] [rbp-218h]
  unsigned __int64 *v38; // [rsp+118h] [rbp-210h]
  __int64 v39; // [rsp+120h] [rbp-208h]
  __int64 v40; // [rsp+128h] [rbp-200h]
  __int64 *v41; // [rsp+130h] [rbp-1F8h]
  __int64 v42; // [rsp+138h] [rbp-1F0h]
  _QWORD v43[4]; // [rsp+140h] [rbp-1E8h] BYREF
  _QWORD v44[4]; // [rsp+160h] [rbp-1C8h] BYREF
  _BYTE v45[32]; // [rsp+180h] [rbp-1A8h] BYREF
  _BYTE v46[32]; // [rsp+1A0h] [rbp-188h] BYREF
  _BYTE v47[32]; // [rsp+1C0h] [rbp-168h] BYREF
  _BYTE v48[32]; // [rsp+1E0h] [rbp-148h] BYREF
  _BYTE v49[32]; // [rsp+200h] [rbp-128h] BYREF
  _BYTE v50[32]; // [rsp+220h] [rbp-108h] BYREF
  _BYTE v51[32]; // [rsp+240h] [rbp-E8h] BYREF
  _BYTE v52[32]; // [rsp+260h] [rbp-C8h] BYREF
  _BYTE v53[32]; // [rsp+280h] [rbp-A8h] BYREF
  _BYTE v54[32]; // [rsp+2A0h] [rbp-88h] BYREF
  _BYTE v55[32]; // [rsp+2C0h] [rbp-68h] BYREF
  __int64 v56[4]; // [rsp+2E0h] [rbp-48h] BYREF
  __int64 v57[5]; // [rsp+300h] [rbp-28h] BYREF

  v6 = 0;
  sub_1E5DCCA56C0((__int64)v44, a2);
  v10 = (unsigned __int64 *)sub_1E5DCC0CA20((__int64)v48, a4);
  v11 = v10;
  v12 = (unsigned __int64 *)sub_1E5DCC35A60((__int64)v47, v10, (__int64)"|");
  v13 = v12;
  v14 = (unsigned __int64 *)sub_1E5DCC5F9F0((__int64)v46, v12, v44);
  v15 = v14;
  v16 = (unsigned __int64 *)sub_1E5DCC35A60((__int64)v45, v14, (__int64)"|");
  v17 = v16;
  sub_1E5DCC5F9F0((__int64)v43, v16, a3);
  sub_1E5DCC06530(v45);
  sub_1E5DCC06530(v46);
  sub_1E5DCC06530(v47);
  sub_1E5DCC06530(v48);
  memset(v5, 0, 1u);
  v20 = sub_1E5DCC0F2D0(v43);
  v9 = (_DWORD *)sub_1E5DCC0F260((__int64)qword_1E5DD769680, (__int64)v43);
  v7 = (*v9)++;
  v8 = v7;
  v18 = sub_1E5DCC17160(v57, v7);
  v19 = v18;
  v41 = v18;
  v21 = sub_1E5DCC28FC0(v56, v20);
  v22 = v21;
  v35 = v21;
  v23 = sub_1E5DCC0CA20((__int64)v55, a4);
  v24 = v23;
  v29 = v23;
  v25 = (unsigned __int64 *)sub_1E5DCCA5590((__int64)v54, a3);
  v26 = v25;
  v27 = sub_1E5DCC35A60((__int64)v53, v25, (__int64)&unk_1E5DD263FF8);
  v28 = v27;
  v30 = v27;
  v31 = (unsigned __int64 *)sub_1E5DCC5FA60((__int64)v52, v27, v29);
  v32 = v31;
  v33 = sub_1E5DCC35A60((__int64)v51, v31, (__int64)&unk_1E5DD26308C);
  v34 = v33;
  v36 = v33;
  v37 = (unsigned __int64 *)sub_1E5DCC5FA60((__int64)v50, v33, (__int64)v35);
  v38 = v37;
  v39 = sub_1E5DCC35A60((__int64)v49, v37, (__int64)&unk_1E5DD26308C);
  v40 = v39;
  v42 = v39;
  sub_1E5DCC5FA60(a1, v39, (__int64)v41);
  v6 |= 1u;
  sub_1E5DCC06530(v49);
  sub_1E5DCC06530(v50);
  sub_1E5DCC06530(v51);
  sub_1E5DCC06530(v52);
  sub_1E5DCC06530(v53);
  sub_1E5DCC06530(v54);
  sub_1E5DCC06530(v55);
  sub_1E5DCC06530(v56);
  sub_1E5DCC06530(v57);
  sub_1E5DCC06530(v43);
  sub_1E5DCC06530(v44);
  return a1;
}

