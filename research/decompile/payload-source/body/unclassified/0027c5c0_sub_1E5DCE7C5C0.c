// RVA 0x27c5c0  size 162 B  kind function
// class -
// symbol sub_1E5DCE7C5C0  category unclassified
// body is Hex-Rays output, unmodified: 0027c5c0.c
// RVA 0x27C5C0  EA 0x1E5DCE7C5C0  size 162
// name sub_1E5DCE7C5C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE7C5C0(LPVOID *a1)
{
  _QWORD **v1; // rdx
  _QWORD *v3; // rdi
  volatile signed __int32 *v4; // rbx
  _QWORD *v5; // rsi

  v1 = (_QWORD **)*a1;
  **((_QWORD **)*a1 + 1) = 0;
  v3 = *v1;
  if ( *v1 )
  {
    do
    {
      v4 = (volatile signed __int32 *)v3[3];
      v5 = (_QWORD *)*v3;
      if ( v4 )
      {
        if ( _InterlockedExchangeAdd(v4 + 2, 0xFFFFFFFF) == 1 )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v4)(v4);
          if ( _InterlockedExchangeAdd(v4 + 3, 0xFFFFFFFF) == 1 )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 8LL))(v4);
        }
      }
      operator_delete(v3);
      v3 = v5;
    }
    while ( v5 );
  }
  return operator_delete(*a1);
}

