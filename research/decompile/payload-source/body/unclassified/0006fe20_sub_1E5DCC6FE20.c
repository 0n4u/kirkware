// RVA 0x6fe20  size 2106 B  kind function
// class -
// symbol sub_1E5DCC6FE20  category unclassified
// body is Hex-Rays output, unmodified: 0006fe20.c
// RVA 0x6FE20  EA 0x1E5DCC6FE20  size 2106
// name sub_1E5DCC6FE20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC6FE20(__int64 a1)
{
  __int64 *v2; // rax
  const char *v3; // rax
  __int64 *v4; // rax
  _QWORD *v5; // rax
  unsigned int *v6; // rax
  unsigned __int8 i; // [rsp+20h] [rbp-288h]
  __int64 v8; // [rsp+28h] [rbp-280h] BYREF
  __int64 v9; // [rsp+30h] [rbp-278h]
  __int64 v10; // [rsp+38h] [rbp-270h]
  __int64 v11; // [rsp+40h] [rbp-268h] BYREF
  __int64 v12; // [rsp+48h] [rbp-260h] BYREF
  unsigned int v13; // [rsp+50h] [rbp-258h]
  unsigned int v14; // [rsp+54h] [rbp-254h]
  unsigned __int64 v15; // [rsp+58h] [rbp-250h] BYREF
  __int64 v16; // [rsp+60h] [rbp-248h]
  int v17; // [rsp+68h] [rbp-240h]
  __int64 (*v18)(_QWORD, const char *, ...); // [rsp+70h] [rbp-238h]
  __int64 *v19; // [rsp+78h] [rbp-230h]
  __int64 *v20; // [rsp+80h] [rbp-228h]
  __int64 *v21; // [rsp+88h] [rbp-220h]
  _QWORD *v22; // [rsp+90h] [rbp-218h]
  _QWORD *v23; // [rsp+98h] [rbp-210h]
  _QWORD *v24; // [rsp+A0h] [rbp-208h]
  _QWORD *v25; // [rsp+A8h] [rbp-200h]
  _QWORD *v26; // [rsp+B0h] [rbp-1F8h]
  _QWORD *v27; // [rsp+B8h] [rbp-1F0h]
  __int64 v28; // [rsp+C0h] [rbp-1E8h]
  __int64 v29; // [rsp+C8h] [rbp-1E0h]
  _QWORD *v30; // [rsp+D0h] [rbp-1D8h]
  __int64 v31; // [rsp+D8h] [rbp-1D0h]
  void **v32; // [rsp+E0h] [rbp-1C8h]
  void **v33; // [rsp+E8h] [rbp-1C0h]
  __int64 v34; // [rsp+F0h] [rbp-1B8h]
  __int64 v35; // [rsp+F8h] [rbp-1B0h]
  _QWORD *v36; // [rsp+100h] [rbp-1A8h]
  __int64 v37; // [rsp+108h] [rbp-1A0h]
  void **v38; // [rsp+110h] [rbp-198h]
  void **v39; // [rsp+118h] [rbp-190h]
  _QWORD *v40; // [rsp+120h] [rbp-188h]
  _QWORD *v41; // [rsp+128h] [rbp-180h]
  __int64 (*v42)(__int64, const char *, ...); // [rsp+130h] [rbp-178h]
  __int64 v43; // [rsp+138h] [rbp-170h]
  __int64 *v44; // [rsp+140h] [rbp-168h]
  __int64 *v45; // [rsp+148h] [rbp-160h]
  __int64 *v46; // [rsp+150h] [rbp-158h]
  __int64 *v47; // [rsp+158h] [rbp-150h]
  _QWORD *v48; // [rsp+160h] [rbp-148h]
  __int64 v49; // [rsp+168h] [rbp-140h]
  __int64 v50; // [rsp+170h] [rbp-138h]
  __int64 *v51; // [rsp+178h] [rbp-130h]
  __int64 *v52; // [rsp+180h] [rbp-128h]
  __int64 *v53; // [rsp+188h] [rbp-120h]
  __int64 *v54; // [rsp+190h] [rbp-118h]
  _QWORD *v55; // [rsp+198h] [rbp-110h]
  __int64 *v56; // [rsp+1A0h] [rbp-108h]
  __int64 *v57; // [rsp+1A8h] [rbp-100h]
  __int64 *v58; // [rsp+1B0h] [rbp-F8h]
  __int64 (__fastcall *v59)(_QWORD, _QWORD); // [rsp+1B8h] [rbp-F0h]
  _BYTE v60[32]; // [rsp+1C0h] [rbp-E8h] BYREF
  _BYTE v61[32]; // [rsp+1E0h] [rbp-C8h] BYREF
  _BYTE v62[32]; // [rsp+200h] [rbp-A8h] BYREF
  _BYTE v63[32]; // [rsp+220h] [rbp-88h] BYREF
  _BYTE v64[32]; // [rsp+240h] [rbp-68h] BYREF
  _QWORD v65[4]; // [rsp+260h] [rbp-48h] BYREF
  _QWORD v66[5]; // [rsp+280h] [rbp-28h] BYREF

  v17 = 0;
  sub_1E5DCC52E20(a1, 1u);
  if ( !sub_1E5DCC6D4F0(a1, 1u) )
  {
    v18 = qword_1E5DD3EA218;
    qword_1E5DD3EA218(a1, "this function is not hooked");
    return 0;
  }
  v8 = sub_1E5DCC57130(a1);
  if ( sub_1E5DCC6D810(a1, 1u) )
  {
    v2 = (__int64 *)sub_1E5DCC55920(a1, 1);
    v11 = sub_1E5DCC6BE80(v2);
    v19 = (__int64 *)sub_1E5DCC79150(&unk_1E5DD769540, &v8);
    v14 = *(_DWORD *)sub_1E5DCC60280(v19, (unsigned __int64 *)&v11);
    v20 = (__int64 *)sub_1E5DCC79150(&unk_1E5DD769520, &v8);
    v13 = *(_DWORD *)sub_1E5DCC60280(v20, (unsigned __int64 *)&v11);
    v21 = (__int64 *)sub_1E5DCC79150(&unk_1E5DD769570, &v8);
    if ( *(_BYTE *)sub_1E5DCC61520(v21, (unsigned __int64 *)&v11) )
    {
      v22 = (_QWORD *)sub_1E5DCC55920(a1, 1);
      v10 = *v22 & 0x7FFFFFFFFFFFLL;
      sub_1E5DCC55970(a1, v13);
      v23 = (_QWORD *)sub_1E5DCC55920(a1, -1);
      v9 = *v23 & 0x7FFFFFFFFFFFLL;
      v43 = *(_QWORD *)(v9 + 32) - 104LL;
      if ( *(unsigned __int8 *)(v10 + 11) != *(unsigned __int8 *)(v9 + 11) )
      {
        sub_1E5DCC55E80(a1, 1u);
        v42 = qword_1E5DD3EA218;
        v24 = sub_1E5DCC17160(v66, *(unsigned __int8 *)(v9 + 11));
        v25 = v24;
        v36 = v24;
        v26 = sub_1E5DCC17160(v65, *(unsigned __int8 *)(v10 + 11));
        v27 = v26;
        v30 = v26;
        v28 = sub_1E5DCC0CA20((__int64)v64, (__int64)"expected same function upvalue count (");
        v29 = v28;
        v31 = v28;
        v32 = (void **)sub_1E5DCC5FA60((__int64)v63, v28, (__int64)v30);
        v33 = v32;
        v34 = sub_1E5DCC35A60((__int64)v62, v32, " != ");
        v35 = v34;
        v37 = v34;
        v38 = (void **)sub_1E5DCC5FA60((__int64)v61, v34, (__int64)v36);
        v39 = v38;
        v40 = (_QWORD *)sub_1E5DCC35A60((__int64)v60, v38, ")");
        v41 = v40;
        v3 = (const char *)sub_1E5DCC0F3C0(v40);
        v42(a1, v3);
        std::string::_string(v60);
        std::string::_string(v61);
        std::string::_string(v62);
        std::string::_string(v63);
        std::string::_string(v64);
        std::string::_string(v65);
        std::string::_string(v66);
        return 0;
      }
      *(_QWORD *)(v10 + 32) = v43 + 104;
      *(_QWORD *)(v10 + 16) = *(_QWORD *)(v9 + 16);
      *(_BYTE *)(v10 + 11) = *(_BYTE *)(v9 + 11);
      for ( i = 0; i < (int)*(unsigned __int8 *)(v9 + 11); ++i )
        *(_QWORD *)(v10 + 8LL * i + 40) = *(_QWORD *)(v9 + 8LL * i + 40);
      sub_1E5DCC55E80(a1, 1u);
    }
    v44 = (__int64 *)sub_1E5DCC79150(&unk_1E5DD769540, &v8);
    sub_1E5DCC60180(v44, (unsigned __int64 *)&v11);
    v45 = (__int64 *)sub_1E5DCC79150(&unk_1E5DD769520, &v8);
    sub_1E5DCC60180(v45, (unsigned __int64 *)&v11);
    v46 = (__int64 *)sub_1E5DCC79150(&unk_1E5DD769570, &v8);
    sub_1E5DCC60180(v46, (unsigned __int64 *)&v11);
    sub_1E5DCC530D0(a1, v14);
    sub_1E5DCC530D0(a1, v13);
  }
  else if ( sub_1E5DCC6D930(a1, 1u) )
  {
    v4 = (__int64 *)sub_1E5DCC55920(a1, 1);
    v12 = sub_1E5DCC6BE80(v4);
    v47 = (__int64 *)sub_1E5DCC79150(&unk_1E5DD769570, &v8);
    if ( *(_BYTE *)sub_1E5DCC61520(v47, (unsigned __int64 *)&v12) )
    {
      v48 = (_QWORD *)sub_1E5DCC55920(a1, 1);
      v50 = *v48 & 0x7FFFFFFFFFFFLL;
      v49 = sub_1E5DCC79150(&unk_1E5DD769580, &v8);
      v5 = (_QWORD *)sub_1E5DCC79280(v49, &v12);
      *(_QWORD *)(v50 + 40) = *v5;
    }
    v51 = (__int64 *)sub_1E5DCC79150(&unk_1E5DD769550, &v8);
    v6 = (unsigned int *)sub_1E5DCC60280(v51, (unsigned __int64 *)&v12);
    sub_1E5DCC530D0(a1, *v6);
    v52 = (__int64 *)sub_1E5DCC79150(&unk_1E5DD769550, &v8);
    sub_1E5DCC60180(v52, (unsigned __int64 *)&v12);
    v53 = (__int64 *)sub_1E5DCC79150(&unk_1E5DD769580, &v8);
    sub_1E5DCC60180(v53, (unsigned __int64 *)&v12);
    v54 = (__int64 *)sub_1E5DCC79150(&unk_1E5DD769570, &v8);
    sub_1E5DCC60180(v54, (unsigned __int64 *)&v12);
  }
  else if ( sub_1E5DCC6DA50(a1, 1u) )
  {
    v55 = (_QWORD *)sub_1E5DCC55920(a1, 1);
    v16 = *v55 & 0x7FFFFFFFFFFFLL;
    v15 = *(_QWORD *)(v16 + 40);
    sub_1E5DCF006D0(*(_QWORD *)(v16 + 40));
    v56 = (__int64 *)sub_1E5DCC79150(&unk_1E5DD769560, &v8);
    sub_1E5DCC60180(v56, &v15);
    v57 = (__int64 *)sub_1E5DCC79150(&unk_1E5DD769530, &v8);
    sub_1E5DCC60180(v57, &v15);
    v58 = (__int64 *)sub_1E5DCC79150(&unk_1E5DD769570, &v8);
    sub_1E5DCC60180(v58, &v15);
  }
  v59 = qword_1E5DD3EA598;
  qword_1E5DD3EA598(a1, 1);
  return 1;
}

