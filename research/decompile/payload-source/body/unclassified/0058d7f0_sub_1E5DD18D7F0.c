// RVA 0x58d7f0  size 78 B  kind function
// class -
// symbol sub_1E5DD18D7F0  category unclassified
// body is Hex-Rays output, unmodified: 0058d7f0.c
// RVA 0x58D7F0  EA 0x1E5DD18D7F0  size 78
// name sub_1E5DD18D7F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DD18D7F0()
{
  volatile signed __int32 *v0; // rbx
  __int64 result; // rax

  v0 = (volatile signed __int32 *)qword_1E5DD76BA78;
  if ( qword_1E5DD76BA78 )
  {
    result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(qword_1E5DD76BA78 + 8), 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
    {
      result = (**(__int64 (__fastcall ***)(volatile signed __int32 *))v0)(v0);
      if ( _InterlockedExchangeAdd(v0 + 3, 0xFFFFFFFF) == 1 )
        return (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v0 + 8LL))(v0);
    }
  }
  return result;
}

