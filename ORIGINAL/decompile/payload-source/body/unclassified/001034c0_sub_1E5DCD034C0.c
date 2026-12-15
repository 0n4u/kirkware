// RVA 0x1034c0  size 84 B  kind function
// class -
// symbol sub_1E5DCD034C0  category unclassified
// body is Hex-Rays output, unmodified: 001034c0.c
// RVA 0x1034C0  EA 0x1E5DCD034C0  size 84
// name sub_1E5DCD034C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD034C0(_QWORD *a1)
{
  volatile signed __int32 *v1; // rbx
  __int64 result; // rax

  v1 = (volatile signed __int32 *)a1[1];
  result = 0;
  *a1 = 0;
  a1[1] = 0;
  if ( v1 )
  {
    result = (unsigned int)_InterlockedExchangeAdd(v1 + 2, 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
    {
      result = (**(__int64 (__fastcall ***)(volatile signed __int32 *))v1)(v1);
      if ( _InterlockedExchangeAdd(v1 + 3, 0xFFFFFFFF) == 1 )
        return (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 8LL))(v1);
    }
  }
  return result;
}

