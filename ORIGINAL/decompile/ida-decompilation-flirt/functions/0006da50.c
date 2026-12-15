// RVA 0x6DA50  EA 0x1E5DCC6DA50  size 308
// name sub_1E5DCC6DA50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCC6DA50(__int64 a1, unsigned int a2)
{
  bool result; // al
  __int64 v3; // [rsp+20h] [rbp-78h] BYREF
  __int64 **v4; // [rsp+28h] [rbp-70h]
  __int64 (__fastcall *v5)(_QWORD, _QWORD); // [rsp+30h] [rbp-68h]
  _QWORD *v6; // [rsp+38h] [rbp-60h]
  _QWORD *v7; // [rsp+40h] [rbp-58h]
  __int64 **v8; // [rsp+48h] [rbp-50h]
  __int64 v9; // [rsp+50h] [rbp-48h] BYREF
  _QWORD *v10; // [rsp+58h] [rbp-40h]
  __int64 **v11; // [rsp+60h] [rbp-38h]
  __int64 *v12; // [rsp+68h] [rbp-30h] BYREF
  __int64 v13; // [rsp+70h] [rbp-28h] BYREF
  __int64 *v14; // [rsp+78h] [rbp-20h] BYREF
  _QWORD v15[3]; // [rsp+80h] [rbp-18h] BYREF

  v5 = qword_1E5DD3EA3D0;
  if ( !(unsigned int)qword_1E5DD3EA3D0(a1, a2) )
    return 0;
  v6 = (_QWORD *)sub_1E5DCC55920(a1, a2);
  v9 = *(_QWORD *)((*v6 & 0x7FFFFFFFFFFFLL) + 0x28);
  v3 = sub_1E5DCC57130(a1);
  v8 = sub_1E5DCC60130((__int64 **)&unk_1E5DD769560, &v12, &v3);
  v7 = std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<void * const,`anonymous namespace'::_Mutex_count_pair>>>>::_Unwrapped(
         &unk_1E5DD769560,
         &v13);
  result = false;
  if ( !unknown_libname_63(v8, v7) )
  {
    v4 = (__int64 **)sub_1E5DCC79150(&unk_1E5DD769560, &v3);
    v11 = sub_1E5DCC60130(v4, &v14, &v9);
    v10 = std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<void * const,`anonymous namespace'::_Mutex_count_pair>>>>::_Unwrapped(
            v4,
            v15);
    if ( !unknown_libname_63(v11, v10) )
      return true;
  }
  return result;
}

