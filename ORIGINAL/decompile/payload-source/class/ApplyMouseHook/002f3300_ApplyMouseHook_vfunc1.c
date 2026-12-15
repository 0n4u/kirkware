// RVA 0x2f3300  size 58 B  kind method
// class ApplyMouseHook  vtable slot 1
// symbol ApplyMouseHook::vfunc1  category unclassified
// body is Hex-Rays output, unmodified: 002f3300.c
// RVA 0x2F3300  EA 0x1E5DCEF3300  size 58
// name ApplyMouseHook::vfunc1
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall ApplyMouseHook::vfunc1(__int64 a1)
{
  void *v1; // rbx
  __int64 result; // rax

  v1 = *(void **)(a1 + 8);
  if ( v1 )
  {
    **((_QWORD **)v1 + 2) = *(_QWORD *)v1;
    operator_delete(*((LPVOID *)v1 + 1));
    return operator_delete(v1);
  }
  return result;
}

