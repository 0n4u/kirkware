// RVA 0x1033e0  size 157 B  kind function
// class -
// symbol sub_1E5DCD033E0  category unclassified
// body is Hex-Rays output, unmodified: 001033e0.c
// RVA 0x1033E0  EA 0x1E5DCD033E0  size 157
// name sub_1E5DCD033E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCD033E0(_QWORD *a1, __int64 *a2)
{
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rax
  volatile signed __int32 *v7; // rbx
  _QWORD v9[3]; // [rsp+20h] [rbp-18h] BYREF

  sub_1E5DCCF3F00(v9);
  v4 = a2[1];
  if ( v4 )
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 8));
  v5 = a2[1];
  v9[0] = *a1;
  v6 = *a2;
  v7 = (volatile signed __int32 *)a1[1];
  *a1 = v6;
  v9[1] = v7;
  a1[1] = v5;
  if ( !v7 )
    return a1;
  if ( _InterlockedExchangeAdd(v7 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v7)(v7);
    if ( _InterlockedExchangeAdd(v7 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 8LL))(v7);
  }
  return a1;
}

