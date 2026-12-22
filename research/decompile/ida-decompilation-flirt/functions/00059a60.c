// RVA 0x59A60  EA 0x1E5DCC59A60  size 346
// name sub_1E5DCC59A60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC59A60(__int64 a1)
{
  unsigned int *v1; // rax
  __int64 **v3; // [rsp+28h] [rbp-80h]
  _QWORD v4[2]; // [rsp+30h] [rbp-78h] BYREF
  _QWORD *v5; // [rsp+40h] [rbp-68h]
  _QWORD *v6; // [rsp+48h] [rbp-60h]
  _QWORD *v7; // [rsp+50h] [rbp-58h]
  __int64 **v8; // [rsp+58h] [rbp-50h]
  _QWORD v9[4]; // [rsp+60h] [rbp-48h] BYREF
  _BYTE v10[8]; // [rsp+80h] [rbp-28h] BYREF
  __int64 v11; // [rsp+88h] [rbp-20h] BYREF
  __int64 *v12; // [rsp+90h] [rbp-18h] BYREF
  __int64 v13; // [rsp+98h] [rbp-10h] BYREF

  v4[0] = a1;
  v4[1] = qword_1E5DD3EA278;
  qword_1E5DD3EA278(a1, 1, 5);
  sub_1E5DCC52D50(v9, a1, 2u);
  v6 = (_QWORD *)sub_1E5DCC60130(qword_1E5DD769418, v10, v4);
  v5 = std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<void * const,`anonymous namespace'::_Mutex_count_pair>>>>::_Unwrapped(
         qword_1E5DD769418,
         &v11);
  if ( unknown_libname_63(v6, v5)
    || (v3 = (__int64 **)sub_1E5DCC604D0(qword_1E5DD769418, v4),
        v8 = sub_1E5DCC36210(v3, &v12, v9),
        v7 = std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<void * const,`anonymous namespace'::_Mutex_count_pair>>>>::_Unwrapped(
               v3,
               &v13),
        unknown_libname_63(v8, v7)) )
  {
    sub_1E5DCC06530(v9);
    return 0;
  }
  else
  {
    v1 = (unsigned int *)sub_1E5DCC60640(v3, v9);
    sub_1E5DCC55970(a1, *v1);
    sub_1E5DCC06530(v9);
    return 1;
  }
}

