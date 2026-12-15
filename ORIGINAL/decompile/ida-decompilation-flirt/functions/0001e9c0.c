// RVA 0x1E9C0  EA 0x1E5DCC1E9C0  size 35
// name unknown_libname_67
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// msvc144_libcpmt
__int64 __fastcall unknown_libname_67(void **a1)
{
  void *v2; // rcx
  __int64 result; // rax

  v2 = *a1;
  if ( v2 )
    result = j__free_base(v2);
  *a1 = nullptr;
  return result;
}

