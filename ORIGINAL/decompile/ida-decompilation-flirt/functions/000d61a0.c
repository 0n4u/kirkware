// RVA 0xD61A0  EA 0x1E5DCCD61A0  size 10
// name ??1_SrwLock_guard@?A0x92702888@@QEAA@XZ
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// msvc144_libvcruntime
// msvc144_libvcruntime
HLOCAL __fastcall `anonymous namespace'::_SrwLock_guard::~_SrwLock_guard(HLOCAL *this)
{
  return LocalFree(*this);
}

