// RVA 0x273d00  size 103 B  kind function
// class -
// symbol sub_1E5DCE73D00  category unclassified
// body is Hex-Rays output, unmodified: 00273d00.c
// RVA 0x273D00  EA 0x1E5DCE73D00  size 103
// name sub_1E5DCE73D00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCE73D00(_QWORD *lpMem)
{
  volatile signed __int32 *v1; // rbx

  v1 = (volatile signed __int32 *)lpMem[1];
  if ( v1 )
  {
    if ( _InterlockedExchangeAdd(v1 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v1)(v1);
      if ( _InterlockedExchangeAdd(v1 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 8LL))(v1);
    }
  }
  operator_delete(lpMem);
  return lpMem;
}

