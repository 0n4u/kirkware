// RVA 0x118170  size 448 B  kind function
// class -
// symbol sub_1E5DCD18170  category unclassified
// body is Hex-Rays output, unmodified: 00118170.c
// RVA 0x118170  EA 0x1E5DCD18170  size 448
// name sub_1E5DCD18170
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCD18170(__int64 a1, __int64 a2, __int64 a3, ...)
{
  void (__fastcall *v5)(_BYTE *, __int64, __int64 *); // rbx
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rax
  volatile signed __int32 *v10; // rbx
  _BYTE v12[24]; // [rsp+28h] [rbp-99h] BYREF
  __int128 v13; // [rsp+40h] [rbp-81h]
  __int64 v14; // [rsp+50h] [rbp-71h]
  __int64 v15; // [rsp+58h] [rbp-69h]
  _BYTE v16[24]; // [rsp+60h] [rbp-61h] BYREF
  __int128 v17; // [rsp+78h] [rbp-49h]
  __int64 v18; // [rsp+88h] [rbp-39h]
  __int64 v19; // [rsp+90h] [rbp-31h]
  __int128 v20; // [rsp+98h] [rbp-29h] BYREF
  _BYTE v21[24]; // [rsp+A8h] [rbp-19h] BYREF
  __int64 v22; // [rsp+C0h] [rbp-1h]
  __int64 v23; // [rsp+C8h] [rbp+7h]
  __int64 v24; // [rsp+D0h] [rbp+Fh]
  __int64 v25; // [rsp+D8h] [rbp+17h]
  _BYTE v26[32]; // [rsp+E0h] [rbp+1Fh] BYREF
  va_list va; // [rsp+138h] [rbp+77h] BYREF

  va_start(va, a3);
  if ( !*(_QWORD *)(a3 + 32) )
  {
    sub_1E5DCCD6690((__int64)v26);
    sub_1E5DCCFE190((__int64)v26);
  }
  v5 = *(void (__fastcall **)(_BYTE *, __int64, __int64 *))(*(_QWORD *)(a3 + 48) + 136LL);
  v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a3 + 24) + 24LL))(a3);
  v5(v21, v6, (__int64 *)va);
  if ( v23 )
  {
    *(_QWORD *)&v13 = v22;
    v14 = v24;
    v22 = 0;
    v24 = 0;
    (*(void (__fastcall **)(_BYTE *, _BYTE *))(v13 + 16))(v12, v21);
    v7 = v14;
  }
  else
  {
    v13 = 0;
    v7 = 0;
    v14 = 0;
  }
  v8 = v25;
  v15 = v25;
  if ( *((_QWORD *)&v13 + 1) )
  {
    *(_QWORD *)&v17 = v13;
    v18 = v7;
    (*(void (__fastcall **)(_BYTE *, _BYTE *))(v13 + 8))(v16, v12);
    v8 = v15;
  }
  else
  {
    v17 = 0;
    v18 = 0;
  }
  v19 = v8;
  v20 = 0;
  v9 = *(_QWORD *)(a3 + 64);
  if ( v9 )
    _InterlockedIncrement((volatile signed __int32 *)(v9 + 8));
  v20 = *(_OWORD *)(a3 + 56);
  if ( *((_QWORD *)&v13 + 1) )
    (*(void (__fastcall **)(_BYTE *))v13)(v12);
  sub_1E5DCD1A090(a2, v16, &v20);
  v10 = *((volatile signed __int32 **)&v20 + 1);
  if ( *((_QWORD *)&v20 + 1) )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)&v20 + 1) + 8LL), 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v10)(v10);
      if ( _InterlockedExchangeAdd(v10 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 8LL))(v10);
    }
  }
  if ( *((_QWORD *)&v17 + 1) )
    (*(void (__fastcall **)(_BYTE *))v17)(v16);
  return a2;
}

