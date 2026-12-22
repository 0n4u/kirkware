// RVA 0xffed0  size 469 B  kind function
// class -
// symbol sub_1E5DCCFFED0  category unclassified
// body is Hex-Rays output, unmodified: 000ffed0.c
// RVA 0xFFED0  EA 0x1E5DCCFFED0  size 469
// name sub_1E5DCCFFED0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DCCFFED0(__int64 *a1, __int128 *a2, __int64 a3, unsigned __int64 a4)
{
  __int64 v8; // rsi
  unsigned __int64 v9; // rax
  char *v10; // rbx
  volatile signed __int32 *v11; // rbx
  volatile signed __int32 *v12; // rbx
  __int128 v14; // [rsp+40h] [rbp-68h] BYREF
  __int128 v15; // [rsp+50h] [rbp-58h]
  _BYTE v16[72]; // [rsp+60h] [rbp-48h] BYREF

  v8 = sub_1E5DD09BEE4(176);
  v15 = *a2;
  *(_QWORD *)a2 = 0;
  *((_QWORD *)a2 + 1) = 0;
  v14 = v15;
  v15 = 0;
  sub_1E5DCD0B7E0(v8, &v14, a3);
  *(_QWORD *)(v8 + 128) = v8;
  *(_QWORD *)(v8 + 136) = *(_QWORD *)(v8 + 8);
  if ( !a4 )
  {
    sub_1E5DCCD9BF0((__int64)v16, (__int64)"pool_size can't be 0");
    sub_1E5DD0BE040(v16, &_TI3_AVexception_t_restinio__);
    JUMPOUT(0x1E5DCD000A4LL);
  }
  *(_QWORD *)(v8 + 144) = 0;
  *(_QWORD *)(v8 + 152) = 0;
  *(_QWORD *)(v8 + 160) = 0;
  if ( a4 > 0xFFFFFFFFFFFFFFFLL )
    sub_1E5DCC21F50();
  v9 = operator_new(16 * a4);
  *(_QWORD *)(v8 + 144) = v9;
  *(_QWORD *)(v8 + 160) = 16 * a4 + v9;
  v10 = *(char **)(v8 + 144);
  memset(v10, 0, 16 * a4);
  *(_QWORD *)(v8 + 152) = &v10[16 * a4];
  *(_BYTE *)(v8 + 168) = 0;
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

