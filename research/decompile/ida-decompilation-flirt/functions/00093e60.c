// RVA 0x93E60  EA 0x1E5DCC93E60  size 425
// name sub_1E5DCC93E60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCC93E60(_QWORD *a1, _QWORD *a2)
{
  __int64 v2; // rax
  _QWORD *v3; // rax
  __int64 v4; // rax
  __int64 v6; // [rsp+28h] [rbp-B0h] BYREF
  _QWORD *v7; // [rsp+30h] [rbp-A8h]
  __int64 **v8; // [rsp+38h] [rbp-A0h]
  __int64 v9; // [rsp+40h] [rbp-98h] BYREF
  __int64 v10; // [rsp+48h] [rbp-90h]
  __int64 v11; // [rsp+50h] [rbp-88h]
  _QWORD *v12[3]; // [rsp+58h] [rbp-80h] BYREF
  __int64 *v13; // [rsp+70h] [rbp-68h] BYREF
  __int64 v14; // [rsp+78h] [rbp-60h] BYREF
  __int64 v15; // [rsp+80h] [rbp-58h] BYREF
  _BYTE v16[32]; // [rsp+88h] [rbp-50h] BYREF
  _BYTE v17[48]; // [rsp+A8h] [rbp-30h] BYREF

  sub_1E5DCC938A0();
  v12[2] = unknown_libname_799(a1);
  v8 = sub_1E5DCC36210((__int64 **)&unk_1E5DD7695F0, &v13, a2);
  v7 = std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<void * const,`anonymous namespace'::_Mutex_count_pair>>>>::_Unwrapped(
         &unk_1E5DD7695F0,
         &v14);
  if ( !unknown_libname_63(v8, v7) )
  {
    v2 = sub_1E5DCCCF140(&unk_1E5DD7695F0, a2);
    sub_1E5DCCCF2D0(v12, v2);
    sub_1E5DCC616F0(v12, &v6);
    while ( 1 )
    {
      v3 = std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<void * const,`anonymous namespace'::_Mutex_count_pair>>>>::_Unwrapped(
             v12,
             &v15);
      if ( unknown_libname_63(&v6, v3) )
        break;
      v4 = unknown_libname_83(&v6);
      sub_1E5DCC0F400((__int64)v16, v4);
      v9 = *(_QWORD *)(unknown_libname_83(&v6) + 32);
      v10 = sub_1E5DCC5FAD0((__int64)v17, (__int64)v16, &v9);
      v11 = v10;
      sub_1E5DCC60000((__int64)a1, v10);
      sub_1E5DCC06530(v17);
      sub_1E5DCC06530(v16);
      sub_1E5DCC62C50(&v6);
    }
    sub_1E5DCC603D0((LPVOID *)v12);
  }
  sub_1E5DCC06530(a2);
  return a1;
}

