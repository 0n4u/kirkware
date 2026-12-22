// RVA 0x119fe0  size 168 B  kind function
// class -
// symbol sub_1E5DCD19FE0  category unclassified
// body is Hex-Rays output, unmodified: 00119fe0.c
// RVA 0x119FE0  EA 0x1E5DCD19FE0  size 168
// name sub_1E5DCD19FE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCD19FE0(__int128 *a1)
{
  __int128 *v1; // r8
  __int64 v2; // rdx
  signed __int32 v3; // eax
  signed __int32 v4; // ett
  __int64 v5; // rcx
  volatile signed __int32 *v6; // rbx
  __int128 v7; // [rsp+20h] [rbp-18h] BYREF

  v1 = a1;
  if ( !*((_DWORD *)a1 + 4) )
  {
    v7 = 0;
    v2 = *((_QWORD *)a1 + 1);
    if ( v2 && (v3 = *(_DWORD *)(v2 + 8)) != 0 )
    {
      while ( 1 )
      {
        v4 = v3;
        v3 = _InterlockedCompareExchange((volatile signed __int32 *)(v2 + 8), v3 + 1, v3);
        if ( v4 == v3 )
          break;
        if ( !v3 )
          goto LABEL_6;
      }
      v5 = *(_QWORD *)a1;
      v7 = *v1;
    }
    else
    {
LABEL_6:
      v5 = v7;
    }
    if ( v5 )
      (*(void (__fastcall **)(__int64, __int128 *, __int128 *))(*(_QWORD *)v5 + 8LL))(v5, &v7, v1);
    v6 = *((volatile signed __int32 **)&v7 + 1);
    if ( *((_QWORD *)&v7 + 1)
      && _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)&v7 + 1) + 8LL), 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *, __int64, __int128 *))v6)(v6, v2, v1);
      if ( _InterlockedExchangeAdd(v6 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 8LL))(v6);
    }
  }
}

