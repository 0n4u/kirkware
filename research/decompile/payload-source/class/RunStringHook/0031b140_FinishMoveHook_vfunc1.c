// RVA 0x31b140  size 89 B  kind method
// class RunStringHook  vtable slot 1
// symbol FinishMoveHook::vfunc1  category unclassified
// body is Hex-Rays output, unmodified: 0031b140.c
// RVA 0x31B140  EA 0x1E5DCF1B140  size 89
// name FinishMoveHook::vfunc1
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall FinishMoveHook::vfunc1(__int64 a1)
{
  __int64 v1; // rdx
  __int64 v2; // r8
  __int64 result; // rax
  void *v4; // rbx

  v1 = *(_QWORD *)(a1 + 8);
  v2 = 8LL * *(unsigned __int16 *)(v1 + 24);
  result = *(_QWORD *)(v2 + *(_QWORD *)v1);
  *(_QWORD *)(v2 + *(_QWORD *)(v1 + 8)) = result;
  v4 = *(void **)(a1 + 8);
  if ( v4 )
  {
    **((_QWORD **)v4 + 2) = *(_QWORD *)v4;
    operator_delete(*((LPVOID *)v4 + 1));
    return operator_delete(v4);
  }
  return result;
}

