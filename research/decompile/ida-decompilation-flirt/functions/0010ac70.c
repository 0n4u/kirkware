// RVA 0x10AC70  EA 0x1E5DCD0AC70  size 7
// name ??0?$__crt_unique_heap_ptr@UTlsDtorNode@@U__crt_internal_free_policy@@@@QEAA@QEAUTlsDtorNode@@@Z
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall __crt_unique_heap_ptr<TlsDtorNode,__crt_internal_free_policy>::__crt_unique_heap_ptr<TlsDtorNode,__crt_internal_free_policy>(
        _QWORD *a1,
        __int64 a2)
{
  *a1 = a2;
  return a1;
}

