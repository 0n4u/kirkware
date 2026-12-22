// RVA 0xC56B0  EA 0x1E5DCCC56B0  size 326
// name sub_1E5DCCC56B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCC56B0(__int64 a1)
{
  _QWORD *v1; // rax
  int v3; // [rsp+20h] [rbp-88h]
  __int64 v4; // [rsp+28h] [rbp-80h] BYREF
  _QWORD *v5; // [rsp+30h] [rbp-78h]
  __int64 **v6; // [rsp+38h] [rbp-70h]
  _QWORD *v7; // [rsp+40h] [rbp-68h]
  _QWORD *v8; // [rsp+48h] [rbp-60h]
  _QWORD *v9; // [rsp+50h] [rbp-58h]
  __int64 *v10; // [rsp+58h] [rbp-50h]
  __int64 *v11; // [rsp+60h] [rbp-48h] BYREF
  __int64 v12; // [rsp+68h] [rbp-40h] BYREF
  LPVOID v13[2]; // [rsp+70h] [rbp-38h] BYREF
  _QWORD v14[5]; // [rsp+80h] [rbp-28h] BYREF

  v4 = sub_1E5DCC57130(a1);
  sub_1E5DCC52D50(v14, a1, 1u);
  sub_1E5DCC52E20(a1, 2u);
  v6 = sub_1E5DCC60130((__int64 **)&unk_1E5DD7695C8, &v11, &v4);
  v5 = std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<void * const,`anonymous namespace'::_Mutex_count_pair>>>>::_Unwrapped(
         &unk_1E5DD7695C8,
         &v12);
  if ( unknown_libname_63(v6, v5) )
  {
    v7 = sub_1E5DCC607E0(v13);
    v8 = v7;
    v9 = v7;
    v1 = (_QWORD *)sub_1E5DCC604D0((__int64 *)&unk_1E5DD7695C8, &v4);
    sub_1E5DCC60770(v1, v9);
    sub_1E5DCC603D0(v13);
  }
  v3 = sub_1E5DCC53060(a1, 2);
  v10 = (__int64 *)sub_1E5DCC604D0((__int64 *)&unk_1E5DD7695C8, &v4);
  *(_DWORD *)sub_1E5DCC60640(v10, v14) = v3;
  sub_1E5DCC06530(v14);
  return 0;
}

