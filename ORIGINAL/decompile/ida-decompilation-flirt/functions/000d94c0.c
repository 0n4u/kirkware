// RVA 0xD94C0  EA 0x1E5DCCD94C0  size 94
// name sub_1E5DCCD94C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

struct _RTL_CRITICAL_SECTION *__fastcall sub_1E5DCCD94C0(struct _RTL_CRITICAL_SECTION *lpMem, char a2)
{
  `eh vector destructor iterator'(&lpMem[2], 8u, 0xC1u, (void (*)(void *))sub_1E5DCD04220);
  DeleteCriticalSection(lpMem + 1);
  lpMem->DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)&asio::execution_context::service::`vftable';
  if ( (a2 & 1) != 0 )
    j_j_j__free_base(lpMem);
  return lpMem;
}

