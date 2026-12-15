// RVA 0x33AE20  EA 0x1E5DCF3AE20  size 983
// name sub_1E5DCF3AE20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

double __fastcall sub_1E5DCF3AE20(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  _QWORD *v3; // rax
  _QWORD *v4; // rax
  unsigned __int64 *v6; // [rsp+30h] [rbp-298h]
  unsigned __int64 *v7; // [rsp+40h] [rbp-288h]
  unsigned __int64 *v8; // [rsp+60h] [rbp-268h]
  unsigned __int64 *v9; // [rsp+70h] [rbp-258h]
  unsigned __int64 *v10; // [rsp+90h] [rbp-238h]
  _QWORD *v11; // [rsp+A0h] [rbp-228h]
  unsigned __int64 *v12; // [rsp+B0h] [rbp-218h]
  unsigned __int64 *v13; // [rsp+C0h] [rbp-208h]
  unsigned __int64 *v14; // [rsp+E0h] [rbp-1E8h]
  unsigned __int64 *v15; // [rsp+F0h] [rbp-1D8h]
  unsigned __int64 *v16; // [rsp+110h] [rbp-1B8h]
  _QWORD *v17; // [rsp+118h] [rbp-1B0h]
  _QWORD v18[4]; // [rsp+120h] [rbp-1A8h] BYREF
  _BYTE v19[32]; // [rsp+140h] [rbp-188h] BYREF
  _BYTE v20[32]; // [rsp+160h] [rbp-168h] BYREF
  _BYTE v21[32]; // [rsp+180h] [rbp-148h] BYREF
  _BYTE v22[32]; // [rsp+1A0h] [rbp-128h] BYREF
  _BYTE v23[32]; // [rsp+1C0h] [rbp-108h] BYREF
  _BYTE v24[32]; // [rsp+1E0h] [rbp-E8h] BYREF
  _BYTE v25[32]; // [rsp+200h] [rbp-C8h] BYREF
  _BYTE v26[32]; // [rsp+220h] [rbp-A8h] BYREF
  _BYTE v27[32]; // [rsp+240h] [rbp-88h] BYREF
  _BYTE v28[32]; // [rsp+260h] [rbp-68h] BYREF
  _BYTE v29[32]; // [rsp+280h] [rbp-48h] BYREF
  _BYTE v30[40]; // [rsp+2A0h] [rbp-28h] BYREF

  sub_1E5DCC572C0((__int64)v18, a1);
  v6 = (unsigned __int64 *)sub_1E5DCC0CA20((__int64)v24, (__int64)"[");
  v7 = (unsigned __int64 *)sub_1E5DCC5F9F0((__int64)v23, v6, v18);
  v8 = (unsigned __int64 *)sub_1E5DCC35A60((__int64)v22, v7, (__int64)"] iot ");
  v9 = (unsigned __int64 *)sub_1E5DCC5F9F0((__int64)v21, v8, a2);
  v10 = (unsigned __int64 *)sub_1E5DCC35A60((__int64)v20, v9, (__int64)" failed: ");
  v11 = (_QWORD *)sub_1E5DCC5F9F0((__int64)v19, v10, a3);
  v3 = sub_1E5DCC0F3C0(v11);
  sub_1E5DCE826E0((__int64)v3, 2);
  sub_1E5DCC06530(v19);
  sub_1E5DCC06530(v20);
  sub_1E5DCC06530(v21);
  sub_1E5DCC06530(v22);
  sub_1E5DCC06530(v23);
  sub_1E5DCC06530(v24);
  v12 = (unsigned __int64 *)sub_1E5DCC0CA20((__int64)v30, (__int64)"[");
  v13 = (unsigned __int64 *)sub_1E5DCC5F9F0((__int64)v29, v12, v18);
  v14 = (unsigned __int64 *)sub_1E5DCC35A60((__int64)v28, v13, (__int64)"] iot ");
  v15 = (unsigned __int64 *)sub_1E5DCC5F9F0((__int64)v27, v14, a2);
  v16 = (unsigned __int64 *)sub_1E5DCC35A60((__int64)v26, v15, (__int64)" failed: ");
  v17 = (_QWORD *)sub_1E5DCC5F9F0((__int64)v25, v16, a3);
  v4 = sub_1E5DCC0F3C0(v17);
  sub_1E5DCE7CD20((__int64)v4, 2u);
  sub_1E5DCC06530(v25);
  sub_1E5DCC06530(v26);
  sub_1E5DCC06530(v27);
  sub_1E5DCC06530(v28);
  sub_1E5DCC06530(v29);
  sub_1E5DCC06530(v30);
  sub_1E5DCC06530(v18);
  sub_1E5DCC06530(a2);
  return sub_1E5DCC06530(a3);
}

