// RVA 0x1136d0  size 370 B  kind function
// class -
// symbol sub_1E5DCD136D0  category unclassified
// body is Hex-Rays output, unmodified: 001136d0.c
// RVA 0x1136D0  EA 0x1E5DCD136D0  size 370
// name sub_1E5DCD136D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCD136D0(__int64 a1, __int64 *a2, __int64 a3, ...)
{
  __int64 v5; // rax
  __int64 v6; // rdx
  volatile signed __int32 *v7; // rbx
  __int64 result; // rax
  volatile signed __int32 *v9; // rbx
  _BYTE v10[24]; // [rsp+20h] [rbp-79h] BYREF
  __int128 v11; // [rsp+38h] [rbp-61h]
  __int64 v12; // [rsp+48h] [rbp-51h]
  __int64 v13; // [rsp+50h] [rbp-49h]
  __int128 v14; // [rsp+58h] [rbp-41h] BYREF
  __int64 v15; // [rsp+68h] [rbp-31h] BYREF
  _QWORD v16[13]; // [rsp+70h] [rbp-29h] BYREF
  volatile signed __int32 *v17; // [rsp+D8h] [rbp+3Fh]
  char v18; // [rsp+E0h] [rbp+47h]
  va_list va; // [rsp+118h] [rbp+7Fh] BYREF

  va_start(va, a3);
  if ( *(_QWORD *)(a1 + 32) )
  {
    *(_QWORD *)&v11 = *(_QWORD *)(a1 + 24);
    v12 = *(_QWORD *)(a1 + 40);
    (*(void (__fastcall **)(_BYTE *, __int64))(v11 + 8))(v10, a1);
  }
  else
  {
    v11 = 0;
    v12 = 0;
  }
  v13 = *(_QWORD *)(a1 + 48);
  v14 = 0;
  v5 = *(_QWORD *)(a1 + 64);
  if ( v5 )
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
  v14 = *(_OWORD *)(a1 + 56);
  v15 = *a2;
  sub_1E5DCCDFB60(v16, a2 + 1);
  v16[12] = a2[13];
  v17 = (volatile signed __int32 *)a2[14];
  a2[13] = 0;
  a2[14] = 0;
  v18 = *((_BYTE *)a2 + 120);
  sub_1E5DCD19010(&v14, v10, &v15, (__int64 *)va);
  v7 = v17;
  if ( v17 )
  {
    if ( _InterlockedExchangeAdd(v17 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v7)(v7);
      if ( _InterlockedExchangeAdd(v7 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 8LL))(v7);
    }
  }
  result = sub_1E5DCCDFD10((__int64)v16, v6);
  v9 = *((volatile signed __int32 **)&v14 + 1);
  if ( *((_QWORD *)&v14 + 1) )
  {
    result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)&v14 + 1) + 8LL), 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
    {
      result = (**(__int64 (__fastcall ***)(volatile signed __int32 *))v9)(v9);
      if ( _InterlockedExchangeAdd(v9 + 3, 0xFFFFFFFF) == 1 )
        result = (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 8LL))(v9);
    }
  }
  if ( *((_QWORD *)&v11 + 1) )
    return (*(__int64 (__fastcall **)(_BYTE *))v11)(v10);
  return result;
}

