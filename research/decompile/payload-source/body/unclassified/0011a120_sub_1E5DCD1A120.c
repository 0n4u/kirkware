// RVA 0x11a120  size 99 B  kind function
// class -
// symbol sub_1E5DCD1A120  category unclassified
// body is Hex-Rays output, unmodified: 0011a120.c
// RVA 0x11A120  EA 0x1E5DCD1A120  size 99
// name sub_1E5DCD1A120
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD1A120(__int64 a1)
{
  __int64 v2; // rcx
  __int64 result; // rax
  volatile signed __int32 *v4; // rbx

  v2 = a1 + 16;
  if ( *(_QWORD *)(v2 + 32) )
    result = (**(__int64 (***)(void))(v2 + 24))();
  v4 = *(volatile signed __int32 **)(a1 + 8);
  if ( v4 )
  {
    result = (unsigned int)_InterlockedExchangeAdd(v4 + 2, 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
    {
      result = (**(__int64 (__fastcall ***)(volatile signed __int32 *))v4)(v4);
      if ( _InterlockedExchangeAdd(v4 + 3, 0xFFFFFFFF) == 1 )
        return (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 8LL))(v4);
    }
  }
  return result;
}

