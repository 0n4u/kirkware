// RVA 0x6F470  EA 0x1E5DCC6F470  size 1368
// name sub_1E5DCC6F470
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC6F470(__int64 a1)
{
  _QWORD *v2; // rax
  _DWORD *v3; // rax
  _QWORD *v4; // rax
  _QWORD *v5; // rax
  _QWORD *v6; // rax
  unsigned __int8 j; // [rsp+20h] [rbp-178h]
  unsigned __int8 i; // [rsp+21h] [rbp-177h]
  __int64 v9; // [rsp+28h] [rbp-170h] BYREF
  __int64 v10; // [rsp+30h] [rbp-168h]
  unsigned int v11; // [rsp+38h] [rbp-160h]
  int v12; // [rsp+3Ch] [rbp-15Ch]
  __int64 v13; // [rsp+40h] [rbp-158h] BYREF
  __int64 v14; // [rsp+48h] [rbp-150h]
  __int64 v15; // [rsp+50h] [rbp-148h]
  __int64 (*v16)(_QWORD, const char *, ...); // [rsp+58h] [rbp-140h]
  __int64 (__fastcall *v17)(_QWORD, _QWORD); // [rsp+60h] [rbp-138h]
  _QWORD *v18; // [rsp+68h] [rbp-130h]
  __int64 (__fastcall *v19)(_QWORD, _QWORD); // [rsp+70h] [rbp-128h]
  _QWORD *v20; // [rsp+78h] [rbp-120h]
  __int64 **v21; // [rsp+80h] [rbp-118h]
  _QWORD *v22; // [rsp+88h] [rbp-110h]
  _QWORD *v23; // [rsp+90h] [rbp-108h]
  _QWORD *v24; // [rsp+98h] [rbp-100h]
  __int64 *v25; // [rsp+A0h] [rbp-F8h]
  _QWORD *v26; // [rsp+A8h] [rbp-F0h]
  __int64 **v27; // [rsp+B0h] [rbp-E8h]
  _QWORD *v28; // [rsp+B8h] [rbp-E0h]
  _QWORD *v29; // [rsp+C0h] [rbp-D8h]
  _QWORD *v30; // [rsp+C8h] [rbp-D0h]
  __int64 v31; // [rsp+D0h] [rbp-C8h]
  __int64 v32; // [rsp+D8h] [rbp-C0h]
  _QWORD *v33; // [rsp+E0h] [rbp-B8h]
  __int64 **v34; // [rsp+E8h] [rbp-B0h]
  _QWORD *v35; // [rsp+F0h] [rbp-A8h]
  _QWORD *v36; // [rsp+F8h] [rbp-A0h]
  _QWORD *v37; // [rsp+100h] [rbp-98h]
  __int64 *v38; // [rsp+108h] [rbp-90h]
  __int64 (__fastcall *v39)(_QWORD); // [rsp+110h] [rbp-88h]
  __int64 (__fastcall *v40)(_QWORD, _QWORD, _QWORD); // [rsp+118h] [rbp-80h]
  _QWORD *v41; // [rsp+120h] [rbp-78h]
  __int64 *v42; // [rsp+128h] [rbp-70h] BYREF
  __int64 v43; // [rsp+130h] [rbp-68h] BYREF
  __int64 *v44; // [rsp+138h] [rbp-60h] BYREF
  __int64 v45; // [rsp+140h] [rbp-58h] BYREF
  __int64 *v46; // [rsp+148h] [rbp-50h] BYREF
  __int64 v47; // [rsp+150h] [rbp-48h] BYREF
  LPVOID v48[2]; // [rsp+158h] [rbp-40h] BYREF
  LPVOID v49[2]; // [rsp+168h] [rbp-30h] BYREF
  LPVOID v50[4]; // [rsp+178h] [rbp-20h] BYREF

  sub_1E5DCC52F00(a1, 1u);
  sub_1E5DCC52E20(a1, 2u);
  if ( sub_1E5DCC6D4F0(a1, 1u) )
  {
    v16 = qword_1E5DD3EA218;
    qword_1E5DD3EA218(a1, "this function is already hooked");
    return 0;
  }
  else
  {
    v11 = sub_1E5DCF00360();
    if ( v11 < 2 )
    {
      v18 = (_QWORD *)sub_1E5DCC55920(a1, 1);
      v10 = *v18 & 0x7FFFFFFFFFFFLL;
      v13 = *(_QWORD *)(v10 + 40);
      v9 = sub_1E5DCC57130(a1);
      v12 = sub_1E5DCC53060(a1, 2);
      if ( (unsigned int)sub_1E5DCF003F0(*(LPCVOID *)(v10 + 40), sub_1E5DCC6F0F0) )
      {
        v19 = qword_1E5DD3EA598;
        qword_1E5DD3EA598(a1, 0);
        return 1;
      }
      else
      {
        unknown_libname_802(*(_QWORD *)(v10 + 40));
        v21 = sub_1E5DCC60130((__int64 **)&unk_1E5DD769560, &v42, &v9);
        v20 = std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<void * const,`anonymous namespace'::_Mutex_count_pair>>>>::_Unwrapped(
                &unk_1E5DD769560,
                &v43);
        if ( unknown_libname_63(v21, v20) )
        {
          v22 = sub_1E5DCC60380(v48);
          v23 = v22;
          v24 = v22;
          v2 = (_QWORD *)sub_1E5DCC79150(&unk_1E5DD769560, &v9);
          sub_1E5DCC61610(v2, v24);
          sub_1E5DCC60220(v48);
        }
        v25 = (__int64 *)sub_1E5DCC79150(&unk_1E5DD769560, &v9);
        v3 = (_DWORD *)sub_1E5DCC60280(v25, &v13);
        *v3 = v12;
        v27 = sub_1E5DCC60130((__int64 **)&unk_1E5DD769530, &v44, &v9);
        v26 = std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<void * const,`anonymous namespace'::_Mutex_count_pair>>>>::_Unwrapped(
                &unk_1E5DD769530,
                &v45);
        if ( unknown_libname_63(v27, v26) )
        {
          v28 = sub_1E5DCC60380(v49);
          v29 = v28;
          v30 = v28;
          v4 = (_QWORD *)sub_1E5DCC79150(&unk_1E5DD769530, &v9);
          sub_1E5DCC61610(v4, v30);
          sub_1E5DCC60220(v49);
        }
        v32 = v15;
        v31 = sub_1E5DCC79150(&unk_1E5DD769530, &v9);
        v5 = (_QWORD *)sub_1E5DCC79280(v31, &v13);
        *v5 = v32;
        v34 = sub_1E5DCC60130((__int64 **)&unk_1E5DD769570, &v46, &v9);
        v33 = std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<void * const,`anonymous namespace'::_Mutex_count_pair>>>>::_Unwrapped(
                &unk_1E5DD769570,
                &v47);
        if ( unknown_libname_63(v34, v33) )
        {
          v35 = sub_1E5DCC60380(v50);
          v36 = v35;
          v37 = v35;
          v6 = (_QWORD *)sub_1E5DCC79150(&unk_1E5DD769570, &v9);
          sub_1E5DCC61610(v6, v37);
          sub_1E5DCC60220(v50);
        }
        v38 = (__int64 *)sub_1E5DCC79150(&unk_1E5DD769570, &v9);
        *(_BYTE *)sub_1E5DCC61520(v38, &v13) = 1;
        for ( i = 0; i < (int)*(unsigned __int8 *)(v10 + 11); ++i )
        {
          v39 = qword_1E5DD3EA458;
          qword_1E5DD3EA458(a1);
        }
        v40 = qword_1E5DD3EA388;
        qword_1E5DD3EA388(a1, v15, *(unsigned __int8 *)(v10 + 11));
        v41 = (_QWORD *)sub_1E5DCC55920(a1, -1);
        v14 = *v41 & 0x7FFFFFFFFFFFLL;
        for ( j = 0; j < (int)*(unsigned __int8 *)(v10 + 11); ++j )
          *(_QWORD *)(v14 + 8LL * j + 48) = *(_QWORD *)(v10 + 8LL * j + 48);
        *(_QWORD *)(v14 + 16) = *(_QWORD *)(v10 + 16);
        *(_BYTE *)(v14 + 10) = *(_BYTE *)(v10 + 10);
        return 1;
      }
    }
    else
    {
      v17 = qword_1E5DD3EA598;
      qword_1E5DD3EA598(a1, 0);
      return 1;
    }
  }
}

