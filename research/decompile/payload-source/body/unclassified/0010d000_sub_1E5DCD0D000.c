// RVA 0x10d000  size 572 B  kind function
// class -
// symbol sub_1E5DCD0D000  category unclassified
// body is Hex-Rays output, unmodified: 0010d000.c
// RVA 0x10D000  EA 0x1E5DCD0D000  size 572
// name sub_1E5DCD0D000
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD0D000(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  __int64 v4; // r8
  signed __int32 v5; // eax
  signed __int32 v6; // ett
  __int128 v7; // rdi
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 result; // rax
  volatile signed __int32 *v12; // rbx
  volatile signed __int32 *v13; // rbx
  _BYTE v14[24]; // [rsp+20h] [rbp-E0h] BYREF
  __int128 v15; // [rsp+38h] [rbp-C8h]
  __int64 v16; // [rsp+48h] [rbp-B8h]
  __int64 v17; // [rsp+50h] [rbp-B0h]
  _BYTE v18[24]; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v19; // [rsp+78h] [rbp-88h]
  __int64 v20; // [rsp+88h] [rbp-78h]
  __int64 v21; // [rsp+90h] [rbp-70h]
  __int64 v22; // [rsp+98h] [rbp-68h]
  __int128 v23; // [rsp+A0h] [rbp-60h]
  _BYTE v24[8]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v25[24]; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v26; // [rsp+D0h] [rbp-30h]
  __int64 v27; // [rsp+E0h] [rbp-20h]
  __int64 v28; // [rsp+E8h] [rbp-18h]
  __int64 v29; // [rsp+F0h] [rbp-10h]
  __int128 v30; // [rsp+F8h] [rbp-8h]

  v3 = a1;
  v4 = *(_QWORD *)(a1 + 16);
  if ( !v4 || (v5 = *(_DWORD *)(v4 + 8)) == 0 )
LABEL_30:
    sub_1E5DCCD60F0(a1, a2);
  while ( 1 )
  {
    a1 = (unsigned int)(v5 + 1);
    v6 = v5;
    v5 = _InterlockedCompareExchange((volatile signed __int32 *)(v4 + 8), a1, v5);
    if ( v6 == v5 )
      break;
    if ( !v5 )
      goto LABEL_30;
  }
  v7 = *(_OWORD *)(v3 + 8);
  if ( *(_QWORD *)(v3 + 368) )
  {
    *(_QWORD *)&v19 = *(_QWORD *)(v3 + 360);
    v20 = *(_QWORD *)(v3 + 376);
    (*(void (__fastcall **)(_BYTE *, __int64))(v19 + 8))(v18, v3 + 336);
    v8 = v20;
  }
  else
  {
    v19 = 0;
    v8 = 0;
    v20 = 0;
  }
  v9 = *(_QWORD *)(v3 + 384);
  v21 = v9;
  v22 = a2;
  v23 = v7;
  if ( *((_QWORD *)&v19 + 1) )
  {
    *(_QWORD *)&v15 = v19;
    v16 = v8;
    (*(void (__fastcall **)(_BYTE *, _BYTE *))(v19 + 8))(v14, v18);
    v9 = v21;
    v10 = v16;
  }
  else
  {
    v15 = 0;
    v10 = 0;
    v16 = 0;
  }
  v17 = v9;
  if ( *((_QWORD *)&v15 + 1) )
  {
    *(_QWORD *)&v26 = v15;
    v27 = v10;
    (*(void (__fastcall **)(_BYTE *, _BYTE *))(v15 + 8))(v25, v14);
    v9 = v17;
  }
  else
  {
    v26 = 0;
    v27 = 0;
  }
  v28 = v9;
  v29 = v22;
  v30 = v23;
  v23 = 0;
  result = sub_1E5DCD1ABF0(v10, v24);
  v12 = *((volatile signed __int32 **)&v30 + 1);
  if ( *((_QWORD *)&v30 + 1) )
  {
    result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)&v30 + 1) + 8LL), 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v12)(v12);
      result = (unsigned int)_InterlockedExchangeAdd(v12 + 3, 0xFFFFFFFF);
      if ( (_DWORD)result == 1 )
        result = (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 8LL))(v12);
    }
  }
  if ( *((_QWORD *)&v26 + 1) )
    result = (*(__int64 (__fastcall **)(_BYTE *))v26)(v25);
  if ( *((_QWORD *)&v15 + 1) )
    result = (*(__int64 (__fastcall **)(_BYTE *))v15)(v14);
  v13 = *((volatile signed __int32 **)&v23 + 1);
  if ( *((_QWORD *)&v23 + 1) )
  {
    result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)&v23 + 1) + 8LL), 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
    {
      result = (**(__int64 (__fastcall ***)(volatile signed __int32 *))v13)(v13);
      if ( _InterlockedExchangeAdd(v13 + 3, 0xFFFFFFFF) == 1 )
        result = (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 8LL))(v13);
    }
  }
  if ( *((_QWORD *)&v19 + 1) )
    return (*(__int64 (__fastcall **)(_BYTE *))v19)(v18);
  return result;
}

