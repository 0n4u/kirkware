// RVA 0x104dc0  size 87 B  kind function
// class -
// symbol sub_1E5DCD04DC0  category unclassified
// body is Hex-Rays output, unmodified: 00104dc0.c
// RVA 0x104DC0  EA 0x1E5DCD04DC0  size 87
// name sub_1E5DCD04DC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD04DC0(__int64 a1)
{
  __int64 result; // rax
  volatile signed __int32 *v3; // rbx

  result = sub_1E5DCD10700(a1 + 16);
  v3 = *(volatile signed __int32 **)(a1 + 8);
  if ( v3 )
  {
    result = (unsigned int)_InterlockedExchangeAdd(v3 + 2, 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
    {
      result = (**(__int64 (__fastcall ***)(volatile signed __int32 *))v3)(v3);
      if ( _InterlockedExchangeAdd(v3 + 3, 0xFFFFFFFF) == 1 )
        return (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 8LL))(v3);
    }
  }
  return result;
}

