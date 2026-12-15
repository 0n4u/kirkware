// RVA 0x7a140  size 65 B  kind function
// class -
// symbol sub_1E5DCC7A140  category unclassified
// body is Hex-Rays output, unmodified: 0007a140.c
// RVA 0x7A140  EA 0x1E5DCC7A140  size 65
// name sub_1E5DCC7A140
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC7A140(volatile signed __int32 *a1)
{
  __int64 result; // rax

  result = (unsigned int)_InterlockedExchangeAdd(a1 + 2, 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    result = (**(__int64 (__fastcall ***)(volatile signed __int32 *))a1)(a1);
    if ( _InterlockedExchangeAdd(a1 + 3, 0xFFFFFFFF) == 1 )
      return (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)a1 + 8LL))(a1);
  }
  return result;
}

