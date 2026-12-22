// RVA 0x6ACE0  EA 0x1E5DCC6ACE0  size 91
// name ??0?$unique_lock@Vmutex@std@@@std@@QEAA@AEAVmutex@1@@Z
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall std::unique_lock<std::mutex>::unique_lock<std::mutex>(__int64 a1, _DWORD *a2)
{
  int v4; // eax

  *(_QWORD *)a1 = a2;
  *(_BYTE *)(a1 + 8) = 0;
  __ExceptionPtrDestroy(a2);
  if ( v4 )
    std::_Throw_Cpp_error(5);
  if ( a2[19] == 0x7FFFFFFF )
  {
    a2[19] = 2147483646;
    std::_Throw_Cpp_error(6);
  }
  *(_BYTE *)(a1 + 8) = 1;
  return a1;
}

