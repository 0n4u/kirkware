// RVA 0x33A8E0  EA 0x1E5DCF3A8E0  size 1332
// name sub_1E5DCF3A8E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

double __fastcall sub_1E5DCF3A8E0(__int64 a1, _QWORD *a2, _QWORD *a3, _QWORD *a4)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rax
  unsigned __int64 *v7; // [rsp+30h] [rbp-378h]
  unsigned __int64 *v8; // [rsp+40h] [rbp-368h]
  unsigned __int64 *v9; // [rsp+60h] [rbp-348h]
  unsigned __int64 *v10; // [rsp+70h] [rbp-338h]
  unsigned __int64 *v11; // [rsp+90h] [rbp-318h]
  unsigned __int64 *v12; // [rsp+A0h] [rbp-308h]
  unsigned __int64 *v13; // [rsp+C0h] [rbp-2E8h]
  _QWORD *v14; // [rsp+D0h] [rbp-2D8h]
  unsigned __int64 *v15; // [rsp+E0h] [rbp-2C8h]
  unsigned __int64 *v16; // [rsp+F0h] [rbp-2B8h]
  unsigned __int64 *v17; // [rsp+110h] [rbp-298h]
  unsigned __int64 *v18; // [rsp+120h] [rbp-288h]
  unsigned __int64 *v19; // [rsp+140h] [rbp-268h]
  unsigned __int64 *v20; // [rsp+150h] [rbp-258h]
  unsigned __int64 *v21; // [rsp+170h] [rbp-238h]
  _QWORD *v22; // [rsp+178h] [rbp-230h]
  _QWORD v23[4]; // [rsp+180h] [rbp-228h] BYREF
  _BYTE v24[32]; // [rsp+1A0h] [rbp-208h] BYREF
  _BYTE v25[32]; // [rsp+1C0h] [rbp-1E8h] BYREF
  _BYTE v26[32]; // [rsp+1E0h] [rbp-1C8h] BYREF
  _BYTE v27[32]; // [rsp+200h] [rbp-1A8h] BYREF
  _BYTE v28[32]; // [rsp+220h] [rbp-188h] BYREF
  _BYTE v29[32]; // [rsp+240h] [rbp-168h] BYREF
  _BYTE v30[32]; // [rsp+260h] [rbp-148h] BYREF
  _BYTE v31[32]; // [rsp+280h] [rbp-128h] BYREF
  _BYTE v32[32]; // [rsp+2A0h] [rbp-108h] BYREF
  _BYTE v33[32]; // [rsp+2C0h] [rbp-E8h] BYREF
  _BYTE v34[32]; // [rsp+2E0h] [rbp-C8h] BYREF
  _BYTE v35[32]; // [rsp+300h] [rbp-A8h] BYREF
  _BYTE v36[32]; // [rsp+320h] [rbp-88h] BYREF
  _BYTE v37[32]; // [rsp+340h] [rbp-68h] BYREF
  _BYTE v38[32]; // [rsp+360h] [rbp-48h] BYREF
  _BYTE v39[40]; // [rsp+380h] [rbp-28h] BYREF

  sub_1E5DCC572C0((__int64)v23, a1);
  v7 = (unsigned __int64 *)sub_1E5DCC0CA20((__int64)v31, (__int64)"[");
  v8 = (unsigned __int64 *)sub_1E5DCC5F9F0((__int64)v30, v7, v23);
  v9 = (unsigned __int64 *)sub_1E5DCC35A60((__int64)v29, v8, (__int64)"] signal ");
  v10 = (unsigned __int64 *)sub_1E5DCC5F9F0((__int64)v28, v9, a2);
  v11 = (unsigned __int64 *)sub_1E5DCC35A60((__int64)v27, v10, (__int64)".");
  v12 = (unsigned __int64 *)sub_1E5DCC5F9F0((__int64)v26, v11, a3);
  v13 = (unsigned __int64 *)sub_1E5DCC35A60((__int64)v25, v12, (__int64)" failed: ");
  v14 = (_QWORD *)sub_1E5DCC5F9F0((__int64)v24, v13, a4);
  v4 = sub_1E5DCC0F3C0(v14);
  sub_1E5DCE826E0((__int64)v4, 2);
  sub_1E5DCC06530(v24);
  sub_1E5DCC06530(v25);
  sub_1E5DCC06530(v26);
  sub_1E5DCC06530(v27);
  sub_1E5DCC06530(v28);
  sub_1E5DCC06530(v29);
  sub_1E5DCC06530(v30);
  sub_1E5DCC06530(v31);
  v15 = (unsigned __int64 *)sub_1E5DCC0CA20((__int64)v39, (__int64)"[");
  v16 = (unsigned __int64 *)sub_1E5DCC5F9F0((__int64)v38, v15, v23);
  v17 = (unsigned __int64 *)sub_1E5DCC35A60((__int64)v37, v16, (__int64)"] signal ");
  v18 = (unsigned __int64 *)sub_1E5DCC5F9F0((__int64)v36, v17, a2);
  v19 = (unsigned __int64 *)sub_1E5DCC35A60((__int64)v35, v18, (__int64)".");
  v20 = (unsigned __int64 *)sub_1E5DCC5F9F0((__int64)v34, v19, a3);
  v21 = (unsigned __int64 *)sub_1E5DCC35A60((__int64)v33, v20, (__int64)" failed: ");
  v22 = (_QWORD *)sub_1E5DCC5F9F0((__int64)v32, v21, a4);
  v5 = sub_1E5DCC0F3C0(v22);
  sub_1E5DCE7CD20((__int64)v5, 2u);
  sub_1E5DCC06530(v32);
  sub_1E5DCC06530(v33);
  sub_1E5DCC06530(v34);
  sub_1E5DCC06530(v35);
  sub_1E5DCC06530(v36);
  sub_1E5DCC06530(v37);
  sub_1E5DCC06530(v38);
  sub_1E5DCC06530(v39);
  sub_1E5DCC06530(v23);
  sub_1E5DCC06530(a2);
  sub_1E5DCC06530(a3);
  return sub_1E5DCC06530(a4);
}

