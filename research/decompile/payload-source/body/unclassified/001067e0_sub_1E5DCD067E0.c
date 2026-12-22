// RVA 0x1067e0  size 127 B  kind function
// class -
// symbol sub_1E5DCD067E0  category unclassified
// body is Hex-Rays output, unmodified: 001067e0.c
// RVA 0x1067E0  EA 0x1E5DCD067E0  size 127
// name sub_1E5DCD067E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD067E0(__int64 a1)
{
  __int64 v1; // rbx
  volatile signed __int32 *v3; // rbx
  __int64 result; // rax
  void *v5; // rcx

  v1 = *(_QWORD *)(a1 + 8);
  if ( v1 )
  {
    v3 = *(volatile signed __int32 **)(v1 + 32);
    if ( v3 )
    {
      result = (unsigned int)_InterlockedExchangeAdd(v3 + 2, 0xFFFFFFFF);
      if ( (_DWORD)result == 1 )
      {
        result = (**(__int64 (__fastcall ***)(volatile signed __int32 *))v3)(v3);
        if ( _InterlockedExchangeAdd(v3 + 3, 0xFFFFFFFF) == 1 )
          result = (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 8LL))(v3);
      }
    }
  }
  v5 = *(void **)(a1 + 8);
  if ( v5 )
    return operator_delete(v5);
  return result;
}

