// RVA 0xac390  size 1272 B  kind function
// class -
// symbol sub_1E5DCCAC390  category unclassified
// body is Hex-Rays output, unmodified: 000ac390.c
// RVA 0xAC390  EA 0x1E5DCCAC390  size 1272
// name sub_1E5DCCAC390
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCAC390(__int64 a1)
{
  __int64 v2; // r8
  __int64 v3; // r9
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rax
  bool v9; // [rsp+30h] [rbp-358h]
  unsigned __int8 v10; // [rsp+31h] [rbp-357h]
  int v11; // [rsp+34h] [rbp-354h] BYREF
  int v12; // [rsp+38h] [rbp-350h]
  int v13; // [rsp+3Ch] [rbp-34Ch] BYREF
  _QWORD *v14; // [rsp+40h] [rbp-348h]
  int v15; // [rsp+4Ch] [rbp-33Ch] BYREF
  int v16; // [rsp+50h] [rbp-338h] BYREF
  int v17; // [rsp+54h] [rbp-334h] BYREF
  int v18; // [rsp+58h] [rbp-330h] BYREF
  int v19; // [rsp+5Ch] [rbp-32Ch] BYREF
  int v20; // [rsp+60h] [rbp-328h] BYREF
  unsigned int v21; // [rsp+64h] [rbp-324h]
  int v22; // [rsp+68h] [rbp-320h]
  unsigned int v23; // [rsp+6Ch] [rbp-31Ch]
  _QWORD v24[3]; // [rsp+70h] [rbp-318h] BYREF
  _QWORD *v25; // [rsp+88h] [rbp-300h]
  __int64 (__fastcall *v26)(_QWORD, _QWORD, _QWORD); // [rsp+90h] [rbp-2F8h]
  __m128 (__fastcall *v27)(_QWORD, _QWORD); // [rsp+98h] [rbp-2F0h]
  double (__fastcall *v28)(_QWORD); // [rsp+A0h] [rbp-2E8h]
  _BYTE *v29; // [rsp+A8h] [rbp-2E0h]
  __int64 v30; // [rsp+B0h] [rbp-2D8h]
  __m128 (__fastcall *v31)(_QWORD, _QWORD); // [rsp+B8h] [rbp-2D0h]
  double (__fastcall *v32)(_QWORD); // [rsp+C0h] [rbp-2C8h]
  _QWORD *v33; // [rsp+C8h] [rbp-2C0h]
  _QWORD *v34; // [rsp+D0h] [rbp-2B8h]
  _QWORD *v35; // [rsp+D8h] [rbp-2B0h] BYREF
  __int64 v36; // [rsp+E0h] [rbp-2A8h]
  _QWORD *v37; // [rsp+E8h] [rbp-2A0h]
  __m128 (__fastcall *v38)(_QWORD, _QWORD); // [rsp+F0h] [rbp-298h]
  double (__fastcall *v39)(_QWORD); // [rsp+F8h] [rbp-290h]
  double (__fastcall *v40)(_QWORD, _QWORD); // [rsp+100h] [rbp-288h]
  const void *v41[3]; // [rsp+108h] [rbp-280h] BYREF
  _QWORD v42[4]; // [rsp+120h] [rbp-268h] BYREF
  _QWORD v43[4]; // [rsp+140h] [rbp-248h] BYREF
  _QWORD v44[4]; // [rsp+160h] [rbp-228h] BYREF
  _QWORD v45[4]; // [rsp+180h] [rbp-208h] BYREF
  char v46; // [rsp+1A0h] [rbp-1E8h]
  _QWORD v47[8]; // [rsp+1A8h] [rbp-1E0h] BYREF
  _QWORD v48[4]; // [rsp+1E8h] [rbp-1A0h] BYREF
  int v49; // [rsp+208h] [rbp-180h]
  _BYTE v50[280]; // [rsp+270h] [rbp-118h] BYREF

  sub_1E5DCCA54E0(a1);
  sub_1E5DCC52D50(v43, a1, 1u);
  v40 = qword_1E5DD3EA108;
  v12 = (int)qword_1E5DD3EA108(a1, 2);
  v26 = qword_1E5DD3EA278;
  qword_1E5DD3EA278(a1, 3, 5);
  sub_1E5DCCA25C0(v24, a1, 3u);
  if ( sub_1E5DCC29BA0(v24) )
  {
    v27 = qword_1E5DD3EA598;
    qword_1E5DD3EA598(a1, 0);
    v28 = qword_1E5DD3EA590;
    qword_1E5DD3EA590(a1);
    sub_1E5DCC29BC0(v24);
    std::string::_string(v43);
    return 2;
  }
  else
  {
    v15 = sub_1E5DCC29B90(v24) - 1;
    v16 = 0;
    v17 = v12 - 1;
    v11 = *sub_1E5DCC14FF0(&v17, &v16, &v15);
    sub_1E5DCCA58C0((__int64)v42, a1, v43, (__int64)"combo1");
    if ( byte_1E5DD43C64D )
    {
      v13 = v12;
      v9 = sub_1E5DCCA0690(qword_1E5DD769650, qword_1E5DD2FA650, v42, &v13, v12);
      v18 = sub_1E5DCC29B90(v24) - 1;
      v19 = 0;
      v20 = v13 - 1;
      v11 = *sub_1E5DCC14FF0(&v20, &v19, &v18);
      sub_1E5DCCA8280((__int64)v44);
      sub_1E5DCC2A060(v44, qword_1E5DD2FA650, v2, v3);
      v46 = 11;
      sub_1E5DCC2A060(v45, v42, v4, v5);
      sub_1E5DCC2A060(v47, v43, v6, v7);
      sub_1E5DCC36AA0(v48, v24);
      v49 = v11;
      v29 = v50;
      v30 = sub_1E5DCCA2320((__int64)v50, (__int64)v44);
      sub_1E5DCCA2260(v30);
      v31 = qword_1E5DD3EA598;
      qword_1E5DD3EA598(a1, v9);
      v32 = qword_1E5DD3EA590;
      qword_1E5DD3EA590(a1);
      v21 = 2;
      sub_1E5DCCA2070((__int64)v44);
      std::string::_string(v42);
      sub_1E5DCC29BC0(v24);
      std::string::_string(v43);
      return v21;
    }
    else
    {
      sub_1E5DCC29BD0(v41);
      v8 = sub_1E5DCC29B90(v24);
      sub_1E5DCCCEF20(v41, v8);
      v25 = v24;
      v14 = (_QWORD *)sub_1E5DCC0EAB0((__int64)v24);
      v33 = (_QWORD *)bxz::detail::bz_stream_wrapper::vfunc5((__int64)v25);
      while ( v14 != v33 )
      {
        v34 = v14;
        v35 = sub_1E5DCC0F3C0(v14);
        std::vector_unsigned___int64_::push_back(v41, (__int64 *)&v35);
        v14 += 4;
      }
      v22 = sub_1E5DCC79490(v41);
      v36 = sub_1E5DCC0EAB0((__int64)v41);
      v37 = sub_1E5DCC0F3C0(v42);
      v10 = sub_1E5DCE0FA10((_DWORD)v37, (unsigned int)&v11, v36, v22, -1);
      v38 = qword_1E5DD3EA598;
      qword_1E5DD3EA598(a1, v10);
      v39 = qword_1E5DD3EA590;
      qword_1E5DD3EA590(a1);
      v23 = 2;
      sub_1E5DCC366E0((__int64)v41);
      std::string::_string(v42);
      sub_1E5DCC29BC0(v24);
      std::string::_string(v43);
      return v23;
    }
  }
}

