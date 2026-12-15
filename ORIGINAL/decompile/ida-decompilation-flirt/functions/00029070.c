// RVA 0x29070  EA 0x1E5DCC29070  size 62
// name ?lock@_Mutex_base@std@@QEAAXXZ
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall std::_Mutex_base::lock(std::_Mutex_base *this)
{
  int v2; // eax

  __ExceptionPtrDestroy(this);
  if ( v2 )
    std::_Throw_Cpp_error(5);
  if ( *((_DWORD *)this + 19) == 0x7FFFFFFF )
  {
    *((_DWORD *)this + 19) = 2147483646;
    std::_Throw_Cpp_error(6);
  }
}

