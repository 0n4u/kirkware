// RVA 0x117e10  size 444 B  kind function
// class -
// symbol sub_1E5DCD17E10  category unclassified
// body is Hex-Rays output, unmodified: 00117e10.c
// RVA 0x117E10  EA 0x1E5DCD17E10  size 444
// name sub_1E5DCD17E10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD17E10(_DWORD **a1, __int64 a2, int a3, int *a4)
{
  __int64 v8; // rax
  _DWORD *v9; // rbx
  int v10; // edi
  volatile signed __int32 *v11; // rbx
  __int64 result; // rax
  volatile signed __int32 *v13; // rbx
  _QWORD v14[3]; // [rsp+30h] [rbp-B8h] BYREF
  __int128 v15; // [rsp+48h] [rbp-A0h]
  __int64 v16; // [rsp+58h] [rbp-90h]
  __int64 v17; // [rsp+60h] [rbp-88h]
  __int128 v18; // [rsp+68h] [rbp-80h]
  _BYTE v19[8]; // [rsp+78h] [rbp-70h] BYREF
  _QWORD v20[11]; // [rsp+80h] [rbp-68h] BYREF
  volatile signed __int32 *v21; // [rsp+D8h] [rbp-10h]

  if ( *(_QWORD *)(a2 + 40) )
  {
    *(_QWORD *)&v15 = *(_QWORD *)(a2 + 32);
    v16 = *(_QWORD *)(a2 + 48);
    (*(void (__fastcall **)(_QWORD *, __int64))(v15 + 8))(v14, a2 + 8);
  }
  else
  {
    v15 = 0;
    v16 = 0;
  }
  v17 = *(_QWORD *)(a2 + 56);
  v18 = 0;
  v8 = *(_QWORD *)(a2 + 72);
  if ( v8 )
    _InterlockedIncrement((volatile signed __int32 *)(v8 + 8));
  v18 = *(_OWORD *)(a2 + 64);
  v9 = *a1;
  v10 = *a4;
  sub_1E5DCD13130(v20, v14);
  v20[9] = *(_QWORD *)(a2 + 80);
  v20[10] = *(_QWORD *)(a2 + 88);
  v21 = *(volatile signed __int32 **)(a2 + 96);
  *(_QWORD *)(a2 + 88) = 0;
  *(_QWORD *)(a2 + 96) = 0;
  sub_1E5DCD1E680(*v9 + 40, (_DWORD)v9 + 8, a3, v10, (__int64)v19, (__int64)(v9 + 26));
  v11 = v21;
  if ( v21 )
  {
    if ( _InterlockedExchangeAdd(v21 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v11)(v11);
      if ( _InterlockedExchangeAdd(v11 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 8LL))(v11);
    }
  }
  result = sub_1E5DCD0DD80((__int64)v20);
  v13 = *((volatile signed __int32 **)&v18 + 1);
  if ( *((_QWORD *)&v18 + 1) )
  {
    result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)&v18 + 1) + 8LL), 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
    {
      result = (**(__int64 (__fastcall ***)(volatile signed __int32 *))v13)(v13);
      if ( _InterlockedExchangeAdd(v13 + 3, 0xFFFFFFFF) == 1 )
        result = (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 8LL))(v13);
    }
  }
  if ( *((_QWORD *)&v15 + 1) )
    return (*(__int64 (__fastcall **)(_QWORD *))v15)(v14);
  return result;
}

