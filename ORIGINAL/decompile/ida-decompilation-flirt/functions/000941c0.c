// RVA 0x941C0  EA 0x1E5DCC941C0  size 121
// name sub_1E5DCC941C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC941C0(_QWORD *a1)
{
  _QWORD *v1; // rax
  __int64 *v3; // [rsp+28h] [rbp-20h] BYREF
  _QWORD v4[3]; // [rsp+30h] [rbp-18h] BYREF

  sub_1E5DCC938A0();
  sub_1E5DCC36210((__int64 **)&unk_1E5DD7695F0, &v3, a1);
  v1 = std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<void * const,`anonymous namespace'::_Mutex_count_pair>>>>::_Unwrapped(
         &unk_1E5DD7695F0,
         v4);
  if ( unknown_libname_63(&v3, v1) )
  {
    sub_1E5DCC06530(a1);
    return 0;
  }
  else
  {
    sub_1E5DCC06530(a1);
    return 1;
  }
}

