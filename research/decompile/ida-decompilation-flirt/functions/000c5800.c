// RVA 0xC5800  EA 0x1E5DCCC5800  size 364
// name sub_1E5DCCC5800
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCC5800(__int64 a1)
{
  __int64 **v2; // [rsp+20h] [rbp-98h]
  __int64 v3; // [rsp+38h] [rbp-80h] BYREF
  _QWORD *v4; // [rsp+40h] [rbp-78h]
  __int64 **v5; // [rsp+48h] [rbp-70h]
  _QWORD *v6; // [rsp+50h] [rbp-68h]
  __int64 **v7; // [rsp+58h] [rbp-60h]
  unsigned int *v8; // [rsp+60h] [rbp-58h]
  _QWORD v9[4]; // [rsp+68h] [rbp-50h] BYREF
  __int64 *v10; // [rsp+88h] [rbp-30h] BYREF
  __int64 v11; // [rsp+90h] [rbp-28h] BYREF
  __int64 *v12; // [rsp+98h] [rbp-20h] BYREF
  _QWORD v13[3]; // [rsp+A0h] [rbp-18h] BYREF

  v3 = sub_1E5DCC57130(a1);
  sub_1E5DCC52D50(v9, a1, 1u);
  v5 = sub_1E5DCC60130((__int64 **)&unk_1E5DD7695C8, &v10, &v3);
  v4 = std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<void * const,`anonymous namespace'::_Mutex_count_pair>>>>::_Unwrapped(
         &unk_1E5DD7695C8,
         &v11);
  if ( !unknown_libname_63(v5, v4) )
  {
    v2 = (__int64 **)sub_1E5DCC604D0((__int64 *)&unk_1E5DD7695C8, &v3);
    v7 = sub_1E5DCC36210(v2, &v12, v9);
    v6 = std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<void * const,`anonymous namespace'::_Mutex_count_pair>>>>::_Unwrapped(
           v2,
           v13);
    if ( !unknown_libname_63(v7, v6) )
    {
      v8 = (unsigned int *)sub_1E5DCC60640((__int64 *)v2, v9);
      sub_1E5DCC530D0(a1, *v8);
      sub_1E5DCC610B0((__int64 *)v2, v9);
    }
  }
  sub_1E5DCC06530(v9);
  return 0;
}

