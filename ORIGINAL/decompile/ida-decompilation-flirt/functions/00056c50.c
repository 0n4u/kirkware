// RVA 0x56C50  EA 0x1E5DCC56C50  size 501
// name sub_1E5DCC56C50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC56C50(__int64 a1)
{
  _QWORD *v1; // rax
  __int64 v2; // rax
  __int64 result; // rax
  _BYTE v4[8]; // [rsp+20h] [rbp-A8h] BYREF
  __int64 v5; // [rsp+28h] [rbp-A0h] BYREF
  _BYTE v6[8]; // [rsp+30h] [rbp-98h] BYREF
  __int64 v7; // [rsp+38h] [rbp-90h] BYREF
  void *v8; // [rsp+40h] [rbp-88h]
  __int64 v9; // [rsp+48h] [rbp-80h]
  __int64 v10; // [rsp+50h] [rbp-78h]
  __int64 v11; // [rsp+58h] [rbp-70h]
  __int64 v12; // [rsp+60h] [rbp-68h]
  _QWORD *v13; // [rsp+68h] [rbp-60h]
  _QWORD *v14; // [rsp+70h] [rbp-58h]
  void (__fastcall **v15)(__int64); // [rsp+78h] [rbp-50h]
  void (__fastcall *v16)(__int64); // [rsp+80h] [rbp-48h]
  __int64 v17; // [rsp+88h] [rbp-40h] BYREF
  __int64 v18; // [rsp+90h] [rbp-38h] BYREF
  __int64 v19; // [rsp+98h] [rbp-30h] BYREF
  _BYTE v20[8]; // [rsp+A0h] [rbp-28h] BYREF
  _BYTE v21[8]; // [rsp+A8h] [rbp-20h] BYREF
  _QWORD v22[3]; // [rsp+B0h] [rbp-18h] BYREF

  v5 = a1;
  v10 = *sub_1E5DCC0E870((__int64)qword_1E5DD76B338, &v17);
  v11 = *std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<void * const,`anonymous namespace'::_Mutex_count_pair>>>>::_Unwrapped(
           qword_1E5DD76B338,
           &v18);
  sub_1E5DCC5FA90(&v7, v11, v10, &v5);
  v1 = sub_1E5DCC0E870((__int64)qword_1E5DD76B338, &v19);
  if ( !unknown_libname_63(&v7, v1) )
  {
    v12 = v7;
    sub_1E5DCC60FB0(qword_1E5DD76B338, v20, v7);
    sub_1E5DCC60180(&unk_1E5DD7694F0, &v5);
    v14 = (_QWORD *)sub_1E5DCC60130(qword_1E5DD769470, v21, &v5);
    v13 = std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<void * const,`anonymous namespace'::_Mutex_count_pair>>>>::_Unwrapped(
            qword_1E5DD769470,
            v22);
    if ( !unknown_libname_63(v14, v13) )
    {
      v2 = sub_1E5DCC613A0(qword_1E5DD769470, &v5);
      sub_1E5DCC610B0(&unk_1E5DD769500, v2);
    }
    sub_1E5DCC612D0(qword_1E5DD769470, &v5);
  }
  v8 = &unk_1E5DD769480;
  sub_1E5DCC616F0(&unk_1E5DD769480, v6);
  sub_1E5DCC616E0(v8, v4);
  while ( 1 )
  {
    result = (unsigned __int8)sub_1E5DCC616D0(v6, v4[0]);
    if ( (_BYTE)result )
      break;
    v9 = unknown_libname_83(v6);
    v22[1] = sub_1E5DCC05B00(v9);
    v15 = (void (__fastcall **)(__int64))sub_1E5DCC5FAC0(v9);
    v16 = *v15;
    v16(a1);
    sub_1E5DCC616B0(v6);
  }
  return result;
}

