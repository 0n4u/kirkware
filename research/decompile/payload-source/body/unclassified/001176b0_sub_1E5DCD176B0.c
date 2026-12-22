// RVA 0x1176b0  size 306 B  kind function
// class -
// symbol sub_1E5DCD176B0  category unclassified
// body is Hex-Rays output, unmodified: 001176b0.c
// RVA 0x1176B0  EA 0x1E5DCD176B0  size 306
// name sub_1E5DCD176B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD176B0(__int64 **a1)
{
  __int64 *v1; // rbx
  __int64 v2; // r8
  __int64 **v3; // r14
  __int64 v4; // rdx
  signed __int32 v5; // eax
  signed __int32 v6; // ett
  __int64 v7; // rcx
  volatile signed __int32 *v8; // rdx
  volatile signed __int32 *v9; // rbx
  __int64 *v10; // rax
  __int64 v11; // rsi
  volatile signed __int32 *v12; // rcx
  __int64 *v13; // rdx
  __int64 v14; // rcx
  __int128 v16; // [rsp+20h] [rbp-18h] BYREF

  v1 = *a1;
  v2 = 0;
  v3 = a1;
  v4 = (*a1)[2];
  if ( !v4 || (v5 = *(_DWORD *)(v4 + 8)) == 0 )
LABEL_19:
    sub_1E5DCCD60F0(a1, v4);
  while ( 1 )
  {
    a1 = (__int64 **)(unsigned int)(v5 + 1);
    v6 = v5;
    v5 = _InterlockedCompareExchange((volatile signed __int32 *)(v4 + 8), (signed __int32)a1, v5);
    if ( v6 == v5 )
      break;
    if ( !v5 )
      goto LABEL_19;
  }
  v7 = v1[1];
  v8 = nullptr;
  v9 = (volatile signed __int32 *)v1[2];
  v10 = *v3;
  if ( v9 )
  {
    v11 = (__int64)(v9 + 3);
    _InterlockedIncrement(v9 + 3);
    v2 = v7;
    v8 = v9;
  }
  else
  {
    v11 = 12;
  }
  v12 = (volatile signed __int32 *)v10[145];
  v10[144] = v2;
  v10[145] = (__int64)v8;
  if ( v12 && _InterlockedExchangeAdd(v12 + 3, 0xFFFFFFFF) == 1 )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 8LL))(v12);
  if ( v9 )
  {
    if ( _InterlockedExchangeAdd(v9 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v9)(v9);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v11, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 8LL))(v9);
    }
  }
  v13 = *v3;
  v16 = 0;
  v14 = v13[145];
  if ( v14 )
  {
    *(_QWORD *)&v16 = v13[144];
    *((_QWORD *)&v16 + 1) = v14;
    _InterlockedIncrement((volatile signed __int32 *)(v14 + 12));
  }
  sub_1E5DCCE1020(v13 + 128, &v16);
  return sub_1E5DCD0FB80(*v3);
}

