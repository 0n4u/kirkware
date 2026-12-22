// RVA 0x71080  size 1831 B  kind function
// class -
// symbol sub_1E5DCC71080  category unclassified
// body is Hex-Rays output, unmodified: 00071080.c
// RVA 0x71080  EA 0x1E5DCC71080  size 1831
// name sub_1E5DCC71080
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC71080(__int64 a1)
{
  const char *v2; // rax
  _QWORD *v3; // rax
  unsigned __int8 i; // [rsp+20h] [rbp-268h]
  __int64 v5; // [rsp+28h] [rbp-260h] BYREF
  __int64 v6; // [rsp+30h] [rbp-258h]
  __int64 v7; // [rsp+38h] [rbp-250h]
  unsigned int v8; // [rsp+40h] [rbp-248h]
  __int64 v9; // [rsp+48h] [rbp-240h] BYREF
  __int64 v10; // [rsp+50h] [rbp-238h] BYREF
  unsigned __int64 v11; // [rsp+58h] [rbp-230h] BYREF
  __int64 *v12; // [rsp+60h] [rbp-228h]
  __int64 *v13; // [rsp+68h] [rbp-220h]
  __int64 v14; // [rsp+70h] [rbp-218h]
  int v15; // [rsp+78h] [rbp-210h]
  __int64 (*v16)(_QWORD, const char *, ...); // [rsp+80h] [rbp-208h]
  __int64 *v17; // [rsp+88h] [rbp-200h]
  __int64 (__fastcall *v18)(_QWORD, _QWORD); // [rsp+90h] [rbp-1F8h]
  __int64 *v19; // [rsp+98h] [rbp-1F0h]
  _QWORD *v20; // [rsp+A0h] [rbp-1E8h]
  _QWORD *v21; // [rsp+A8h] [rbp-1E0h]
  _QWORD *v22; // [rsp+B0h] [rbp-1D8h]
  _QWORD *v23; // [rsp+B8h] [rbp-1D0h]
  _QWORD *v24; // [rsp+C0h] [rbp-1C8h]
  __int64 v25; // [rsp+C8h] [rbp-1C0h]
  __int64 v26; // [rsp+D0h] [rbp-1B8h]
  _QWORD *v27; // [rsp+D8h] [rbp-1B0h]
  __int64 v28; // [rsp+E0h] [rbp-1A8h]
  void **v29; // [rsp+E8h] [rbp-1A0h]
  void **v30; // [rsp+F0h] [rbp-198h]
  __int64 v31; // [rsp+F8h] [rbp-190h]
  __int64 v32; // [rsp+100h] [rbp-188h]
  _QWORD *v33; // [rsp+108h] [rbp-180h]
  __int64 v34; // [rsp+110h] [rbp-178h]
  void **v35; // [rsp+118h] [rbp-170h]
  void **v36; // [rsp+120h] [rbp-168h]
  _QWORD *v37; // [rsp+128h] [rbp-160h]
  _QWORD *v38; // [rsp+130h] [rbp-158h]
  __int64 (*v39)(__int64, const char *, ...); // [rsp+138h] [rbp-150h]
  __int64 v40; // [rsp+140h] [rbp-148h]
  __int64 *v41; // [rsp+148h] [rbp-140h]
  __int64 *v42; // [rsp+150h] [rbp-138h]
  __int64 (__fastcall *v43)(_QWORD, _QWORD); // [rsp+158h] [rbp-130h]
  __int64 v44; // [rsp+160h] [rbp-128h]
  __int64 v45; // [rsp+168h] [rbp-120h]
  __int64 *v46; // [rsp+170h] [rbp-118h]
  _QWORD *v47; // [rsp+178h] [rbp-110h]
  __int64 *v48; // [rsp+180h] [rbp-108h]
  __int64 (__fastcall *v49)(_QWORD, _QWORD); // [rsp+188h] [rbp-100h]
  __int64 *v50; // [rsp+190h] [rbp-F8h]
  __int64 (__fastcall *v51)(_QWORD, _QWORD); // [rsp+198h] [rbp-F0h]
  _BYTE v52[32]; // [rsp+1A0h] [rbp-E8h] BYREF
  _BYTE v53[32]; // [rsp+1C0h] [rbp-C8h] BYREF
  _BYTE v54[32]; // [rsp+1E0h] [rbp-A8h] BYREF
  _BYTE v55[32]; // [rsp+200h] [rbp-88h] BYREF
  _BYTE v56[32]; // [rsp+220h] [rbp-68h] BYREF
  _QWORD v57[4]; // [rsp+240h] [rbp-48h] BYREF
  _QWORD v58[5]; // [rsp+260h] [rbp-28h] BYREF

  v15 = 0;
  sub_1E5DCC52E20(a1, 1u);
  if ( !sub_1E5DCC6D4F0(a1, 1u) )
  {
    v16 = qword_1E5DD3EA218;
    qword_1E5DD3EA218(a1, "this function is not hooked");
    return 0;
  }
  v5 = sub_1E5DCC57130(a1);
  if ( sub_1E5DCC6D810(a1, 1u) )
  {
    v12 = (__int64 *)sub_1E5DCC55920(a1, 1);
    v9 = sub_1E5DCC6BE80(v12);
    v17 = (__int64 *)sub_1E5DCC79150(&unk_1E5DD769570, &v5);
    if ( !*(_BYTE *)sub_1E5DCC61520(v17, (unsigned __int64 *)&v9) )
    {
      v18 = qword_1E5DD3EA598;
      qword_1E5DD3EA598(a1, 0);
      return 1;
    }
    v7 = *v12 & 0x7FFFFFFFFFFFLL;
    v19 = (__int64 *)sub_1E5DCC79150(&unk_1E5DD769520, &v5);
    v8 = *(_DWORD *)sub_1E5DCC60280(v19, (unsigned __int64 *)&v9);
    sub_1E5DCC55970(a1, v8);
    v20 = (_QWORD *)sub_1E5DCC55920(a1, -1);
    v6 = *v20 & 0x7FFFFFFFFFFFLL;
    v40 = *(_QWORD *)(v6 + 32) - 104LL;
    if ( *(unsigned __int8 *)(v7 + 11) != *(unsigned __int8 *)(v6 + 11) )
    {
      sub_1E5DCC55E80(a1, 1u);
      v39 = qword_1E5DD3EA218;
      v21 = sub_1E5DCC17160(v58, *(unsigned __int8 *)(v6 + 11));
      v22 = v21;
      v33 = v21;
      v23 = sub_1E5DCC17160(v57, *(unsigned __int8 *)(v7 + 11));
      v24 = v23;
      v27 = v23;
      v25 = sub_1E5DCC0CA20((__int64)v56, (__int64)"expected same function upvalue count (");
      v26 = v25;
      v28 = v25;
      v29 = (void **)sub_1E5DCC5FA60((__int64)v55, v25, (__int64)v27);
      v30 = v29;
      v31 = sub_1E5DCC35A60((__int64)v54, v29, " != ");
      v32 = v31;
      v34 = v31;
      v35 = (void **)sub_1E5DCC5FA60((__int64)v53, v31, (__int64)v33);
      v36 = v35;
      v37 = (_QWORD *)sub_1E5DCC35A60((__int64)v52, v35, ")");
      v38 = v37;
      v2 = (const char *)sub_1E5DCC0F3C0(v37);
      v39(a1, v2);
      std::string::_string(v52);
      std::string::_string(v53);
      std::string::_string(v54);
      std::string::_string(v55);
      std::string::_string(v56);
      std::string::_string(v57);
      std::string::_string(v58);
      return 0;
    }
    *(_QWORD *)(v7 + 32) = v40 + 104;
    *(_QWORD *)(v7 + 16) = *(_QWORD *)(v6 + 16);
    *(_BYTE *)(v7 + 11) = *(_BYTE *)(v6 + 11);
    for ( i = 0; i < (int)*(unsigned __int8 *)(v6 + 11); ++i )
      *(_QWORD *)(v7 + 8LL * i + 40) = *(_QWORD *)(v6 + 8LL * i + 40);
    v41 = (__int64 *)sub_1E5DCC79150(&unk_1E5DD769570, &v5);
    *(_BYTE *)sub_1E5DCC61520(v41, (unsigned __int64 *)&v9) = 0;
  }
  else if ( sub_1E5DCC6D930(a1, 1u) )
  {
    v13 = (__int64 *)sub_1E5DCC55920(a1, 1);
    v10 = sub_1E5DCC6BE80(v13);
    v42 = (__int64 *)sub_1E5DCC79150(&unk_1E5DD769570, &v5);
    if ( !*(_BYTE *)sub_1E5DCC61520(v42, (unsigned __int64 *)&v10) )
    {
      v43 = qword_1E5DD3EA598;
      qword_1E5DD3EA598(a1, 0);
      return 1;
    }
    v45 = *v13 & 0x7FFFFFFFFFFFLL;
    v44 = sub_1E5DCC79150(&unk_1E5DD769580, &v5);
    v3 = (_QWORD *)sub_1E5DCC79280(v44, &v10);
    *(_QWORD *)(v45 + 40) = *v3;
    v46 = (__int64 *)sub_1E5DCC79150(&unk_1E5DD769570, &v5);
    *(_BYTE *)sub_1E5DCC61520(v46, (unsigned __int64 *)&v10) = 0;
  }
  else if ( sub_1E5DCC6DA50(a1, 1u) )
  {
    v47 = (_QWORD *)sub_1E5DCC55920(a1, 1);
    v14 = *v47 & 0x7FFFFFFFFFFFLL;
    v11 = *(_QWORD *)(v14 + 40);
    v48 = (__int64 *)sub_1E5DCC79150(&unk_1E5DD769570, &v5);
    if ( !*(_BYTE *)sub_1E5DCC61520(v48, &v11) )
    {
      v49 = qword_1E5DD3EA598;
      qword_1E5DD3EA598(a1, 0);
      return 1;
    }
    sub_1E5DCF009A0(*(_QWORD *)(v14 + 40));
    v50 = (__int64 *)sub_1E5DCC79150(&unk_1E5DD769570, &v5);
    *(_BYTE *)sub_1E5DCC61520(v50, &v11) = 0;
  }
  v51 = qword_1E5DD3EA598;
  qword_1E5DD3EA598(a1, 1);
  return 1;
}

