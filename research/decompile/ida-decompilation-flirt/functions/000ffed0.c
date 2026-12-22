// RVA 0xFFED0  EA 0x1E5DCCFFED0  size 469
// name sub_1E5DCCFFED0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCCFFED0(_QWORD *a1, __int128 *a2, __int64 a3, unsigned __int64 a4)
{
  _QWORD *v8; // rsi
  _QWORD *v9; // rax
  char *v10; // rbx
  volatile signed __int32 *v11; // rbx
  volatile signed __int32 *v12; // rbx
  __int128 v14; // [rsp+40h] [rbp-68h] BYREF
  __int128 v15; // [rsp+50h] [rbp-58h]
  _BYTE pExceptionObject[72]; // [rsp+60h] [rbp-48h] BYREF

  v8 = operator new(0xB0u);
  v15 = *a2;
  *(_QWORD *)a2 = 0;
  *((_QWORD *)a2 + 1) = 0;
  v14 = v15;
  v15 = 0;
  sub_1E5DCD0B7E0(v8, &v14, a3);
  v8[16] = v8;
  v8[17] = v8[1];
  if ( !a4 )
  {
    sub_1E5DCCD9BF0((__int64)pExceptionObject, (__int64)"pool_size can't be 0");
    throw (restinio::exception_t *)pExceptionObject;
  }
  v8[18] = 0;
  v8[19] = 0;
  v8[20] = 0;
  if ( a4 > 0xFFFFFFFFFFFFFFFLL )
    unknown_libname_69();
  v9 = sub_1E5DCC108E0(16 * a4);
  v8[18] = v9;
  v8[20] = &v9[2 * a4];
  v10 = (char *)v8[18];
  memset(v10, 0, 16 * a4);
  v8[19] = &v10[16 * a4];
  *((_BYTE *)v8 + 168) = 0;
  v11 = *((volatile signed __int32 **)&v15 + 1);
  if ( *((_QWORD *)&v15 + 1) )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)&v15 + 1) + 8LL), 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v11)(v11);
      if ( _InterlockedExchangeAdd(v11 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 8LL))(v11);
    }
  }
  *a1 = v8;
  sub_1E5DCD07B70(v8);
  v12 = *((volatile signed __int32 **)a2 + 1);
  if ( v12 )
  {
    if ( _InterlockedExchangeAdd(v12 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v12)(v12);
      if ( _InterlockedExchangeAdd(v12 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 8LL))(v12);
    }
  }
  return a1;
}

