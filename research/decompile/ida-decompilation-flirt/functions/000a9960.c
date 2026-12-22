// RVA 0xA9960  EA 0x1E5DCCA9960  size 1249
// name sub_1E5DCCA9960
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCA9960(__int64 a1)
{
  __int64 v2; // rax
  bool v3; // [rsp+30h] [rbp-358h]
  unsigned __int8 v4; // [rsp+31h] [rbp-357h]
  int v5; // [rsp+34h] [rbp-354h] BYREF
  int v6; // [rsp+38h] [rbp-350h] BYREF
  _QWORD *v7; // [rsp+40h] [rbp-348h]
  int v8; // [rsp+4Ch] [rbp-33Ch] BYREF
  int v9; // [rsp+50h] [rbp-338h] BYREF
  int v10; // [rsp+54h] [rbp-334h] BYREF
  int v11; // [rsp+58h] [rbp-330h] BYREF
  unsigned int v12; // [rsp+5Ch] [rbp-32Ch]
  int v13; // [rsp+60h] [rbp-328h]
  unsigned int v14; // [rsp+64h] [rbp-324h]
  _QWORD v15[3]; // [rsp+68h] [rbp-320h] BYREF
  _QWORD *v16; // [rsp+80h] [rbp-308h]
  __int64 (__fastcall *v17)(_QWORD, _QWORD, _QWORD); // [rsp+88h] [rbp-300h]
  __m128 (__fastcall *v18)(_QWORD, _QWORD); // [rsp+90h] [rbp-2F8h]
  double (__fastcall *v19)(_QWORD); // [rsp+98h] [rbp-2F0h]
  _BYTE *v20; // [rsp+A0h] [rbp-2E8h]
  __int64 v21; // [rsp+A8h] [rbp-2E0h]
  __m128 (__fastcall *v22)(_QWORD, _QWORD); // [rsp+B0h] [rbp-2D8h]
  double (__fastcall *v23)(_QWORD); // [rsp+B8h] [rbp-2D0h]
  _QWORD *v24; // [rsp+C0h] [rbp-2C8h]
  _QWORD *v25; // [rsp+C8h] [rbp-2C0h]
  _QWORD *v26; // [rsp+D0h] [rbp-2B8h] BYREF
  __int64 v27; // [rsp+D8h] [rbp-2B0h]
  _QWORD *v28; // [rsp+E0h] [rbp-2A8h]
  __m128 (__fastcall *v29)(_QWORD, _QWORD); // [rsp+E8h] [rbp-2A0h]
  double (__fastcall *v30)(_QWORD); // [rsp+F0h] [rbp-298h]
  double (__fastcall *v31)(_QWORD, _QWORD); // [rsp+F8h] [rbp-290h]
  const void *v32[3]; // [rsp+100h] [rbp-288h] BYREF
  _QWORD v33[4]; // [rsp+118h] [rbp-270h] BYREF
  _QWORD v34[5]; // [rsp+138h] [rbp-250h] BYREF
  _QWORD v35[4]; // [rsp+160h] [rbp-228h] BYREF
  _QWORD v36[4]; // [rsp+180h] [rbp-208h] BYREF
  char v37; // [rsp+1A0h] [rbp-1E8h]
  _QWORD v38[8]; // [rsp+1A8h] [rbp-1E0h] BYREF
  _QWORD v39[4]; // [rsp+1E8h] [rbp-1A0h] BYREF
  int v40; // [rsp+208h] [rbp-180h]
  _BYTE v41[280]; // [rsp+270h] [rbp-118h] BYREF

  sub_1E5DCCA54E0(a1);
  sub_1E5DCC52D50(v34, a1, 1u);
  v31 = qword_1E5DD3EA108;
  v5 = (int)qword_1E5DD3EA108(a1, 2);
  v17 = qword_1E5DD3EA278;
  qword_1E5DD3EA278(a1, 3, 5);
  sub_1E5DCCA25C0(v15, a1, 3u);
  if ( sub_1E5DCC29BA0(v15) )
  {
    v18 = qword_1E5DD3EA598;
    qword_1E5DD3EA598(a1, 0);
    v19 = qword_1E5DD3EA590;
    qword_1E5DD3EA590(a1);
    sub_1E5DCC29BC0(v15);
    sub_1E5DCC06530(v34);
    return 2;
  }
  else
  {
    v8 = sub_1E5DCC29B90(v15) - 1;
    v9 = 0;
    v5 = *sub_1E5DCC14FF0(&v5, &v9, &v8);
    sub_1E5DCCA58C0((__int64)v33, a1, v34, (__int64)"combo0");
    if ( byte_1E5DD43C64D )
    {
      v6 = v5;
      v3 = sub_1E5DCCA0690((_DWORD *)qword_1E5DD769650, (__int64)qword_1E5DD2FA650, v33, &v6, v5);
      v10 = sub_1E5DCC29B90(v15) - 1;
      v11 = 0;
      v6 = *sub_1E5DCC14FF0(&v6, &v11, &v10);
      sub_1E5DCCA8280((__int64)v35);
      sub_1E5DCC2A060(v35, qword_1E5DD2FA650);
      v37 = 17;
      sub_1E5DCC2A060(v36, v33);
      sub_1E5DCC2A060(v38, v34);
      sub_1E5DCC36AA0(v39, v15);
      v40 = v6;
      v20 = v41;
      v21 = sub_1E5DCCA2320((__int64)v41, (__int64)v35);
      sub_1E5DCCA2260(v21);
      v22 = qword_1E5DD3EA598;
      qword_1E5DD3EA598(a1, v3);
      v23 = qword_1E5DD3EA590;
      qword_1E5DD3EA590(a1);
      v12 = 2;
      sub_1E5DCCA2070((__int64)v35);
      sub_1E5DCC06530(v33);
      sub_1E5DCC29BC0(v15);
      sub_1E5DCC06530(v34);
      return v12;
    }
    else
    {
      unknown_libname_799(v32);
      v2 = sub_1E5DCC29B90(v15);
      sub_1E5DCCCEF20(v32, v2);
      v16 = v15;
      v7 = (_QWORD *)sub_1E5DCC0EAB0((__int64)v15);
      v24 = (_QWORD *)sub_1E5DCC0EAA0((__int64)v16);
      while ( v7 != v24 )
      {
        v25 = v7;
        v26 = sub_1E5DCC0F3C0(v7);
        sub_1E5DCC4D040(v32, (__int64 *)&v26);
        v7 += 4;
      }
      v13 = unknown_libname_800(v32);
      v27 = sub_1E5DCC0EAB0((__int64)v32);
      v28 = sub_1E5DCC0F3C0(v33);
      v4 = sub_1E5DCE0FA10((_DWORD)v28, (unsigned int)&v5, v27, v13, -1);
      v29 = qword_1E5DD3EA598;
      qword_1E5DD3EA598(a1, v4);
      v30 = qword_1E5DD3EA590;
      qword_1E5DD3EA590(a1);
      v14 = 2;
      sub_1E5DCC366E0((__int64)v32);
      sub_1E5DCC06530(v33);
      sub_1E5DCC29BC0(v15);
      sub_1E5DCC06530(v34);
      return v14;
    }
  }
}

