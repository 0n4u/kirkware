// RVA 0x706B0  EA 0x1E5DCC706B0  size 499
// name sub_1E5DCC706B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC706B0(__int64 a1)
{
  __int64 *v1; // rax
  int i; // [rsp+20h] [rbp-108h]
  BOOL v4; // [rsp+24h] [rbp-104h]
  __int64 v5; // [rsp+28h] [rbp-100h] BYREF
  __int64 **v6; // [rsp+30h] [rbp-F8h]
  __int64 (__fastcall *v7)(_QWORD, _QWORD, _QWORD); // [rsp+38h] [rbp-F0h]
  __int64 (__fastcall *v8)(_QWORD, _QWORD, _QWORD); // [rsp+40h] [rbp-E8h]
  _QWORD *v9; // [rsp+48h] [rbp-E0h]
  __int64 **v10; // [rsp+50h] [rbp-D8h]
  __int64 v11; // [rsp+58h] [rbp-D0h] BYREF
  _QWORD *v12; // [rsp+60h] [rbp-C8h]
  __int64 **v13; // [rsp+68h] [rbp-C0h]
  __int64 (__fastcall *v14)(_QWORD, _QWORD); // [rsp+70h] [rbp-B8h]
  void (__fastcall *v15)(__int64, BOOL); // [rsp+78h] [rbp-B0h]
  __int64 *v16; // [rsp+80h] [rbp-A8h] BYREF
  __int64 v17; // [rsp+88h] [rbp-A0h] BYREF
  __int64 *v18; // [rsp+90h] [rbp-98h] BYREF
  __int64 v19; // [rsp+98h] [rbp-90h] BYREF
  _BYTE v20[136]; // [rsp+A0h] [rbp-88h] BYREF

  for ( i = 1; i < 200; ++i )
  {
    v7 = qword_1E5DD3EA360;
    if ( !(unsigned int)qword_1E5DD3EA360(a1, (unsigned int)i, v20) )
      break;
    v8 = qword_1E5DD3EA510;
    if ( !(unsigned int)qword_1E5DD3EA510(a1, "f", v20) )
      break;
    v1 = (__int64 *)sub_1E5DCC55920(a1, -1);
    v11 = sub_1E5DCC6BE80(v1);
    v5 = sub_1E5DCC57130(a1);
    sub_1E5DCC55E80(a1, 1u);
    v10 = sub_1E5DCC60130((__int64 **)&unk_1E5DD769540, &v16, &v5);
    v9 = std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<void * const,`anonymous namespace'::_Mutex_count_pair>>>>::_Unwrapped(
           &unk_1E5DD769540,
           &v17);
    if ( !unknown_libname_63(v10, v9) )
    {
      v6 = (__int64 **)sub_1E5DCC79150(&unk_1E5DD769540, &v5);
      v13 = sub_1E5DCC60130(v6, &v18, &v11);
      v12 = std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<void * const,`anonymous namespace'::_Mutex_count_pair>>>>::_Unwrapped(
              v6,
              &v19);
      if ( !unknown_libname_63(v13, v12) )
      {
        v14 = qword_1E5DD3EA598;
        qword_1E5DD3EA598(a1, 1);
        return 1;
      }
    }
  }
  v15 = (void (__fastcall *)(__int64, BOOL))qword_1E5DD3EA598;
  v4 = (int)sub_1E5DCC794A0(&unk_1E5DD3EA5A8) > 0;
  v15(a1, v4);
  return 1;
}

