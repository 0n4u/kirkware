// RVA 0x1026a0  size 127 B  kind function
// class -
// symbol sub_1E5DCD026A0  category unclassified
// body is Hex-Rays output, unmodified: 001026a0.c
// RVA 0x1026A0  EA 0x1E5DCD026A0  size 127
// name sub_1E5DCD026A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCD026A0(_QWORD *a1, __int64 *a2)
{
  __int64 v2; // rax
  __int64 v4; // r8
  volatile signed __int32 *v5; // rbx

  v2 = *a2;
  v4 = a2[1];
  *a2 = 0;
  a2[1] = 0;
  v5 = (volatile signed __int32 *)a1[1];
  *a1 = v2;
  a1[1] = v4;
  if ( !v5 )
    return a1;
  if ( _InterlockedExchangeAdd(v5 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v5)(v5);
    if ( _InterlockedExchangeAdd(v5 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 8LL))(v5);
  }
  return a1;
}

