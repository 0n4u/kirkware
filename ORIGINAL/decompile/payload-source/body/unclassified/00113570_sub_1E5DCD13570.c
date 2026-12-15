// RVA 0x113570  size 341 B  kind function
// class -
// symbol sub_1E5DCD13570  category unclassified
// body is Hex-Rays output, unmodified: 00113570.c
// RVA 0x113570  EA 0x1E5DCD13570  size 341
// name sub_1E5DCD13570
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCD13570(__int64 a1, __int64 *a2, __int64 a3, ...)
{
  __int64 v5; // rax
  __int64 result; // rax
  volatile signed __int32 *v7; // rbx
  volatile signed __int32 *v8; // rbx
  __int64 v9; // [rsp+20h] [rbp-68h] BYREF
  volatile signed __int32 *v10; // [rsp+28h] [rbp-60h]
  _BYTE v11[24]; // [rsp+30h] [rbp-58h] BYREF
  __int128 v12; // [rsp+48h] [rbp-40h]
  __int64 v13; // [rsp+58h] [rbp-30h]
  __int64 v14; // [rsp+60h] [rbp-28h]
  __int128 v15; // [rsp+68h] [rbp-20h] BYREF
  va_list va; // [rsp+A8h] [rbp+20h] BYREF

  va_start(va, a3);
  if ( *(_QWORD *)(a1 + 32) )
  {
    *(_QWORD *)&v12 = *(_QWORD *)(a1 + 24);
    v13 = *(_QWORD *)(a1 + 40);
    (*(void (__fastcall **)(_BYTE *, __int64))(v12 + 8))(v11, a1);
  }
  else
  {
    v12 = 0;
    v13 = 0;
  }
  v14 = *(_QWORD *)(a1 + 48);
  v15 = 0;
  v5 = *(_QWORD *)(a1 + 64);
  if ( v5 )
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
  v15 = *(_OWORD *)(a1 + 56);
  v9 = *a2;
  v10 = (volatile signed __int32 *)a2[1];
  *a2 = 0;
  a2[1] = 0;
  result = ((__int64 (__fastcall *)(__int128 *, _BYTE *, __int64 *, __int64 *))sub_1E5DCD18DC0)(
             &v15,
             v11,
             &v9,
             (__int64 *)va);
  v7 = v10;
  if ( v10 )
  {
    result = (unsigned int)_InterlockedExchangeAdd(v10 + 2, 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v7)(v7);
      result = (unsigned int)_InterlockedExchangeAdd(v7 + 3, 0xFFFFFFFF);
      if ( (_DWORD)result == 1 )
        result = (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 8LL))(v7);
    }
  }
  v8 = *((volatile signed __int32 **)&v15 + 1);
  if ( *((_QWORD *)&v15 + 1) )
  {
    result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)&v15 + 1) + 8LL), 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
    {
      result = (**(__int64 (__fastcall ***)(volatile signed __int32 *))v8)(v8);
      if ( _InterlockedExchangeAdd(v8 + 3, 0xFFFFFFFF) == 1 )
        result = (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 8LL))(v8);
    }
  }
  if ( *((_QWORD *)&v12 + 1) )
    return (*(__int64 (__fastcall **)(_BYTE *))v12)(v11);
  return result;
}

