// RVA 0xD66C0  EA 0x1E5DCCD66C0  size 43
// name unknown_libname_89
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// msvc144_libcpmt
_QWORD *__fastcall unknown_libname_89(_QWORD *a1, char a2)
{
  *a1 = &asio::execution::detail::shared_target_executor::impl_base::`vftable';
  if ( (a2 & 1) != 0 )
    j_j_j__free_base(a1);
  return a1;
}

