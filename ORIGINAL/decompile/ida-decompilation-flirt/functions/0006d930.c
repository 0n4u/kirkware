// RVA 0x6D930  EA 0x1E5DCC6D930  size 283
// name sub_1E5DCC6D930
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCC6D930(__int64 a1, unsigned int a2)
{
  bool result; // al
  __int64 *v3; // rax
  __int64 v4; // [rsp+20h] [rbp-68h] BYREF
  __int64 **v5; // [rsp+28h] [rbp-60h]
  __int64 (__fastcall *v6)(_QWORD, _QWORD); // [rsp+30h] [rbp-58h]
  _QWORD *v7; // [rsp+38h] [rbp-50h]
  __int64 **v8; // [rsp+40h] [rbp-48h]
  __int64 v9; // [rsp+48h] [rbp-40h] BYREF
  _QWORD *v10; // [rsp+50h] [rbp-38h]
  __int64 **v11; // [rsp+58h] [rbp-30h]
  __int64 *v12; // [rsp+60h] [rbp-28h] BYREF
  __int64 v13; // [rsp+68h] [rbp-20h] BYREF
  __int64 *v14; // [rsp+70h] [rbp-18h] BYREF
  __int64 v15; // [rsp+78h] [rbp-10h] BYREF

  v6 = qword_1E5DD3EA3D0;
  if ( !(unsigned int)qword_1E5DD3EA3D0(a1, a2) )
    return 0;
  v3 = (__int64 *)sub_1E5DCC55920(a1, a2);
  v9 = sub_1E5DCC6BE80(v3);
  v4 = sub_1E5DCC57130(a1);
  v8 = sub_1E5DCC60130((__int64 **)&unk_1E5DD769550, &v12, &v4);
  v7 = std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<void * const,`anonymous namespace'::_Mutex_count_pair>>>>::_Unwrapped(
         &unk_1E5DD769550,
         &v13);
  result = false;
  if ( !unknown_libname_63(v8, v7) )
  {
    v5 = (__int64 **)sub_1E5DCC79150(&unk_1E5DD769550, &v4);
    v11 = sub_1E5DCC60130(v5, &v14, &v9);
    v10 = std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<void * const,`anonymous namespace'::_Mutex_count_pair>>>>::_Unwrapped(
            v5,
            &v15);
    if ( !unknown_libname_63(v11, v10) )
      return true;
  }
  return result;
}

