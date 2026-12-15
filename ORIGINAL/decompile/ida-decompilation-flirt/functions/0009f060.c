// RVA 0x9F060  EA 0x1E5DCC9F060  size 227
// name sub_1E5DCC9F060
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC9F060(__int64 a1)
{
  int v2; // [rsp+20h] [rbp-58h]
  _QWORD *v3; // [rsp+38h] [rbp-40h]
  __int64 v4; // [rsp+40h] [rbp-38h]
  _Mtx_t v5; // [rsp+48h] [rbp-30h] BYREF
  __int64 v6; // [rsp+50h] [rbp-28h] BYREF
  _BYTE v7[8]; // [rsp+58h] [rbp-20h] BYREF
  _BYTE v8[24]; // [rsp+60h] [rbp-18h] BYREF

  v2 = (int)qword_1E5DD3EA108(a1, 1);
  if ( v2 >= 0 && v2 < (int)sub_1E5DCCCEC70(&qword_1E5DD3D5FB8) )
  {
    std::lock_guard<std::mutex>::lock_guard<std::mutex>(&v5, dword_1E5DD2FAA80);
    v3 = std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<void * const,`anonymous namespace'::_Mutex_count_pair>>>>::_Unwrapped(
           &qword_1E5DD3D5FB8,
           &v6);
    v4 = *(_QWORD *)sub_1E5DCCCEC40(v3, v7, v2);
    sub_1E5DCCCEC90(&qword_1E5DD3D5FB8, v8, v4);
    std::lock_guard<std::mutex>::~lock_guard<std::mutex>(&v5);
    return 0;
  }
  else
  {
    qword_1E5DD3EA218(a1, "invalid ui element index");
    return 0;
  }
}

