// RVA 0xd94c0  size 94 B  kind function
// class -
// symbol asio::detail::strand_executor_service::vfunc0  category unclassified
// body is Hex-Rays output, unmodified: 000d94c0.c
// RVA 0xD94C0  EA 0x1E5DCCD94C0  size 94
// name asio::detail::strand_executor_service::vfunc0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

struct _RTL_CRITICAL_SECTION *__fastcall asio::detail::strand_executor_service::vfunc0(
        struct _RTL_CRITICAL_SECTION *lpMem,
        char a2)
{
  sub_1E5DD09C2C4(&lpMem[2], 8, 193, sub_1E5DCD04220);
  DeleteCriticalSection(lpMem + 1);
  lpMem->DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)&asio::execution_context::service::vtable;
  if ( (a2 & 1) != 0 )
    operator_delete(lpMem);
  return lpMem;
}

