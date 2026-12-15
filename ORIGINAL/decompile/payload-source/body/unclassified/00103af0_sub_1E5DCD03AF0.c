// RVA 0x103af0  size 153 B  kind function
// class -
// symbol sub_1E5DCD03AF0  category unclassified
// body is Hex-Rays output, unmodified: 00103af0.c
// RVA 0x103AF0  EA 0x1E5DCD03AF0  size 153
// name sub_1E5DCD03AF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCD03AF0(_QWORD *a1, __int64 *a2)
{
  __int64 v4; // r8
  __int64 v5; // rdx
  volatile signed __int32 *v6; // rbx
  _QWORD v8[3]; // [rsp+20h] [rbp-18h] BYREF

  sub_1E5DCCF3F00(v8);
  v4 = *a2;
  v5 = a2[1];
  *a2 = 0;
  a2[1] = 0;
  v6 = (volatile signed __int32 *)a1[1];
  v8[0] = *a1;
  *a1 = v4;
  v8[1] = v6;
  a1[1] = v5;
  if ( !v6 )
    return a1;
  if ( _InterlockedExchangeAdd(v6 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v6)(v6);
    if ( _InterlockedExchangeAdd(v6 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 8LL))(v6);
  }
  return a1;
}

