// RVA 0x26c4e0  size 131 B  kind function
// class -
// symbol sub_1E5DCE6C4E0  category unknown
// body is Hex-Rays output, unmodified: 0026c4e0.c
// RVA 0x26C4E0  EA 0x1E5DCE6C4E0  size 131
// name sub_1E5DCE6C4E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCE6C4E0(_QWORD *a1, _QWORD *a2)
{
  __int64 v2; // rax
  volatile signed __int32 *v4; // rbx
  __int64 v5; // r8

  v2 = a2[1];
  if ( v2 )
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 8));
  v4 = (volatile signed __int32 *)a1[1];
  v5 = a2[1];
  *a1 = *a2;
  a1[1] = v5;
  if ( !v4 )
    return a1;
  if ( _InterlockedExchangeAdd(v4 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v4)(v4);
    if ( _InterlockedExchangeAdd(v4 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 8LL))(v4);
  }
  return a1;
}

