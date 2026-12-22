// RVA 0x146310  EA 0x1E5DCD46310  size 201
// name sub_1E5DCD46310
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BOOL8 __fastcall sub_1E5DCD46310(__int64 a1)
{
  bool v2; // [rsp+20h] [rbp-58h]
  __int64 v3; // [rsp+28h] [rbp-50h]
  __int64 v4; // [rsp+30h] [rbp-48h]
  _QWORD *v5; // [rsp+38h] [rbp-40h]
  _QWORD *v6; // [rsp+40h] [rbp-38h]
  _Mtx_t v7; // [rsp+48h] [rbp-30h] BYREF
  __int64 v8; // [rsp+50h] [rbp-28h] BYREF
  __int64 v9; // [rsp+58h] [rbp-20h] BYREF
  __int64 v10; // [rsp+60h] [rbp-18h] BYREF
  __int64 v11; // [rsp+68h] [rbp-10h] BYREF
  __int64 v12; // [rsp+80h] [rbp+8h] BYREF

  v12 = a1;
  std::lock_guard<std::mutex>::lock_guard<std::mutex>(&v7, dword_1E5DD2FA190);
  v3 = *sub_1E5DCC0E870((__int64)qword_1E5DD76B4F8, &v8);
  v4 = *std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<void * const,`anonymous namespace'::_Mutex_count_pair>>>>::_Unwrapped(
          qword_1E5DD76B4F8,
          &v9);
  v6 = sub_1E5DCC5FA90(&v10, v4, v3, &v12);
  v5 = sub_1E5DCC0E870((__int64)qword_1E5DD76B4F8, &v11);
  v2 = !unknown_libname_63(v6, v5);
  std::lock_guard<std::mutex>::~lock_guard<std::mutex>(&v7);
  return v2;
}

