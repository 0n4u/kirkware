// RVA 0x59BC0  EA 0x1E5DCC59BC0  size 516
// name sub_1E5DCC59BC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC59BC0(__int64 a1)
{
  __int64 v1; // rax
  _QWORD *v2; // rax
  __int64 v3; // rax
  __int64 **v5; // [rsp+20h] [rbp-B8h]
  int v6; // [rsp+28h] [rbp-B0h]
  __int64 v7; // [rsp+30h] [rbp-A8h] BYREF
  __int64 *v8[2]; // [rsp+38h] [rbp-A0h] BYREF
  _QWORD *v9; // [rsp+48h] [rbp-90h]
  _QWORD *v10; // [rsp+50h] [rbp-88h]
  __int64 v11; // [rsp+58h] [rbp-80h]
  __int64 v12; // [rsp+60h] [rbp-78h]
  __int64 v13; // [rsp+68h] [rbp-70h]
  __int64 (__fastcall *v14)(_QWORD, _QWORD); // [rsp+70h] [rbp-68h]
  _BYTE v15[8]; // [rsp+78h] [rbp-60h] BYREF
  __int64 v16; // [rsp+80h] [rbp-58h] BYREF
  __int64 v17; // [rsp+88h] [rbp-50h] BYREF
  _BYTE v18[8]; // [rsp+90h] [rbp-48h] BYREF
  _BYTE v19[16]; // [rsp+98h] [rbp-40h] BYREF
  _QWORD v20[6]; // [rsp+A8h] [rbp-30h] BYREF

  v7 = a1;
  v8[1] = (__int64 *)qword_1E5DD3EA278;
  qword_1E5DD3EA278(a1, 1, 5);
  sub_1E5DCC52D50(v20, a1, 2u);
  v10 = (_QWORD *)sub_1E5DCC60130(qword_1E5DD769418, v15, &v7);
  v9 = std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<void * const,`anonymous namespace'::_Mutex_count_pair>>>>::_Unwrapped(
         qword_1E5DD769418,
         &v16);
  if ( unknown_libname_63(v10, v9) )
  {
    v11 = sub_1E5DCC607E0(v19);
    v12 = v11;
    v13 = v11;
    v1 = sub_1E5DCC604D0(qword_1E5DD769418, &v7);
    sub_1E5DCC60770(v1, v13);
    sub_1E5DCC603D0(v19);
  }
  v5 = (__int64 **)sub_1E5DCC604D0(qword_1E5DD769418, &v7);
  sub_1E5DCC36210(v5, v8, v20);
  v2 = std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<void * const,`anonymous namespace'::_Mutex_count_pair>>>>::_Unwrapped(
         v5,
         &v17);
  if ( !unknown_libname_63(v8, v2) )
  {
    v3 = unknown_libname_83(v8);
    sub_1E5DCC530D0(a1, *(_DWORD *)(v3 + 32));
    sub_1E5DCC5FEB0(v5, v18, v8[0]);
  }
  if ( !sub_1E5DCC55B50(a1, 3u, 0) )
  {
    v14 = qword_1E5DD3EA168;
    qword_1E5DD3EA168(a1, 3);
    v6 = sub_1E5DCC53060(a1, -1);
    *(_DWORD *)sub_1E5DCC60640(v5, v20) = v6;
  }
  sub_1E5DCC06530(v20);
  return 0;
}

