// RVA 0xA5D30  EA 0x1E5DCCA5D30  size 977
// name sub_1E5DCCA5D30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCA5D30(__int64 a1, __int64 a2, _QWORD *a3, __int64 a4)
{
  _BYTE v5[4]; // [rsp+20h] [rbp-298h] BYREF
  int v6; // [rsp+24h] [rbp-294h]
  int v7; // [rsp+28h] [rbp-290h]
  int v8; // [rsp+2Ch] [rbp-28Ch]
  _DWORD *v9; // [rsp+30h] [rbp-288h]
  unsigned __int64 *v10; // [rsp+38h] [rbp-280h]
  unsigned __int64 *v11; // [rsp+40h] [rbp-278h]
  unsigned __int64 *v12; // [rsp+48h] [rbp-270h]
  unsigned __int64 *v13; // [rsp+50h] [rbp-268h]
  unsigned __int64 *v14; // [rsp+58h] [rbp-260h]
  unsigned __int64 *v15; // [rsp+60h] [rbp-258h]
  unsigned __int64 *v16; // [rsp+68h] [rbp-250h]
  unsigned __int64 *v17; // [rsp+70h] [rbp-248h]
  __int64 *v18; // [rsp+78h] [rbp-240h]
  __int64 *v19; // [rsp+80h] [rbp-238h]
  unsigned __int64 v20; // [rsp+88h] [rbp-230h]
  __int64 *v21; // [rsp+90h] [rbp-228h]
  __int64 *v22; // [rsp+98h] [rbp-220h]
  unsigned __int64 *v23; // [rsp+A0h] [rbp-218h]
  unsigned __int64 *v24; // [rsp+A8h] [rbp-210h]
  unsigned __int64 *v25; // [rsp+B0h] [rbp-208h]
  unsigned __int64 *v26; // [rsp+B8h] [rbp-200h]
  __int64 v27; // [rsp+C0h] [rbp-1F8h]
  __int64 v28; // [rsp+C8h] [rbp-1F0h]
  __int64 *v29; // [rsp+D0h] [rbp-1E8h]
  __int64 v30; // [rsp+D8h] [rbp-1E0h]
  unsigned __int64 *v31; // [rsp+E0h] [rbp-1D8h]
  unsigned __int64 *v32; // [rsp+E8h] [rbp-1D0h]
  __int64 v33; // [rsp+F0h] [rbp-1C8h]
  __int64 v34; // [rsp+F8h] [rbp-1C0h]
  __int64 *v35; // [rsp+100h] [rbp-1B8h]
  __int64 v36; // [rsp+108h] [rbp-1B0h]
  _QWORD v37[4]; // [rsp+110h] [rbp-1A8h] BYREF
  _QWORD v38[4]; // [rsp+130h] [rbp-188h] BYREF
  _BYTE v39[32]; // [rsp+150h] [rbp-168h] BYREF
  _BYTE v40[32]; // [rsp+170h] [rbp-148h] BYREF
  _BYTE v41[32]; // [rsp+190h] [rbp-128h] BYREF
  _BYTE v42[32]; // [rsp+1B0h] [rbp-108h] BYREF
  _BYTE v43[32]; // [rsp+1D0h] [rbp-E8h] BYREF
  _BYTE v44[32]; // [rsp+1F0h] [rbp-C8h] BYREF
  _BYTE v45[32]; // [rsp+210h] [rbp-A8h] BYREF
  _BYTE v46[32]; // [rsp+230h] [rbp-88h] BYREF
  _BYTE v47[32]; // [rsp+250h] [rbp-68h] BYREF
  __int64 v48[4]; // [rsp+270h] [rbp-48h] BYREF
  __int64 v49[5]; // [rsp+290h] [rbp-28h] BYREF

  v6 = 0;
  sub_1E5DCCA56C0((__int64)v38, a2);
  v10 = (unsigned __int64 *)sub_1E5DCC0CA20((__int64)v42, a4);
  v11 = v10;
  v12 = (unsigned __int64 *)sub_1E5DCC35A60((__int64)v41, v10, (__int64)"|");
  v13 = v12;
  v14 = (unsigned __int64 *)sub_1E5DCC5F9F0((__int64)v40, v12, v38);
  v15 = v14;
  v16 = (unsigned __int64 *)sub_1E5DCC35A60((__int64)v39, v14, (__int64)"|");
  v17 = v16;
  sub_1E5DCC5F9F0((__int64)v37, v16, a3);
  sub_1E5DCC06530(v39);
  sub_1E5DCC06530(v40);
  sub_1E5DCC06530(v41);
  sub_1E5DCC06530(v42);
  memset(v5, 0, 1u);
  v20 = sub_1E5DCC0F2D0(v37);
  v9 = (_DWORD *)sub_1E5DCC0F260((__int64)qword_1E5DD769680, (__int64)v37);
  v7 = (*v9)++;
  v8 = v7;
  v18 = sub_1E5DCC17160(v49, v7);
  v19 = v18;
  v35 = v18;
  v21 = sub_1E5DCC28FC0(v48, v20);
  v22 = v21;
  v29 = v21;
  v23 = (unsigned __int64 *)sub_1E5DCC0CA20((__int64)v47, a4);
  v24 = v23;
  v25 = (unsigned __int64 *)sub_1E5DCC6ABC0((__int64)v46, (unsigned __int64)&unk_1E5DD263FF8, v23);
  v26 = v25;
  v27 = sub_1E5DCC35A60((__int64)v45, v25, (__int64)&unk_1E5DD26308C);
  v28 = v27;
  v30 = v27;
  v31 = (unsigned __int64 *)sub_1E5DCC5FA60((__int64)v44, v27, (__int64)v29);
  v32 = v31;
  v33 = sub_1E5DCC35A60((__int64)v43, v31, (__int64)&unk_1E5DD26308C);
  v34 = v33;
  v36 = v33;
  sub_1E5DCC5FA60(a1, v33, (__int64)v35);
  v6 |= 1u;
  sub_1E5DCC06530(v43);
  sub_1E5DCC06530(v44);
  sub_1E5DCC06530(v45);
  sub_1E5DCC06530(v46);
  sub_1E5DCC06530(v47);
  sub_1E5DCC06530(v48);
  sub_1E5DCC06530(v49);
  sub_1E5DCC06530(v37);
  sub_1E5DCC06530(v38);
  return a1;
}

