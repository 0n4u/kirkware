// RVA 0x6D4F0  EA 0x1E5DCC6D4F0  size 791
// name sub_1E5DCC6D4F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCC6D4F0(__int64 a1, unsigned int a2)
{
  bool result; // al
  __int64 *v3; // rax
  __int64 v4; // [rsp+20h] [rbp-108h] BYREF
  __int64 **v5; // [rsp+28h] [rbp-100h]
  __int64 v6; // [rsp+30h] [rbp-F8h] BYREF
  __int64 **v7; // [rsp+38h] [rbp-F0h]
  __int64 **v8; // [rsp+40h] [rbp-E8h]
  _QWORD *v9; // [rsp+48h] [rbp-E0h]
  __int64 **v10; // [rsp+50h] [rbp-D8h]
  _QWORD *v11; // [rsp+58h] [rbp-D0h]
  __int64 **v12; // [rsp+60h] [rbp-C8h]
  _QWORD *v13; // [rsp+68h] [rbp-C0h]
  __int64 **v14; // [rsp+70h] [rbp-B8h]
  _QWORD *v15; // [rsp+78h] [rbp-B0h]
  __int64 **v16; // [rsp+80h] [rbp-A8h]
  __int64 (__fastcall *v17)(_QWORD, _QWORD); // [rsp+88h] [rbp-A0h]
  _QWORD *v18; // [rsp+90h] [rbp-98h]
  __int64 **v19; // [rsp+98h] [rbp-90h]
  _QWORD *v20; // [rsp+A0h] [rbp-88h]
  __int64 v21; // [rsp+A8h] [rbp-80h] BYREF
  _QWORD *v22; // [rsp+B0h] [rbp-78h]
  __int64 **v23; // [rsp+B8h] [rbp-70h]
  __int64 *v24; // [rsp+C0h] [rbp-68h] BYREF
  __int64 v25; // [rsp+C8h] [rbp-60h] BYREF
  __int64 *v26; // [rsp+D0h] [rbp-58h] BYREF
  __int64 v27; // [rsp+D8h] [rbp-50h] BYREF
  __int64 *v28; // [rsp+E0h] [rbp-48h] BYREF
  __int64 v29; // [rsp+E8h] [rbp-40h] BYREF
  __int64 *v30; // [rsp+F0h] [rbp-38h] BYREF
  __int64 v31; // [rsp+F8h] [rbp-30h] BYREF
  __int64 *v32; // [rsp+100h] [rbp-28h] BYREF
  __int64 v33; // [rsp+108h] [rbp-20h] BYREF
  __int64 *v34; // [rsp+110h] [rbp-18h] BYREF
  __int64 v35; // [rsp+118h] [rbp-10h] BYREF

  if ( !sub_1E5DCC55CF0(a1, a2) )
    return 0;
  v3 = (__int64 *)sub_1E5DCC55920(a1, a2);
  v6 = sub_1E5DCC6BE80(v3);
  v4 = sub_1E5DCC57130(a1);
  v10 = sub_1E5DCC60130((__int64 **)&unk_1E5DD769540, &v24, &v4);
  v9 = std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<void * const,`anonymous namespace'::_Mutex_count_pair>>>>::_Unwrapped(
         &unk_1E5DD769540,
         &v25);
  if ( !unknown_libname_63(v10, v9) )
  {
    v5 = (__int64 **)sub_1E5DCC79150(&unk_1E5DD769540, &v4);
    v12 = sub_1E5DCC60130(v5, &v26, &v6);
    v11 = std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<void * const,`anonymous namespace'::_Mutex_count_pair>>>>::_Unwrapped(
            v5,
            &v27);
    if ( !unknown_libname_63(v12, v11) )
      return 1;
  }
  v14 = sub_1E5DCC60130((__int64 **)&unk_1E5DD769550, &v28, &v4);
  v13 = std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<void * const,`anonymous namespace'::_Mutex_count_pair>>>>::_Unwrapped(
          &unk_1E5DD769550,
          &v29);
  if ( !unknown_libname_63(v14, v13) )
  {
    v7 = (__int64 **)sub_1E5DCC79150(&unk_1E5DD769550, &v4);
    v16 = sub_1E5DCC60130(v7, &v30, &v6);
    v15 = std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<void * const,`anonymous namespace'::_Mutex_count_pair>>>>::_Unwrapped(
            v7,
            &v31);
    if ( !unknown_libname_63(v16, v15) )
      return 1;
  }
  v17 = qword_1E5DD3EA3D0;
  result = false;
  if ( (unsigned int)qword_1E5DD3EA3D0(a1, a2) )
  {
    v19 = sub_1E5DCC60130((__int64 **)&unk_1E5DD769560, &v32, &v4);
    v18 = std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<void * const,`anonymous namespace'::_Mutex_count_pair>>>>::_Unwrapped(
            &unk_1E5DD769560,
            &v33);
    if ( !unknown_libname_63(v19, v18) )
    {
      v8 = (__int64 **)sub_1E5DCC79150(&unk_1E5DD769560, &v4);
      v20 = (_QWORD *)sub_1E5DCC55920(a1, a2);
      v21 = *(_QWORD *)((*v20 & 0x7FFFFFFFFFFFLL) + 0x28);
      v23 = sub_1E5DCC60130(v8, &v34, &v21);
      v22 = std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<void * const,`anonymous namespace'::_Mutex_count_pair>>>>::_Unwrapped(
              v8,
              &v35);
      if ( !unknown_libname_63(v23, v22) )
        return true;
    }
  }
  return result;
}

