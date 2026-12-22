// RVA 0x27ca00  size 99 B  kind function
// class -
// symbol sub_1E5DCE7CA00  category unclassified
// body is Hex-Rays output, unmodified: 0027ca00.c
// RVA 0x27CA00  EA 0x1E5DCE7CA00  size 99
// name sub_1E5DCE7CA00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE7CA00(__int64 a1, _QWORD *a2)
{
  volatile signed __int32 *v2; // rbx

  v2 = (volatile signed __int32 *)a2[3];
  if ( v2 )
  {
    if ( _InterlockedExchangeAdd(v2 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v2)(v2);
      if ( _InterlockedExchangeAdd(v2 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 8LL))(v2);
    }
  }
  return operator_delete(a2);
}

