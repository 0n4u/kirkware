// RVA 0x10dd80  size 108 B  kind function
// class -
// symbol sub_1E5DCD0DD80  category unclassified
// body is Hex-Rays output, unmodified: 0010dd80.c
// RVA 0x10DD80  EA 0x1E5DCD0DD80  size 108
// name sub_1E5DCD0DD80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD0DD80(__int64 a1)
{
  volatile signed __int32 *v2; // rbx
  __int64 result; // rax

  v2 = *(volatile signed __int32 **)(a1 + 64);
  if ( v2 )
  {
    result = (unsigned int)_InterlockedExchangeAdd(v2 + 2, 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
    {
      result = (**(__int64 (__fastcall ***)(volatile signed __int32 *))v2)(v2);
      if ( _InterlockedExchangeAdd(v2 + 3, 0xFFFFFFFF) == 1 )
        result = (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 8LL))(v2);
    }
  }
  if ( *(_QWORD *)(a1 + 32) )
    return (**(__int64 (__fastcall ***)(__int64))(a1 + 24))(a1);
  return result;
}

