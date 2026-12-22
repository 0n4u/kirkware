// RVA 0x56F80  EA 0x1E5DCC56F80  size 151
// name sub_1E5DCC56F80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC56F80(_QWORD *a1)
{
  _QWORD *v2; // [rsp+20h] [rbp-38h]
  __int64 **v3; // [rsp+28h] [rbp-30h]
  __int64 v4; // [rsp+30h] [rbp-28h]
  __int64 *v5; // [rsp+40h] [rbp-18h] BYREF
  __int64 v6; // [rsp+48h] [rbp-10h] BYREF

  v3 = sub_1E5DCC36210((__int64 **)&unk_1E5DD769500, &v5, a1);
  v2 = std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<void * const,`anonymous namespace'::_Mutex_count_pair>>>>::_Unwrapped(
         &unk_1E5DD769500,
         &v6);
  if ( unknown_libname_63(v3, v2) )
  {
    sub_1E5DCC06530(a1);
    return 0;
  }
  else
  {
    v4 = *(_QWORD *)sub_1E5DCC611A0(&unk_1E5DD769500, a1);
    sub_1E5DCC06530(a1);
    return v4;
  }
}

