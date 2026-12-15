// RVA 0x111be0  size 322 B  kind function
// class -
// symbol sub_1E5DCD11BE0  category unclassified
// body is Hex-Rays output, unmodified: 00111be0.c
// RVA 0x111BE0  EA 0x1E5DCD11BE0  size 322
// name sub_1E5DCD11BE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD11BE0(__int64 *a1, _QWORD *a2)
{
  __int64 result; // rax
  __int64 v5; // r8
  int v6; // ett
  volatile signed __int32 *v7; // rbx
  volatile signed __int32 *v8; // rbx
  __int128 v9; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v10[2]; // [rsp+30h] [rbp-38h] BYREF
  _OWORD v11[2]; // [rsp+40h] [rbp-28h] BYREF

  result = (__int64)sub_1E5DCCF3F00(&v9);
  v5 = a1[120];
  if ( v5 )
  {
    result = *(unsigned int *)(v5 + 8);
    if ( (_DWORD)result )
    {
      while ( 1 )
      {
        v6 = result;
        result = (unsigned int)_InterlockedCompareExchange((volatile signed __int32 *)(v5 + 8), result + 1, result);
        if ( v6 == (_DWORD)result )
          break;
        if ( !(_DWORD)result )
          goto LABEL_7;
      }
      *(_QWORD *)&v9 = a1[119];
      result = a1[120];
      *((_QWORD *)&v9 + 1) = result;
    }
  }
LABEL_7:
  if ( (_QWORD)v9 )
  {
    v10[0] = *a2;
    v10[1] = a2[1];
    *a2 = 0;
    a2[1] = 0;
    sub_1E5DCCF3F00(v11);
    v11[0] = v9;
    v9 = 0;
    result = sub_1E5DCCF75B0(a1 + 89, (__int64)v11, (__int64)v10);
  }
  v7 = *((volatile signed __int32 **)&v9 + 1);
  if ( *((_QWORD *)&v9 + 1) )
  {
    result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)&v9 + 1) + 8LL), 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v7)(v7);
      result = (unsigned int)_InterlockedExchangeAdd(v7 + 3, 0xFFFFFFFF);
      if ( (_DWORD)result == 1 )
        result = (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 8LL))(v7);
    }
  }
  v8 = (volatile signed __int32 *)a2[1];
  if ( v8 )
  {
    result = (unsigned int)_InterlockedExchangeAdd(v8 + 2, 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
    {
      result = (**(__int64 (__fastcall ***)(volatile signed __int32 *))v8)(v8);
      if ( _InterlockedExchangeAdd(v8 + 3, 0xFFFFFFFF) == 1 )
        return (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 8LL))(v8);
    }
  }
  return result;
}

