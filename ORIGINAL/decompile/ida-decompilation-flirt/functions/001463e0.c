// RVA 0x1463E0  EA 0x1E5DCD463E0  size 287
// name sub_1E5DCD463E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD463E0(__int64 *a1)
{
  __int64 *v2; // [rsp+28h] [rbp-70h] BYREF
  __int64 v3; // [rsp+30h] [rbp-68h]
  __int64 v4; // [rsp+38h] [rbp-60h]
  char *v5; // [rsp+40h] [rbp-58h]
  char *v6; // [rsp+48h] [rbp-50h]
  char *v7; // [rsp+50h] [rbp-48h]
  _Mtx_t v8; // [rsp+58h] [rbp-40h] BYREF
  __int64 v9; // [rsp+60h] [rbp-38h] BYREF
  __int64 v10; // [rsp+68h] [rbp-30h] BYREF
  __int64 v11; // [rsp+70h] [rbp-28h] BYREF
  __int64 v12; // [rsp+78h] [rbp-20h] BYREF
  _QWORD v13[3]; // [rsp+80h] [rbp-18h] BYREF

  std::lock_guard<std::mutex>::lock_guard<std::mutex>(&v8, dword_1E5DD2FA190);
  v6 = (char *)*sub_1E5DCC0E870((__int64)qword_1E5DD76B4F8, &v9);
  v2 = a1;
  v3 = *sub_1E5DCC0E870((__int64)qword_1E5DD76B4F8, &v10);
  v4 = *std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<void * const,`anonymous namespace'::_Mutex_count_pair>>>>::_Unwrapped(
          qword_1E5DD76B4F8,
          &v11);
  v5 = (char *)*sub_1E5DCCFF7E0(&v12, v4, v3, &v2);
  v7 = v5;
  sub_1E5DCD020E0((__int64)qword_1E5DD76B4F8, v13, v5, v6);
  std::lock_guard<std::mutex>::~lock_guard<std::mutex>(&v8);
  if ( *a1 )
  {
    sub_1E5DCD462C0(*a1);
    *a1 = 0;
  }
  return sub_1E5DCC0E8A0(a1 + 2);
}

