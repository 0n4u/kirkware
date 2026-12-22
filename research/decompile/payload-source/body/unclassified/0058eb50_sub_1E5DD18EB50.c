// RVA 0x58eb50  size 79 B  kind function
// class -
// symbol sub_1E5DD18EB50  category unclassified
// body is Hex-Rays output, unmodified: 0058eb50.c
// RVA 0x58EB50  EA 0x1E5DD18EB50  size 79
// name sub_1E5DD18EB50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DD18EB50()
{
  volatile signed __int32 *v0; // rbx
  __int64 result; // rax

  v0 = (volatile signed __int32 *)qword_1E5DD3E6358;
  if ( qword_1E5DD3E6358 )
  {
    result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(qword_1E5DD3E6358 + 8), 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
    {
      result = (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v0 + 8LL))(v0);
      if ( _InterlockedExchangeAdd(v0 + 3, 0xFFFFFFFF) == 1 )
        return (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v0 + 16LL))(v0);
    }
  }
  return result;
}

