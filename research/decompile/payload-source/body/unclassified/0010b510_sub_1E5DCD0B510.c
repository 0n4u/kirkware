// RVA 0x10b510  size 131 B  kind function
// class -
// symbol sub_1E5DCD0B510  category unclassified
// body is Hex-Rays output, unmodified: 0010b510.c
// RVA 0x10B510  EA 0x1E5DCD0B510  size 131
// name sub_1E5DCD0B510
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCD0B510(__int64 a1, __int64 a2)
{
  _QWORD *result; // rax
  _QWORD *v3; // rdi
  volatile signed __int32 *v4; // rbx
  _QWORD *v5; // rsi

  result = *(_QWORD **)(a2 + 8);
  *result = 0;
  v3 = *(_QWORD **)a2;
  if ( *(_QWORD *)a2 )
  {
    do
    {
      v4 = (volatile signed __int32 *)v3[4];
      v5 = (_QWORD *)*v3;
      if ( v4 && _InterlockedExchangeAdd(v4 + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v4)(v4);
        if ( _InterlockedExchangeAdd(v4 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 8LL))(v4);
      }
      result = (_QWORD *)operator_delete(v3);
      v3 = v5;
    }
    while ( v5 );
  }
  return result;
}

