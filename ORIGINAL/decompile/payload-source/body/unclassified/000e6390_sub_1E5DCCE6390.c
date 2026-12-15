// RVA 0xe6390  size 113 B  kind function
// class -
// symbol sub_1E5DCCE6390  category unclassified
// body is Hex-Rays output, unmodified: 000e6390.c
// RVA 0xE6390  EA 0x1E5DCCE6390  size 113
// name sub_1E5DCCE6390
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCE6390(__int64 a1)
{
  __int64 v1; // rdx
  volatile signed __int32 *v2; // rbx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 16);
  if ( v1 )
  {
    v2 = *(volatile signed __int32 **)(a1 + 24);
    *(_QWORD *)(a1 + 16) = 0;
    *(_QWORD *)(a1 + 24) = 0;
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 24LL))(v1);
    if ( v2 )
    {
      result = (unsigned int)_InterlockedExchangeAdd(v2 + 2, 0xFFFFFFFF);
      if ( (_DWORD)result == 1 )
      {
        result = (**(__int64 (__fastcall ***)(volatile signed __int32 *))v2)(v2);
        if ( _InterlockedExchangeAdd(v2 + 3, 0xFFFFFFFF) == 1 )
          return (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 8LL))(v2);
      }
    }
  }
  return result;
}

