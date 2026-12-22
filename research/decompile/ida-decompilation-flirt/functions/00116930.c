// RVA 0x116930  EA 0x1E5DCD16930  size 321
// name sub_1E5DCD16930
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD16930(_QWORD *a1, __int64 *a2)
{
  __int64 v3; // rbp
  __int64 v4; // rbx
  __int64 v5; // rdx
  signed __int32 v6; // eax
  signed __int32 v7; // ett
  __int64 v8; // rdi
  volatile signed __int32 *v9; // rbx
  volatile signed __int32 *v10; // rbx
  char v12[8]; // [rsp+48h] [rbp-70h] BYREF
  _QWORD v13[11]; // [rsp+50h] [rbp-68h] BYREF
  volatile signed __int32 *v14; // [rsp+A8h] [rbp-10h]
  _QWORD *v15; // [rsp+C0h] [rbp+8h] BYREF

  v3 = *a2;
  v4 = a1[14];
  a1[37] = *(_QWORD *)(v4 + 264) + *sub_1E5DCCD6C60(&v15);
  v5 = a1[2];
  if ( !v5 || (v6 = *(_DWORD *)(v5 + 8)) == 0 )
LABEL_11:
    __scrt_throw_std_bad_alloc();
  while ( 1 )
  {
    v7 = v6;
    v6 = _InterlockedCompareExchange((volatile signed __int32 *)(v5 + 8), v6 + 1, v6);
    if ( v7 == v6 )
      break;
    if ( !v6 )
      goto LABEL_11;
  }
  v8 = a1[1];
  v9 = (volatile signed __int32 *)a1[2];
  sub_1E5DCD13130(v13, a1 + 5);
  v13[9] = a1;
  v13[10] = v8;
  v14 = v9;
  v15 = a1 + 16;
  sub_1E5DCD1A240(&v15, v12, v3);
  v10 = v14;
  if ( v14 )
  {
    if ( _InterlockedExchangeAdd(v14 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v10)(v10);
      if ( _InterlockedExchangeAdd(v10 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 8LL))(v10);
    }
  }
  return sub_1E5DCD0DD80((__int64)v13);
}

