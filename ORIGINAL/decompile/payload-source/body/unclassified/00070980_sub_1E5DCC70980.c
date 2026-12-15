// RVA 0x70980  size 1792 B  kind function
// class -
// symbol sub_1E5DCC70980  category unclassified
// body is Hex-Rays output, unmodified: 00070980.c
// RVA 0x70980  EA 0x1E5DCC70980  size 1792
// name sub_1E5DCC70980
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC70980(__int64 a1)
{
  const char *v2; // rax
  unsigned __int8 i; // [rsp+20h] [rbp-268h]
  __int64 v4; // [rsp+28h] [rbp-260h]
  __int64 v5; // [rsp+30h] [rbp-258h] BYREF
  __int64 v6; // [rsp+38h] [rbp-250h]
  unsigned int v7; // [rsp+40h] [rbp-248h]
  __int64 v8; // [rsp+48h] [rbp-240h] BYREF
  unsigned __int64 v9; // [rsp+50h] [rbp-238h] BYREF
  __int64 *v10; // [rsp+58h] [rbp-230h]
  __int64 *v11; // [rsp+60h] [rbp-228h]
  __int64 v12; // [rsp+68h] [rbp-220h] BYREF
  __int64 v13; // [rsp+70h] [rbp-218h]
  int v14; // [rsp+78h] [rbp-210h]
  __int64 (*v15)(_QWORD, const char *, ...); // [rsp+80h] [rbp-208h]
  __int64 *v16; // [rsp+88h] [rbp-200h]
  __int64 (__fastcall *v17)(_QWORD, _QWORD); // [rsp+90h] [rbp-1F8h]
  __int64 *v18; // [rsp+98h] [rbp-1F0h]
  _QWORD *v19; // [rsp+A0h] [rbp-1E8h]
  _QWORD *v20; // [rsp+A8h] [rbp-1E0h]
  _QWORD *v21; // [rsp+B0h] [rbp-1D8h]
  _QWORD *v22; // [rsp+B8h] [rbp-1D0h]
  _QWORD *v23; // [rsp+C0h] [rbp-1C8h]
  __int64 v24; // [rsp+C8h] [rbp-1C0h]
  __int64 v25; // [rsp+D0h] [rbp-1B8h]
  _QWORD *v26; // [rsp+D8h] [rbp-1B0h]
  __int64 v27; // [rsp+E0h] [rbp-1A8h]
  void **v28; // [rsp+E8h] [rbp-1A0h]
  void **v29; // [rsp+F0h] [rbp-198h]
  __int64 v30; // [rsp+F8h] [rbp-190h]
  __int64 v31; // [rsp+100h] [rbp-188h]
  _QWORD *v32; // [rsp+108h] [rbp-180h]
  __int64 v33; // [rsp+110h] [rbp-178h]
  void **v34; // [rsp+118h] [rbp-170h]
  void **v35; // [rsp+120h] [rbp-168h]
  _QWORD *v36; // [rsp+128h] [rbp-160h]
  _QWORD *v37; // [rsp+130h] [rbp-158h]
  __int64 (*v38)(__int64, const char *, ...); // [rsp+138h] [rbp-150h]
  __int64 v39; // [rsp+140h] [rbp-148h]
  __int64 *v40; // [rsp+148h] [rbp-140h]
  __int64 *v41; // [rsp+150h] [rbp-138h]
  __int64 (__fastcall *v42)(_QWORD, _QWORD); // [rsp+158h] [rbp-130h]
  __int64 v43; // [rsp+160h] [rbp-128h]
  __int64 *v44; // [rsp+168h] [rbp-120h]
  _QWORD *v45; // [rsp+170h] [rbp-118h]
  __int64 *v46; // [rsp+178h] [rbp-110h]
  __int64 (__fastcall *v47)(_QWORD, _QWORD); // [rsp+180h] [rbp-108h]
  __int64 *v48; // [rsp+188h] [rbp-100h]
  __int64 (__fastcall *v49)(_QWORD, _QWORD); // [rsp+190h] [rbp-F8h]
  _BYTE v50[32]; // [rsp+198h] [rbp-F0h] BYREF
  _BYTE v51[32]; // [rsp+1B8h] [rbp-D0h] BYREF
  _BYTE v52[32]; // [rsp+1D8h] [rbp-B0h] BYREF
  _BYTE v53[32]; // [rsp+1F8h] [rbp-90h] BYREF
  _BYTE v54[32]; // [rsp+218h] [rbp-70h] BYREF
  _QWORD v55[4]; // [rsp+238h] [rbp-50h] BYREF
  _QWORD v56[6]; // [rsp+258h] [rbp-30h] BYREF

  v14 = 0;
  sub_1E5DCC52E20(a1, 1u);
  if ( !sub_1E5DCC6D4F0(a1, 1u) )
  {
    v15 = qword_1E5DD3EA218;
    qword_1E5DD3EA218(a1, "this function is not hooked");
    return 0;
  }
  v5 = sub_1E5DCC57130(a1);
  if ( sub_1E5DCC6D810(a1, 1u) )
  {
    v10 = (__int64 *)sub_1E5DCC55920(a1, 1);
    v8 = sub_1E5DCC6BE80(v10);
    v16 = (__int64 *)sub_1E5DCC79150(&unk_1E5DD769570, &v5);
    if ( *(_BYTE *)sub_1E5DCC61520(v16, (unsigned __int64 *)&v8) )
    {
      v17 = qword_1E5DD3EA598;
      qword_1E5DD3EA598(a1, 0);
      return 1;
    }
    v6 = *v10 & 0x7FFFFFFFFFFFLL;
    v18 = (__int64 *)sub_1E5DCC79150(&unk_1E5DD769540, &v5);
    v7 = *(_DWORD *)sub_1E5DCC60280(v18, (unsigned __int64 *)&v8);
    sub_1E5DCC55970(a1, v7);
    v19 = (_QWORD *)sub_1E5DCC55920(a1, -1);
    v4 = *v19 & 0x7FFFFFFFFFFFLL;
    v39 = *(_QWORD *)(v4 + 0x20) - 104LL;
    if ( *(unsigned __int8 *)(v6 + 11) != *(unsigned __int8 *)(v4 + 11) )
    {
      sub_1E5DCC55E80(a1, 1u);
      v38 = qword_1E5DD3EA218;
      v20 = sub_1E5DCC17160(v56, *(unsigned __int8 *)(v4 + 11));
      v21 = v20;
      v32 = v20;
      v22 = sub_1E5DCC17160(v55, *(unsigned __int8 *)(v6 + 11));
      v23 = v22;
      v26 = v22;
      v24 = sub_1E5DCC0CA20((__int64)v54, (__int64)"expected same function upvalue count (");
      v25 = v24;
      v27 = v24;
      v28 = (void **)sub_1E5DCC5FA60((__int64)v53, v24, (__int64)v26);
      v29 = v28;
      v30 = sub_1E5DCC35A60((__int64)v52, v28, " != ");
      v31 = v30;
      v33 = v30;
      v34 = (void **)sub_1E5DCC5FA60((__int64)v51, v30, (__int64)v32);
      v35 = v34;
      v36 = (_QWORD *)sub_1E5DCC35A60((__int64)v50, v34, ")");
      v37 = v36;
      v2 = (const char *)sub_1E5DCC0F3C0(v36);
      v38(a1, v2);
      std::string::_string(v50);
      std::string::_string(v51);
      std::string::_string(v52);
      std::string::_string(v53);
      std::string::_string(v54);
      std::string::_string(v55);
      std::string::_string(v56);
      return 0;
    }
    *(_QWORD *)(v6 + 32) = v39 + 104;
    *(_QWORD *)(v6 + 16) = *(_QWORD *)(v4 + 16);
    *(_BYTE *)(v6 + 11) = *(_BYTE *)(v4 + 11);
    for ( i = 0; i < (int)*(unsigned __int8 *)(v4 + 11); ++i )
      *(_QWORD *)(v6 + 8LL * i + 40) = *(_QWORD *)(v4 + 8LL * i + 40);
    v40 = (__int64 *)sub_1E5DCC79150(&unk_1E5DD769570, &v5);
    *(_BYTE *)sub_1E5DCC61520(v40, (unsigned __int64 *)&v8) = 1;
  }
  else if ( sub_1E5DCC6D930(a1, 1u) )
  {
    v11 = (__int64 *)sub_1E5DCC55920(a1, 1);
    v12 = sub_1E5DCC6BE80(v11);
    v41 = (__int64 *)sub_1E5DCC79150(&unk_1E5DD769570, &v5);
    if ( *(_BYTE *)sub_1E5DCC61520(v41, (unsigned __int64 *)&v12) )
    {
      v42 = qword_1E5DD3EA598;
      qword_1E5DD3EA598(a1, 0);
      return 1;
    }
    v43 = *v11 & 0x7FFFFFFFFFFFLL;
    *(_QWORD *)(v43 + 40) = sub_1E5DCC6E120;
    v44 = (__int64 *)sub_1E5DCC79150(&unk_1E5DD769570, &v5);
    *(_BYTE *)sub_1E5DCC61520(v44, (unsigned __int64 *)&v12) = 1;
  }
  else if ( sub_1E5DCC6DA50(a1, 1u) )
  {
    v45 = (_QWORD *)sub_1E5DCC55920(a1, 1);
    v13 = *v45 & 0x7FFFFFFFFFFFLL;
    v9 = *(_QWORD *)(v13 + 40);
    v46 = (__int64 *)sub_1E5DCC79150(&unk_1E5DD769570, &v5);
    if ( *(_BYTE *)sub_1E5DCC61520(v46, &v9) )
    {
      v47 = qword_1E5DD3EA598;
      qword_1E5DD3EA598(a1, 0);
      return 1;
    }
    sub_1E5DCF00990(*(_QWORD *)(v13 + 40));
    v48 = (__int64 *)sub_1E5DCC79150(&unk_1E5DD769570, &v5);
    *(_BYTE *)sub_1E5DCC61520(v48, &v9) = 1;
  }
  v49 = qword_1E5DD3EA598;
  qword_1E5DD3EA598(a1, 1);
  return 1;
}

