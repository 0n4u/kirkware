// RVA 0x107fb0  size 209 B  kind function
// class -
// symbol sub_1E5DCD07FB0  category unclassified
// body is Hex-Rays output, unmodified: 00107fb0.c
// RVA 0x107FB0  EA 0x1E5DCD07FB0  size 209
// name sub_1E5DCD07FB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD07FB0(_QWORD **a1, __int64 a2)
{
  _QWORD *v2; // rdi
  volatile signed __int32 *v3; // rbx
  _QWORD *v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // rdx
  _QWORD *v8; // rcx
  __int64 result; // rax

  v2 = *a1;
  if ( *a1 )
  {
    v3 = (volatile signed __int32 *)v2[47];
    if ( v3 )
    {
      if ( _InterlockedExchangeAdd(v3 + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v3)(v3);
        if ( _InterlockedExchangeAdd(v3 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 8LL))(v3);
      }
    }
    v4 = (_QWORD *)v2[45];
    if ( v4 )
    {
      LOBYTE(a2) = v4 != v2 + 38;
      (*(void (__fastcall **)(_QWORD *, __int64))(*v4 + 32LL))(v4, a2);
      v2[45] = 0;
    }
    sub_1E5DCCE9DA0((__int64)(v2 + 28), a2);
    sub_1E5DCCE9DA0((__int64)(v2 + 19), v5);
    sub_1E5DCCE9DA0((__int64)(v2 + 10), v6);
    v8 = (_QWORD *)v2[9];
    if ( v8 )
    {
      LOBYTE(v7) = v8 != v2 + 2;
      (*(void (__fastcall **)(_QWORD *, __int64))(*v8 + 32LL))(v8, v7);
      v2[9] = 0;
    }
    return operator_delete(v2);
  }
  return result;
}

