// RVA 0xa9960  size 1249 B  kind function
// class -
// symbol sub_1E5DCCA9960  category unclassified
// body is Hex-Rays output, unmodified: 000a9960.c
// RVA 0xA9960  EA 0x1E5DCCA9960  size 1249
// name sub_1E5DCCA9960
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCA9960(__int64 a1)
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
  int v12; // [rsp+38h] [rbp-350h] BYREF
  _QWORD *v13; // [rsp+40h] [rbp-348h]
  int v14; // [rsp+4Ch] [rbp-33Ch] BYREF
  int v15; // [rsp+50h] [rbp-338h] BYREF
  int v16; // [rsp+54h] [rbp-334h] BYREF
  int v17; // [rsp+58h] [rbp-330h] BYREF
  unsigned int v18; // [rsp+5Ch] [rbp-32Ch]
  int v19; // [rsp+60h] [rbp-328h]
  unsigned int v20; // [rsp+64h] [rbp-324h]
  _QWORD v21[3]; // [rsp+68h] [rbp-320h] BYREF
  _QWORD *v22; // [rsp+80h] [rbp-308h]
  __int64 (__fastcall *v23)(_QWORD, _QWORD, _QWORD); // [rsp+88h] [rbp-300h]
  __m128 (__fastcall *v24)(_QWORD, _QWORD); // [rsp+90h] [rbp-2F8h]
  double (__fastcall *v25)(_QWORD); // [rsp+98h] [rbp-2F0h]
  _BYTE *v26; // [rsp+A0h] [rbp-2E8h]
  __int64 v27; // [rsp+A8h] [rbp-2E0h]
  __m128 (__fastcall *v28)(_QWORD, _QWORD); // [rsp+B0h] [rbp-2D8h]
  double (__fastcall *v29)(_QWORD); // [rsp+B8h] [rbp-2D0h]
  _QWORD *v30; // [rsp+C0h] [rbp-2C8h]
  _QWORD *v31; // [rsp+C8h] [rbp-2C0h]
  _QWORD *v32; // [rsp+D0h] [rbp-2B8h] BYREF
  __int64 v33; // [rsp+D8h] [rbp-2B0h]
  _QWORD *v34; // [rsp+E0h] [rbp-2A8h]
  __m128 (__fastcall *v35)(_QWORD, _QWORD); // [rsp+E8h] [rbp-2A0h]
  double (__fastcall *v36)(_QWORD); // [rsp+F0h] [rbp-298h]
  double (__fastcall *v37)(_QWORD, _QWORD); // [rsp+F8h] [rbp-290h]
  const void *v38[3]; // [rsp+100h] [rbp-288h] BYREF
  _QWORD v39[4]; // [rsp+118h] [rbp-270h] BYREF
  _QWORD v40[5]; // [rsp+138h] [rbp-250h] BYREF
  _QWORD v41[4]; // [rsp+160h] [rbp-228h] BYREF
  _QWORD v42[4]; // [rsp+180h] [rbp-208h] BYREF
  char v43; // [rsp+1A0h] [rbp-1E8h]
  _QWORD v44[8]; // [rsp+1A8h] [rbp-1E0h] BYREF
  _QWORD v45[4]; // [rsp+1E8h] [rbp-1A0h] BYREF
  int v46; // [rsp+208h] [rbp-180h]
  _BYTE v47[280]; // [rsp+270h] [rbp-118h] BYREF

  sub_1E5DCCA54E0(a1);
  sub_1E5DCC52D50(v40, a1, 1u);
  v37 = qword_1E5DD3EA108;
  v11 = (int)qword_1E5DD3EA108(a1, 2);
  v23 = qword_1E5DD3EA278;
  qword_1E5DD3EA278(a1, 3, 5);
  sub_1E5DCCA25C0(v21, a1, 3u);
  if ( sub_1E5DCC29BA0(v21) )
  {
    v24 = qword_1E5DD3EA598;
    qword_1E5DD3EA598(a1, 0);
    v25 = qword_1E5DD3EA590;
    qword_1E5DD3EA590(a1);
    sub_1E5DCC29BC0(v21);
    std::string::_string(v40);
    return 2;
  }
  else
  {
    v14 = sub_1E5DCC29B90(v21) - 1;
    v15 = 0;
    v11 = *sub_1E5DCC14FF0(&v11, &v15, &v14);
    sub_1E5DCCA58C0((__int64)v39, a1, v40, (__int64)"combo0");
    if ( byte_1E5DD43C64D )
    {
      v12 = v11;
      v9 = sub_1E5DCCA0690(qword_1E5DD769650, qword_1E5DD2FA650, v39, &v12, v11);
      v16 = sub_1E5DCC29B90(v21) - 1;
      v17 = 0;
      v12 = *sub_1E5DCC14FF0(&v12, &v17, &v16);
      sub_1E5DCCA8280((__int64)v41);
      sub_1E5DCC2A060(v41, qword_1E5DD2FA650, v2, v3);
      v43 = 17;
      sub_1E5DCC2A060(v42, v39, v4, v5);
      sub_1E5DCC2A060(v44, v40, v6, v7);
      sub_1E5DCC36AA0(v45, v21);
      v46 = v12;
      v26 = v47;
      v27 = sub_1E5DCCA2320((__int64)v47, (__int64)v41);
      sub_1E5DCCA2260(v27);
      v28 = qword_1E5DD3EA598;
      qword_1E5DD3EA598(a1, v9);
      v29 = qword_1E5DD3EA590;
      qword_1E5DD3EA590(a1);
      v18 = 2;
      sub_1E5DCCA2070((__int64)v41);
      std::string::_string(v39);
      sub_1E5DCC29BC0(v21);
      std::string::_string(v40);
      return v18;
    }
    else
    {
      sub_1E5DCC29BD0(v38);
      v8 = sub_1E5DCC29B90(v21);
      sub_1E5DCCCEF20(v38, v8);
      v22 = v21;
      v13 = (_QWORD *)sub_1E5DCC0EAB0((__int64)v21);
      v30 = (_QWORD *)bxz::detail::bz_stream_wrapper::vfunc5((__int64)v22);
      while ( v13 != v30 )
      {
        v31 = v13;
        v32 = sub_1E5DCC0F3C0(v13);
        std::vector_unsigned___int64_::push_back(v38, (__int64 *)&v32);
        v13 += 4;
      }
      v19 = sub_1E5DCC79490(v38);
      v33 = sub_1E5DCC0EAB0((__int64)v38);
      v34 = sub_1E5DCC0F3C0(v39);
      v10 = sub_1E5DCE0FA10((_DWORD)v34, (unsigned int)&v11, v33, v19, -1);
      v35 = qword_1E5DD3EA598;
      qword_1E5DD3EA598(a1, v10);
      v36 = qword_1E5DD3EA590;
      qword_1E5DD3EA590(a1);
      v20 = 2;
      sub_1E5DCC366E0((__int64)v38);
      std::string::_string(v39);
      sub_1E5DCC29BC0(v21);
      std::string::_string(v40);
      return v20;
    }
  }
}

