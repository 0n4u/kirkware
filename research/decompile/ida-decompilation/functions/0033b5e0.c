// RVA 0x33B5E0  EA 0x1E5DCF3B5E0  size 766
// name sub_1E5DCF3B5E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

double __fastcall sub_1E5DCF3B5E0(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rax
  unsigned __int64 *v5; // [rsp+30h] [rbp-218h]
  unsigned __int64 *v6; // [rsp+40h] [rbp-208h]
  unsigned __int64 *v7; // [rsp+50h] [rbp-1F8h]
  unsigned __int64 *v8; // [rsp+70h] [rbp-1D8h]
  _QWORD *v9; // [rsp+80h] [rbp-1C8h]
  unsigned __int64 *v10; // [rsp+90h] [rbp-1B8h]
  unsigned __int64 *v11; // [rsp+A0h] [rbp-1A8h]
  unsigned __int64 *v12; // [rsp+B0h] [rbp-198h]
  unsigned __int64 *v13; // [rsp+D0h] [rbp-178h]
  _QWORD *v14; // [rsp+D8h] [rbp-170h]
  _QWORD v15[4]; // [rsp+E0h] [rbp-168h] BYREF
  _BYTE v16[32]; // [rsp+100h] [rbp-148h] BYREF
  _BYTE v17[32]; // [rsp+120h] [rbp-128h] BYREF
  _BYTE v18[32]; // [rsp+140h] [rbp-108h] BYREF
  _BYTE v19[32]; // [rsp+160h] [rbp-E8h] BYREF
  _BYTE v20[32]; // [rsp+180h] [rbp-C8h] BYREF
  _BYTE v21[32]; // [rsp+1A0h] [rbp-A8h] BYREF
  _BYTE v22[32]; // [rsp+1C0h] [rbp-88h] BYREF
  _BYTE v23[32]; // [rsp+1E0h] [rbp-68h] BYREF
  _BYTE v24[32]; // [rsp+200h] [rbp-48h] BYREF
  _BYTE v25[40]; // [rsp+220h] [rbp-28h] BYREF

  sub_1E5DCC572C0((__int64)v15, a1);
  v5 = (unsigned __int64 *)sub_1E5DCC0CA20((__int64)v20, (__int64)"[");
  v6 = (unsigned __int64 *)sub_1E5DCC5F9F0((__int64)v19, v5, v15);
  v7 = (unsigned __int64 *)sub_1E5DCC35A60((__int64)v18, v6, (__int64)"] lxz ");
  v8 = (unsigned __int64 *)sub_1E5DCC35A60((__int64)v17, v7, (__int64)" failed: ");
  v9 = (_QWORD *)sub_1E5DCC5F9F0((__int64)v16, v8, a2);
  v2 = sub_1E5DCC0F3C0(v9);
  sub_1E5DCE826E0((__int64)v2, 2);
  sub_1E5DCC06530(v16);
  sub_1E5DCC06530(v17);
  sub_1E5DCC06530(v18);
  sub_1E5DCC06530(v19);
  sub_1E5DCC06530(v20);
  v10 = (unsigned __int64 *)sub_1E5DCC0CA20((__int64)v25, (__int64)"[");
  v11 = (unsigned __int64 *)sub_1E5DCC5F9F0((__int64)v24, v10, v15);
  v12 = (unsigned __int64 *)sub_1E5DCC35A60((__int64)v23, v11, (__int64)"] lxz ");
  v13 = (unsigned __int64 *)sub_1E5DCC35A60((__int64)v22, v12, (__int64)" failed: ");
  v14 = (_QWORD *)sub_1E5DCC5F9F0((__int64)v21, v13, a2);
  v3 = sub_1E5DCC0F3C0(v14);
  sub_1E5DCE7CD20((__int64)v3, 2u);
  sub_1E5DCC06530(v21);
  sub_1E5DCC06530(v22);
  sub_1E5DCC06530(v23);
  sub_1E5DCC06530(v24);
  sub_1E5DCC06530(v25);
  sub_1E5DCC06530(v15);
  return sub_1E5DCC06530(a2);
}

