// RVA 0xAC390  EA 0x1E5DCCAC390  size 1272
// name sub_1E5DCCAC390
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCAC390(__int64 a1)
{
  __int64 v2; // rax
  bool v3; // [rsp+30h] [rbp-358h]
  unsigned __int8 v4; // [rsp+31h] [rbp-357h]
  int v5; // [rsp+34h] [rbp-354h] BYREF
  int v6; // [rsp+38h] [rbp-350h]
  int v7; // [rsp+3Ch] [rbp-34Ch] BYREF
  _QWORD *v8; // [rsp+40h] [rbp-348h]
  int v9; // [rsp+4Ch] [rbp-33Ch] BYREF
  int v10; // [rsp+50h] [rbp-338h] BYREF
  int v11; // [rsp+54h] [rbp-334h] BYREF
  int v12; // [rsp+58h] [rbp-330h] BYREF
  int v13; // [rsp+5Ch] [rbp-32Ch] BYREF
  int v14; // [rsp+60h] [rbp-328h] BYREF
  unsigned int v15; // [rsp+64h] [rbp-324h]
  int v16; // [rsp+68h] [rbp-320h]
  unsigned int v17; // [rsp+6Ch] [rbp-31Ch]
  _QWORD v18[3]; // [rsp+70h] [rbp-318h] BYREF
  _QWORD *v19; // [rsp+88h] [rbp-300h]
  __int64 (__fastcall *v20)(_QWORD, _QWORD, _QWORD); // [rsp+90h] [rbp-2F8h]
  __m128 (__fastcall *v21)(_QWORD, _QWORD); // [rsp+98h] [rbp-2F0h]
  double (__fastcall *v22)(_QWORD); // [rsp+A0h] [rbp-2E8h]
  _BYTE *v23; // [rsp+A8h] [rbp-2E0h]
  __int64 v24; // [rsp+B0h] [rbp-2D8h]
  __m128 (__fastcall *v25)(_QWORD, _QWORD); // [rsp+B8h] [rbp-2D0h]
  double (__fastcall *v26)(_QWORD); // [rsp+C0h] [rbp-2C8h]
  _QWORD *v27; // [rsp+C8h] [rbp-2C0h]
  _QWORD *v28; // [rsp+D0h] [rbp-2B8h]
  _QWORD *v29; // [rsp+D8h] [rbp-2B0h] BYREF
  __int64 v30; // [rsp+E0h] [rbp-2A8h]
  _QWORD *v31; // [rsp+E8h] [rbp-2A0h]
  __m128 (__fastcall *v32)(_QWORD, _QWORD); // [rsp+F0h] [rbp-298h]
  double (__fastcall *v33)(_QWORD); // [rsp+F8h] [rbp-290h]
  double (__fastcall *v34)(_QWORD, _QWORD); // [rsp+100h] [rbp-288h]
  const void *v35[3]; // [rsp+108h] [rbp-280h] BYREF
  _QWORD v36[4]; // [rsp+120h] [rbp-268h] BYREF
  _QWORD v37[4]; // [rsp+140h] [rbp-248h] BYREF
  _QWORD v38[4]; // [rsp+160h] [rbp-228h] BYREF
  _QWORD v39[4]; // [rsp+180h] [rbp-208h] BYREF
  char v40; // [rsp+1A0h] [rbp-1E8h]
  _QWORD v41[8]; // [rsp+1A8h] [rbp-1E0h] BYREF
  _QWORD v42[4]; // [rsp+1E8h] [rbp-1A0h] BYREF
  int v43; // [rsp+208h] [rbp-180h]
  _BYTE v44[280]; // [rsp+270h] [rbp-118h] BYREF

  sub_1E5DCCA54E0(a1);
  sub_1E5DCC52D50(v37, a1, 1u);
  v34 = qword_1E5DD3EA108;
  v6 = (int)qword_1E5DD3EA108(a1, 2);
  v20 = qword_1E5DD3EA278;
  qword_1E5DD3EA278(a1, 3, 5);
  sub_1E5DCCA25C0(v18, a1, 3u);
  if ( sub_1E5DCC29BA0(v18) )
  {
    v21 = qword_1E5DD3EA598;
    qword_1E5DD3EA598(a1, 0);
    v22 = qword_1E5DD3EA590;
    qword_1E5DD3EA590(a1);
    sub_1E5DCC29BC0(v18);
    sub_1E5DCC06530(v37);
    return 2;
  }
  else
  {
    v9 = sub_1E5DCC29B90(v18) - 1;
    v10 = 0;
    v11 = v6 - 1;
    v5 = *sub_1E5DCC14FF0(&v11, &v10, &v9);
    sub_1E5DCCA58C0((__int64)v36, a1, v37, (__int64)"combo1");
    if ( byte_1E5DD43C64D )
    {
      v7 = v6;
      v3 = sub_1E5DCCA0690((_DWORD *)qword_1E5DD769650, (__int64)qword_1E5DD2FA650, v36, &v7, v6);
      v12 = sub_1E5DCC29B90(v18) - 1;
      v13 = 0;
      v14 = v7 - 1;
      v5 = *sub_1E5DCC14FF0(&v14, &v13, &v12);
      sub_1E5DCCA8280((__int64)v38);
      sub_1E5DCC2A060(v38, qword_1E5DD2FA650);
      v40 = 11;
      sub_1E5DCC2A060(v39, v36);
      sub_1E5DCC2A060(v41, v37);
      sub_1E5DCC36AA0(v42, v18);
      v43 = v5;
      v23 = v44;
      v24 = sub_1E5DCCA2320((__int64)v44, (__int64)v38);
      sub_1E5DCCA2260(v24);
      v25 = qword_1E5DD3EA598;
      qword_1E5DD3EA598(a1, v3);
      v26 = qword_1E5DD3EA590;
      qword_1E5DD3EA590(a1);
      v15 = 2;
      sub_1E5DCCA2070((__int64)v38);
      sub_1E5DCC06530(v36);
      sub_1E5DCC29BC0(v18);
      sub_1E5DCC06530(v37);
      return v15;
    }
    else
    {
      unknown_libname_799(v35);
      v2 = sub_1E5DCC29B90(v18);
      sub_1E5DCCCEF20(v35, v2);
      v19 = v18;
      v8 = (_QWORD *)sub_1E5DCC0EAB0((__int64)v18);
      v27 = (_QWORD *)sub_1E5DCC0EAA0((__int64)v19);
      while ( v8 != v27 )
      {
        v28 = v8;
        v29 = sub_1E5DCC0F3C0(v8);
        sub_1E5DCC4D040(v35, (__int64 *)&v29);
        v8 += 4;
      }
      v16 = unknown_libname_800(v35);
      v30 = sub_1E5DCC0EAB0((__int64)v35);
      v31 = sub_1E5DCC0F3C0(v36);
      v4 = sub_1E5DCE0FA10((_DWORD)v31, (unsigned int)&v5, v30, v16, -1);
      v32 = qword_1E5DD3EA598;
      qword_1E5DD3EA598(a1, v4);
      v33 = qword_1E5DD3EA590;
      qword_1E5DD3EA590(a1);
      v17 = 2;
      sub_1E5DCC366E0((__int64)v35);
      sub_1E5DCC06530(v36);
      sub_1E5DCC29BC0(v18);
      sub_1E5DCC06530(v37);
      return v17;
    }
  }
}

