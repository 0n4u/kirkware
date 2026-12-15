// RVA 0x93C00  EA 0x1E5DCC93C00  size 292
// name sub_1E5DCC93C00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC93C00(_QWORD *a1, __int64 *a2)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rax
  __int64 *v5; // [rsp+20h] [rbp-58h] BYREF
  __int64 *v6[2]; // [rsp+28h] [rbp-50h] BYREF
  __int64 **v7; // [rsp+38h] [rbp-40h]
  _QWORD *v8; // [rsp+40h] [rbp-38h]
  __int64 v9; // [rsp+48h] [rbp-30h]
  __int64 v10; // [rsp+50h] [rbp-28h]
  __int64 v11; // [rsp+58h] [rbp-20h] BYREF
  _QWORD v12[3]; // [rsp+60h] [rbp-18h] BYREF

  sub_1E5DCC938A0();
  sub_1E5DCC36210((__int64 **)&unk_1E5DD7695F0, &v5, a1);
  v2 = std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<void * const,`anonymous namespace'::_Mutex_count_pair>>>>::_Unwrapped(
         &unk_1E5DD7695F0,
         &v11);
  if ( unknown_libname_63(&v5, v2)
    || (v7 = (__int64 **)(unknown_libname_83(&v5) + 32),
        v6[1] = a2,
        sub_1E5DCC36210(v7, v6, a2),
        v8 = (_QWORD *)(unknown_libname_83(&v5) + 32),
        v3 = std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<void * const,`anonymous namespace'::_Mutex_count_pair>>>>::_Unwrapped(
               v8,
               v12),
        unknown_libname_63(v6, v3)) )
  {
    v10 = 0;
    sub_1E5DCC06530(a1);
    sub_1E5DCC06530(a2);
    return v10;
  }
  else
  {
    v9 = *(_QWORD *)(unknown_libname_83(v6) + 32);
    sub_1E5DCC06530(a1);
    sub_1E5DCC06530(a2);
    return v9;
  }
}

