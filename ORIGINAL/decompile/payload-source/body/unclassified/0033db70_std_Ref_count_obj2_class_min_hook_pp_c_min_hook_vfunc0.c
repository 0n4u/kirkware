// RVA 0x33db70  size 231 B  kind function
// class -
// symbol std::_Ref_count_obj2_class_min_hook_pp::c_min_hook_::vfunc0  category unclassified
// body is Hex-Rays output, unmodified: 0033db70.c
// RVA 0x33DB70  EA 0x1E5DCF3DB70  size 231
// name std::_Ref_count_obj2_class_min_hook_pp::c_min_hook_::vfunc0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

signed __int32 std::_Ref_count_obj2_class_min_hook_pp::c_min_hook_::vfunc0()
{
  unsigned __int64 v0; // rbx
  signed __int32 result; // eax
  _QWORD *v2; // rcx
  _QWORD *v3; // rbx

  sub_1E5DCF006D0(0);
  v0 = 0;
  for ( result = _InterlockedCompareExchange(&dword_1E5DD3EA928, 1, 0);
        result;
        result = _InterlockedCompareExchange(&dword_1E5DD3EA928, 1, 0) )
  {
    Sleep(v0++ >= 0x20);
  }
  if ( hHeap )
  {
    result = sub_1E5DCF00210(0);
    if ( !result )
    {
      v2 = lpAddress;
      lpAddress = nullptr;
      if ( v2 )
      {
        do
        {
          v3 = (_QWORD *)*v2;
          VirtualFree(v2, 0, 0x8000u);
          v2 = v3;
        }
        while ( v3 );
      }
      HeapFree(hHeap, 0, *(LPVOID *)&lpMem);
      result = HeapDestroy(hHeap);
      hHeap = nullptr;
      *(_QWORD *)&lpMem = 0;
      qword_1E5DD781548 = 0;
    }
  }
  _InterlockedExchange(&dword_1E5DD3EA928, 0);
  return result;
}

