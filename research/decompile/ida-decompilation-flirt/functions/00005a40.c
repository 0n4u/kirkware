// RVA 0x5A40  EA 0x1E5DCC05A40  size 19
// name unknown_libname_60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// msvc144_libvcruntime
// msvc144_libvcruntime
// msvc144_libcmt
// msvc144_libcpmt
__int64 __fastcall unknown_libname_60(_QWORD *a1)
{
  *a1 = &std::exception::`vftable';
  return _std_exception_destroy(a1 + 1);
}

