// RVA 0x29AA0  EA 0x1E5DCC29AA0  size 83
// name ??0?$lock_guard@Vmutex@std@@@std@@QEAA@AEAVmutex@1@@Z
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall std::lock_guard<std::mutex>::lock_guard<std::mutex>(_QWORD *a1, _DWORD *a2)
{
  int v4; // eax

  *a1 = a2;
  __ExceptionPtrDestroy(a2);
  if ( v4 )
    std::_Throw_Cpp_error(5);
  if ( a2[19] == 0x7FFFFFFF )
  {
    a2[19] = 2147483646;
    std::_Throw_Cpp_error(6);
  }
  return a1;
}

