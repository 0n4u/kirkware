// RVA 0x4a1e50  size 124 B  kind function
// class -
// symbol sub_1E5DD0A1E50  category unclassified
// body is Hex-Rays output, unmodified: 004a1e50.c
// RVA 0x4A1E50  EA 0x1E5DD0A1E50  size 124
// name sub_1E5DD0A1E50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DD0A1E50(_QWORD *lpMem, char a2)
{
  volatile signed __int32 *v2; // rbx

  v2 = (volatile signed __int32 *)lpMem[1];
  if ( v2 )
  {
    if ( _InterlockedExchangeAdd(v2 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v2)(v2);
      if ( _InterlockedExchangeAdd(v2 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 8LL))(v2);
    }
  }
  if ( (a2 & 1) != 0 )
    operator_delete(lpMem);
  return lpMem;
}

