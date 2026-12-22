// RVA 0x106C00  EA 0x1E5DCD06C00  size 640
// name sub_1E5DCD06C00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD06C00(__int64 a1, _QWORD *a2)
{
  __int64 v4; // r8
  __int64 v5; // rdx
  signed __int32 v6; // eax
  signed __int32 v7; // ett
  __int64 v8; // rax
  volatile signed __int32 *v9; // rcx
  __int64 v10; // rcx
  volatile signed __int32 *v11; // rdi
  __int64 result; // rax
  __int64 v13; // rcx
  volatile signed __int32 *v14; // rdi
  __int64 v15; // rcx
  volatile signed __int32 *v16; // rdi
  __int128 v17; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v18[2]; // [rsp+30h] [rbp-D0h] BYREF
  volatile signed __int32 *v19; // [rsp+40h] [rbp-C0h]
  __int128 v20; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v21[24]; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v22; // [rsp+70h] [rbp-90h]
  __int64 v23; // [rsp+80h] [rbp-80h]
  __int64 v24; // [rsp+88h] [rbp-78h]
  __int128 v25; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v26[24]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v27; // [rsp+B8h] [rbp-48h]
  __int64 v28; // [rsp+C0h] [rbp-40h]
  __int64 v29; // [rsp+C8h] [rbp-38h]
  __int64 v30; // [rsp+D0h] [rbp-30h]
  __int64 v31; // [rsp+D8h] [rbp-28h]
  __int64 v32; // [rsp+E0h] [rbp-20h]
  __int128 v33; // [rsp+E8h] [rbp-18h]
  _BYTE v34[56]; // [rsp+F8h] [rbp-8h] BYREF
  char v35; // [rsp+140h] [rbp+40h] BYREF
  _QWORD *v36; // [rsp+148h] [rbp+48h]

  v36 = a2;
  sub_1E5DCCF3F00(&v17);
  v4 = a2[1];
  if ( v4 )
  {
    *(_QWORD *)&v17 = *a2;
    *((_QWORD *)&v17 + 1) = v4;
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 12));
  }
  v33 = 0;
  v5 = *(_QWORD *)(a1 + 16);
  if ( !v5 || (v6 = *(_DWORD *)(v5 + 8)) == 0 )
LABEL_34:
    __scrt_throw_std_bad_alloc();
  while ( 1 )
  {
    v7 = v6;
    v6 = _InterlockedCompareExchange((volatile signed __int32 *)(v5 + 8), v6 + 1, v6);
    if ( v7 == v6 )
      break;
    if ( !v6 )
      goto LABEL_34;
  }
  v8 = *(_QWORD *)(a1 + 8);
  v9 = *(volatile signed __int32 **)(a1 + 16);
  v18[0] = a1;
  v18[1] = v8;
  v19 = v9;
  v33 = 0;
  sub_1E5DCCF3F00(&v20);
  v20 = v17;
  v17 = 0;
  sub_1E5DCD13130(v26, a1 + 40);
  if ( v28 )
  {
    *(_QWORD *)&v22 = v27;
    v23 = v29;
    (*(void (__fastcall **)(_BYTE *, _BYTE *))(v27 + 8))(v21, v26);
  }
  else
  {
    v22 = 0;
    v23 = 0;
  }
  v24 = v30;
  v25 = 0;
  v10 = v32;
  if ( v32 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v32 + 8));
    v10 = v32;
  }
  *(_QWORD *)&v25 = v31;
  *((_QWORD *)&v25 + 1) = v10;
  sub_1E5DCD18A40(v34, v18);
  sub_1E5DCD192A0(&v25, v21, v34, &v35);
  sub_1E5DCD08A60(v34);
  v11 = *((volatile signed __int32 **)&v25 + 1);
  if ( *((_QWORD *)&v25 + 1) )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)&v25 + 1) + 8LL), 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v11)(v11);
      if ( _InterlockedExchangeAdd(v11 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 8LL))(v11);
    }
  }
  if ( *((_QWORD *)&v22 + 1) )
    (*(void (__fastcall **)(_BYTE *))v22)(v21);
  result = sub_1E5DCD0DD80(v26);
  v13 = *((_QWORD *)&v20 + 1);
  if ( *((_QWORD *)&v20 + 1) )
  {
    result = (unsigned int)_InterlockedExchangeAdd(
                             (volatile signed __int32 *)(*((_QWORD *)&v20 + 1) + 12LL),
                             0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
      result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
  }
  v14 = v19;
  if ( v19 )
  {
    result = (unsigned int)_InterlockedExchangeAdd(v19 + 2, 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v14)(v14);
      result = (unsigned int)_InterlockedExchangeAdd(v14 + 3, 0xFFFFFFFF);
      if ( (_DWORD)result == 1 )
        result = (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 8LL))(v14);
    }
  }
  v15 = *((_QWORD *)&v17 + 1);
  if ( *((_QWORD *)&v17 + 1) )
  {
    result = (unsigned int)_InterlockedExchangeAdd(
                             (volatile signed __int32 *)(*((_QWORD *)&v17 + 1) + 12LL),
                             0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
      result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 8LL))(v15);
  }
  v16 = (volatile signed __int32 *)a2[1];
  if ( v16 )
  {
    result = (unsigned int)_InterlockedExchangeAdd(v16 + 2, 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
    {
      result = (**(__int64 (__fastcall ***)(volatile signed __int32 *))v16)(v16);
      if ( _InterlockedExchangeAdd(v16 + 3, 0xFFFFFFFF) == 1 )
        return (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 8LL))(v16);
    }
  }
  return result;
}

