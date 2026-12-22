// RVA 0x6E470  EA 0x1E5DCC6E470  size 3196
// name sub_1E5DCC6E470
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC6E470(__int64 a1)
{
  __int64 *v2; // rax
  _QWORD *v3; // rax
  _DWORD *v4; // rax
  _QWORD *v5; // rax
  _QWORD *v6; // rax
  _QWORD *v7; // rax
  const char *v8; // rax
  _QWORD *v9; // rax
  _DWORD *v10; // rax
  _QWORD *v11; // rax
  _QWORD *v12; // rax
  _DWORD *v13; // rax
  unsigned __int8 j; // [rsp+20h] [rbp-428h]
  unsigned __int8 k; // [rsp+21h] [rbp-427h]
  unsigned __int8 m; // [rsp+22h] [rbp-426h]
  unsigned __int8 i; // [rsp+23h] [rbp-425h]
  __int64 v18; // [rsp+28h] [rbp-420h] BYREF
  __int64 v19; // [rsp+30h] [rbp-418h]
  __int64 v20; // [rsp+38h] [rbp-410h]
  __int64 v21; // [rsp+40h] [rbp-408h]
  __int64 v22; // [rsp+48h] [rbp-400h] BYREF
  __int64 v23; // [rsp+50h] [rbp-3F8h]
  int v24; // [rsp+58h] [rbp-3F0h]
  int v25; // [rsp+5Ch] [rbp-3ECh]
  int v26; // [rsp+60h] [rbp-3E8h]
  __int64 v27; // [rsp+68h] [rbp-3E0h]
  int v28; // [rsp+70h] [rbp-3D8h]
  __int64 (*v29)(_QWORD, const char *, ...); // [rsp+78h] [rbp-3D0h]
  __int64 (__fastcall *v30)(_QWORD, _QWORD); // [rsp+80h] [rbp-3C8h]
  _QWORD *v31; // [rsp+88h] [rbp-3C0h]
  _QWORD *v32; // [rsp+90h] [rbp-3B8h]
  __int64 **v33; // [rsp+98h] [rbp-3B0h]
  _QWORD *v34; // [rsp+A0h] [rbp-3A8h]
  _QWORD *v35; // [rsp+A8h] [rbp-3A0h]
  _QWORD *v36; // [rsp+B0h] [rbp-398h]
  __int64 *v37; // [rsp+B8h] [rbp-390h]
  _QWORD *v38; // [rsp+C0h] [rbp-388h]
  __int64 **v39; // [rsp+C8h] [rbp-380h]
  _QWORD *v40; // [rsp+D0h] [rbp-378h]
  _QWORD *v41; // [rsp+D8h] [rbp-370h]
  _QWORD *v42; // [rsp+E0h] [rbp-368h]
  __int64 v43; // [rsp+E8h] [rbp-360h]
  __int64 v44; // [rsp+F0h] [rbp-358h]
  _QWORD *v45; // [rsp+F8h] [rbp-350h]
  __int64 **v46; // [rsp+100h] [rbp-348h]
  _QWORD *v47; // [rsp+108h] [rbp-340h]
  _QWORD *v48; // [rsp+110h] [rbp-338h]
  _QWORD *v49; // [rsp+118h] [rbp-330h]
  __int64 *v50; // [rsp+120h] [rbp-328h]
  __int64 (__fastcall *v51)(_QWORD); // [rsp+128h] [rbp-320h]
  __int64 (__fastcall *v52)(_QWORD, _QWORD, _QWORD); // [rsp+130h] [rbp-318h]
  _QWORD *v53; // [rsp+138h] [rbp-310h]
  _QWORD *v54; // [rsp+140h] [rbp-308h]
  _QWORD *v55; // [rsp+148h] [rbp-300h]
  _QWORD *v56; // [rsp+150h] [rbp-2F8h]
  _QWORD *v57; // [rsp+158h] [rbp-2F0h]
  _QWORD *v58; // [rsp+180h] [rbp-2C8h]
  __int64 v59; // [rsp+188h] [rbp-2C0h]
  _QWORD *v60; // [rsp+198h] [rbp-2B0h]
  _QWORD *v61; // [rsp+1B0h] [rbp-298h]
  __int64 v62; // [rsp+1B8h] [rbp-290h]
  _QWORD *v63; // [rsp+1C8h] [rbp-280h]
  _QWORD *v64; // [rsp+1D8h] [rbp-270h]
  __int64 (*v65)(__int64, const char *, ...); // [rsp+1E0h] [rbp-268h]
  _QWORD *v66; // [rsp+1E8h] [rbp-260h]
  __int64 **v67; // [rsp+1F0h] [rbp-258h]
  _QWORD *v68; // [rsp+1F8h] [rbp-250h]
  _QWORD *v69; // [rsp+200h] [rbp-248h]
  _QWORD *v70; // [rsp+208h] [rbp-240h]
  __int64 *v71; // [rsp+210h] [rbp-238h]
  _QWORD *v72; // [rsp+218h] [rbp-230h]
  __int64 **v73; // [rsp+220h] [rbp-228h]
  _QWORD *v74; // [rsp+228h] [rbp-220h]
  _QWORD *v75; // [rsp+230h] [rbp-218h]
  _QWORD *v76; // [rsp+238h] [rbp-210h]
  __int64 *v77; // [rsp+240h] [rbp-208h]
  __int64 v78; // [rsp+248h] [rbp-200h]
  _QWORD *v79; // [rsp+250h] [rbp-1F8h]
  __int64 (__fastcall *v80)(_QWORD, _QWORD); // [rsp+258h] [rbp-1F0h]
  _QWORD *v81; // [rsp+260h] [rbp-1E8h]
  __int64 **v82; // [rsp+268h] [rbp-1E0h]
  _QWORD *v83; // [rsp+270h] [rbp-1D8h]
  _QWORD *v84; // [rsp+278h] [rbp-1D0h]
  _QWORD *v85; // [rsp+280h] [rbp-1C8h]
  __int64 *v86; // [rsp+288h] [rbp-1C0h]
  __int64 v87; // [rsp+290h] [rbp-1B8h]
  __int64 *v88; // [rsp+298h] [rbp-1B0h] BYREF
  __int64 v89; // [rsp+2A0h] [rbp-1A8h] BYREF
  __int64 *v90; // [rsp+2A8h] [rbp-1A0h] BYREF
  __int64 v91; // [rsp+2B0h] [rbp-198h] BYREF
  __int64 *v92; // [rsp+2B8h] [rbp-190h] BYREF
  __int64 v93; // [rsp+2C0h] [rbp-188h] BYREF
  __int64 *v94; // [rsp+2C8h] [rbp-180h] BYREF
  __int64 v95; // [rsp+2D0h] [rbp-178h] BYREF
  __int64 *v96; // [rsp+2D8h] [rbp-170h] BYREF
  __int64 v97; // [rsp+2E0h] [rbp-168h] BYREF
  __int64 *v98; // [rsp+2E8h] [rbp-160h] BYREF
  __int64 v99; // [rsp+2F0h] [rbp-158h] BYREF
  LPVOID v100[2]; // [rsp+2F8h] [rbp-150h] BYREF
  LPVOID v101[2]; // [rsp+308h] [rbp-140h] BYREF
  LPVOID v102[2]; // [rsp+318h] [rbp-130h] BYREF
  LPVOID v103[2]; // [rsp+328h] [rbp-120h] BYREF
  LPVOID v104[2]; // [rsp+338h] [rbp-110h] BYREF
  LPVOID v105[2]; // [rsp+348h] [rbp-100h] BYREF
  _BYTE v106[32]; // [rsp+358h] [rbp-F0h] BYREF
  _BYTE v107[32]; // [rsp+378h] [rbp-D0h] BYREF
  _BYTE v108[32]; // [rsp+398h] [rbp-B0h] BYREF
  _BYTE v109[32]; // [rsp+3B8h] [rbp-90h] BYREF
  _BYTE v110[32]; // [rsp+3D8h] [rbp-70h] BYREF
  _QWORD v111[4]; // [rsp+3F8h] [rbp-50h] BYREF
  _QWORD v112[6]; // [rsp+418h] [rbp-30h] BYREF

  v28 = 0;
  sub_1E5DCC52E20(a1, 1u);
  sub_1E5DCC52E20(a1, 2u);
  if ( sub_1E5DCC6D4F0(a1, 1u) )
  {
    v29 = qword_1E5DD3EA218;
    qword_1E5DD3EA218(a1, "this function is already hooked");
    return 0;
  }
  else
  {
    v2 = (__int64 *)sub_1E5DCC55920(a1, 1);
    v22 = sub_1E5DCC6BE80(v2);
    v18 = sub_1E5DCC57130(a1);
    v30 = qword_1E5DD3EA3D0;
    if ( (unsigned int)qword_1E5DD3EA3D0(a1, 1) )
    {
      v31 = (_QWORD *)sub_1E5DCC55920(a1, 1);
      v20 = *v31 & 0x7FFFFFFFFFFFLL;
      v24 = sub_1E5DCC53060(a1, 2);
      v33 = sub_1E5DCC60130((__int64 **)&unk_1E5DD769550, &v88, &v18);
      v32 = std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<void * const,`anonymous namespace'::_Mutex_count_pair>>>>::_Unwrapped(
              &unk_1E5DD769550,
              &v89);
      if ( unknown_libname_63(v33, v32) )
      {
        v34 = sub_1E5DCC60380(v100);
        v35 = v34;
        v36 = v34;
        v3 = (_QWORD *)sub_1E5DCC79150(&unk_1E5DD769550, &v18);
        sub_1E5DCC61610(v3, v36);
        sub_1E5DCC60220(v100);
      }
      v37 = (__int64 *)sub_1E5DCC79150(&unk_1E5DD769550, &v18);
      v4 = (_DWORD *)sub_1E5DCC60280(v37, &v22);
      *v4 = v24;
      v39 = sub_1E5DCC60130((__int64 **)&unk_1E5DD769580, &v90, &v18);
      v38 = std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<void * const,`anonymous namespace'::_Mutex_count_pair>>>>::_Unwrapped(
              &unk_1E5DD769580,
              &v91);
      if ( unknown_libname_63(v39, v38) )
      {
        v40 = sub_1E5DCC60380(v101);
        v41 = v40;
        v42 = v40;
        v5 = (_QWORD *)sub_1E5DCC79150(&unk_1E5DD769580, &v18);
        sub_1E5DCC61610(v5, v42);
        sub_1E5DCC60220(v101);
      }
      v44 = *(_QWORD *)(v20 + 40);
      v43 = sub_1E5DCC79150(&unk_1E5DD769580, &v18);
      v6 = (_QWORD *)sub_1E5DCC79280(v43, &v22);
      *v6 = v44;
      v46 = sub_1E5DCC60130((__int64 **)&unk_1E5DD769570, &v92, &v18);
      v45 = std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<void * const,`anonymous namespace'::_Mutex_count_pair>>>>::_Unwrapped(
              &unk_1E5DD769570,
              &v93);
      if ( unknown_libname_63(v46, v45) )
      {
        v47 = sub_1E5DCC60380(v102);
        v48 = v47;
        v49 = v47;
        v7 = (_QWORD *)sub_1E5DCC79150(&unk_1E5DD769570, &v18);
        sub_1E5DCC61610(v7, v49);
        sub_1E5DCC60220(v102);
      }
      v50 = (__int64 *)sub_1E5DCC79150(&unk_1E5DD769570, &v18);
      *(_BYTE *)sub_1E5DCC61520(v50, &v22) = 1;
      for ( i = 0; i < (int)*(unsigned __int8 *)(v20 + 11); ++i )
      {
        v51 = qword_1E5DD3EA458;
        qword_1E5DD3EA458(a1);
      }
      v52 = qword_1E5DD3EA388;
      qword_1E5DD3EA388(a1, sub_1E5DCC6C460, *(unsigned __int8 *)(v20 + 11));
      v53 = (_QWORD *)sub_1E5DCC55920(a1, -1);
      v23 = *v53 & 0x7FFFFFFFFFFFLL;
      for ( j = 0; j < (int)*(unsigned __int8 *)(v20 + 11); ++j )
        *(_QWORD *)(v23 + 8LL * j + 48) = *(_QWORD *)(v20 + 8LL * j + 48);
      *(_QWORD *)(v23 + 40) = *(_QWORD *)(v20 + 40);
      *(_QWORD *)(v23 + 16) = *(_QWORD *)(v20 + 16);
      *(_BYTE *)(v23 + 10) = *(_BYTE *)(v20 + 10);
      *(_QWORD *)(v20 + 40) = sub_1E5DCC6E120;
      return 1;
    }
    else
    {
      v54 = (_QWORD *)sub_1E5DCC55920(a1, 1);
      v19 = *v54 & 0x7FFFFFFFFFFFLL;
      v78 = *(_QWORD *)(v19 + 32) - 104LL;
      v55 = (_QWORD *)sub_1E5DCC55920(a1, 2);
      v21 = *v55 & 0x7FFFFFFFFFFFLL;
      v87 = *(_QWORD *)(v21 + 32) - 104LL;
      if ( *(unsigned __int8 *)(v19 + 11) == *(unsigned __int8 *)(v21 + 11) )
      {
        v25 = sub_1E5DCC53060(a1, 2);
        v67 = sub_1E5DCC60130((__int64 **)&unk_1E5DD769540, &v94, &v18);
        v66 = std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<void * const,`anonymous namespace'::_Mutex_count_pair>>>>::_Unwrapped(
                &unk_1E5DD769540,
                &v95);
        if ( unknown_libname_63(v67, v66) )
        {
          v68 = sub_1E5DCC60380(v103);
          v69 = v68;
          v70 = v68;
          v9 = (_QWORD *)sub_1E5DCC79150(&unk_1E5DD769540, &v18);
          sub_1E5DCC61610(v9, v70);
          sub_1E5DCC60220(v103);
        }
        v71 = (__int64 *)sub_1E5DCC79150(&unk_1E5DD769540, &v18);
        v10 = (_DWORD *)sub_1E5DCC60280(v71, &v22);
        *v10 = v25;
        v73 = sub_1E5DCC60130((__int64 **)&unk_1E5DD769570, &v96, &v18);
        v72 = std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<void * const,`anonymous namespace'::_Mutex_count_pair>>>>::_Unwrapped(
                &unk_1E5DD769570,
                &v97);
        if ( unknown_libname_63(v73, v72) )
        {
          v74 = sub_1E5DCC60380(v104);
          v75 = v74;
          v76 = v74;
          v11 = (_QWORD *)sub_1E5DCC79150(&unk_1E5DD769570, &v18);
          sub_1E5DCC61610(v11, v76);
          sub_1E5DCC60220(v104);
        }
        v77 = (__int64 *)sub_1E5DCC79150(&unk_1E5DD769570, &v18);
        *(_BYTE *)sub_1E5DCC61520(v77, &v22) = 1;
        sub_1E5DCC55FF0(a1, v78, nullptr, 0);
        v79 = (_QWORD *)sub_1E5DCC55920(a1, -1);
        v27 = *v79 & 0x7FFFFFFFFFFFLL;
        *(_QWORD *)(v27 + 16) = *(_QWORD *)(v19 + 16);
        for ( k = 0; k < (int)*(unsigned __int8 *)(v19 + 11); ++k )
          *(_QWORD *)(v27 + 8LL * k + 40) = *(_QWORD *)(v19 + 8LL * k + 40);
        v80 = qword_1E5DD3EA168;
        qword_1E5DD3EA168(a1, 0xFFFFFFFFLL);
        v26 = sub_1E5DCC53060(a1, -1);
        v82 = sub_1E5DCC60130((__int64 **)&unk_1E5DD769520, &v98, &v18);
        v81 = std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<void * const,`anonymous namespace'::_Mutex_count_pair>>>>::_Unwrapped(
                &unk_1E5DD769520,
                &v99);
        if ( unknown_libname_63(v82, v81) )
        {
          v83 = sub_1E5DCC60380(v105);
          v84 = v83;
          v85 = v83;
          v12 = (_QWORD *)sub_1E5DCC79150(&unk_1E5DD769520, &v18);
          sub_1E5DCC61610(v12, v85);
          sub_1E5DCC60220(v105);
        }
        v86 = (__int64 *)sub_1E5DCC79150(&unk_1E5DD769520, &v18);
        v13 = (_DWORD *)sub_1E5DCC60280(v86, &v22);
        *v13 = v26;
        *(_QWORD *)(v19 + 32) = v87 + 104;
        *(_QWORD *)(v19 + 16) = *(_QWORD *)(v21 + 16);
        *(_BYTE *)(v19 + 11) = *(_BYTE *)(v21 + 11);
        for ( m = 0; m < (int)*(unsigned __int8 *)(v21 + 11); ++m )
          *(_QWORD *)(v19 + 8LL * m + 40) = *(_QWORD *)(v21 + 8LL * m + 40);
        return 1;
      }
      else
      {
        v65 = qword_1E5DD3EA218;
        v56 = sub_1E5DCC17160(v112, *(unsigned __int8 *)(v21 + 11));
        v57 = v56;
        v61 = v56;
        v58 = sub_1E5DCC17160(v111, *(unsigned __int8 *)(v19 + 11));
        v59 = sub_1E5DCC0CA20((__int64)v110, (__int64)"expected same function upvalue count (");
        v60 = (_QWORD *)sub_1E5DCC5FA60((__int64)v109, v59, (__int64)v58);
        v62 = sub_1E5DCC35A60((__int64)v108, v60, " != ");
        v63 = (_QWORD *)sub_1E5DCC5FA60((__int64)v107, v62, (__int64)v56);
        v64 = (_QWORD *)sub_1E5DCC35A60((__int64)v106, v63, ")");
        v8 = (const char *)sub_1E5DCC0F3C0(v64);
        v65(a1, v8);
        sub_1E5DCC06530(v106);
        sub_1E5DCC06530(v107);
        sub_1E5DCC06530(v108);
        sub_1E5DCC06530(v109);
        sub_1E5DCC06530(v110);
        sub_1E5DCC06530(v111);
        sub_1E5DCC06530(v112);
        return 0;
      }
    }
  }
}

