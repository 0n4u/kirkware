// RVA 0x1467E0  EA 0x1E5DCD467E0  size 288
// name sub_1E5DCD467E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD467E0(__int64 a1)
{
  _Mtx_t v2; // [rsp+20h] [rbp-78h] BYREF
  __int64 *v3; // [rsp+28h] [rbp-70h] BYREF
  __int64 *v4; // [rsp+30h] [rbp-68h]
  __int64 v5; // [rsp+38h] [rbp-60h]
  __int64 v6; // [rsp+40h] [rbp-58h]
  _QWORD *v7; // [rsp+48h] [rbp-50h]
  _QWORD *v8; // [rsp+50h] [rbp-48h]
  __int64 v9; // [rsp+58h] [rbp-40h]
  __int64 v10; // [rsp+60h] [rbp-38h]
  __int64 v11; // [rsp+68h] [rbp-30h]
  __int64 v12; // [rsp+70h] [rbp-28h] BYREF
  __int64 v13; // [rsp+78h] [rbp-20h] BYREF
  __int64 v14; // [rsp+80h] [rbp-18h] BYREF
  __int64 v15; // [rsp+88h] [rbp-10h] BYREF

  std::lock_guard<std::mutex>::lock_guard<std::mutex>(&v2, dword_1E5DD2FA190);
  v3 = (__int64 *)a1;
  v5 = *sub_1E5DCC0E870((__int64)qword_1E5DD76B4F8, &v12);
  v6 = *std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<void * const,`anonymous namespace'::_Mutex_count_pair>>>>::_Unwrapped(
          qword_1E5DD76B4F8,
          &v13);
  v8 = sub_1E5DCC5FA90(&v14, v6, v5, &v3);
  v7 = sub_1E5DCC0E870((__int64)qword_1E5DD76B4F8, &v15);
  if ( unknown_libname_63(v8, v7) )
  {
    v9 = 0;
    std::lock_guard<std::mutex>::~lock_guard<std::mutex>(&v2);
    return v9;
  }
  else
  {
    v4 = v3;
    if ( sub_1E5DCD46500((__int64)v3) )
    {
      v11 = *v4;
      std::lock_guard<std::mutex>::~lock_guard<std::mutex>(&v2);
      return v11;
    }
    else
    {
      v10 = 0;
      std::lock_guard<std::mutex>::~lock_guard<std::mutex>(&v2);
      return v10;
    }
  }
}

