// RVA 0x573D0  EA 0x1E5DCC573D0  size 371
// name sub_1E5DCC573D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC573D0(__int64 a1, _QWORD *a2, char a3)
{
  __int64 v4; // [rsp+20h] [rbp-88h] BYREF
  __int64 v5; // [rsp+28h] [rbp-80h]
  __int64 v6; // [rsp+30h] [rbp-78h]
  _QWORD *v7; // [rsp+38h] [rbp-70h]
  _QWORD *v8; // [rsp+40h] [rbp-68h]
  __int64 v9; // [rsp+48h] [rbp-60h] BYREF
  __int64 v10; // [rsp+50h] [rbp-58h] BYREF
  _BYTE v11[8]; // [rsp+58h] [rbp-50h] BYREF
  __int64 v12; // [rsp+60h] [rbp-48h] BYREF
  _BYTE v13[16]; // [rsp+68h] [rbp-40h] BYREF
  _BYTE v14[16]; // [rsp+78h] [rbp-30h] BYREF
  _BYTE v15[32]; // [rsp+88h] [rbp-20h] BYREF
  char v17; // [rsp+C0h] [rbp+18h] BYREF

  v17 = a3;
  v4 = a1;
  if ( _except_get_jumpbuf_sp((__int64)a2) )
  {
    ((void (__fastcall *)(_QWORD *, _BYTE *, __int64 *, _QWORD *))sub_1E5DCC5FB00)(qword_1E5DD769470, v13, &v4, a2);
    ((void (__fastcall *)(void *, _BYTE *, _QWORD *, __int64 *))sub_1E5DCC5FC40)(&unk_1E5DD769500, v14, a2, &v4);
    ((void (__fastcall *)(void *, _BYTE *, __int64 *, char *))sub_1E5DCC5FD80)(&unk_1E5DD7694F0, v15, &v4, &v17);
    if ( !_except_get_jumpbuf_sp((__int64)qword_1E5DD2FA5A0) )
      sub_1E5DCC2A060(qword_1E5DD2FA5A0, a2);
  }
  v5 = *sub_1E5DCC0E870((__int64)qword_1E5DD76B338, &v9);
  v6 = *std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<void * const,`anonymous namespace'::_Mutex_count_pair>>>>::_Unwrapped(
          qword_1E5DD76B338,
          &v10);
  v8 = (_QWORD *)sub_1E5DCC5FA90(v11, v6, v5, &v4);
  v7 = sub_1E5DCC0E870((__int64)qword_1E5DD76B338, &v12);
  if ( unknown_libname_63(v8, v7) )
    sub_1E5DCC4D040((const void **)qword_1E5DD76B338, &v4);
  return sub_1E5DCC06530(a2);
}

