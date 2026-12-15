// RVA 0x11a5f0  size 496 B  kind function
// class -
// symbol sub_1E5DCD1A5F0  category unclassified
// body is Hex-Rays output, unmodified: 0011a5f0.c
// RVA 0x11A5F0  EA 0x1E5DCD1A5F0  size 496
// name sub_1E5DCD1A5F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD1A5F0(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rax
  _DWORD *v7; // rbx
  _DWORD *v8; // rbx
  int v9; // eax
  volatile signed __int32 *v10; // rbx
  __int64 result; // rax
  volatile signed __int32 *v12; // rbx
  _QWORD v13[3]; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v14; // [rsp+48h] [rbp-B8h]
  __int64 v15; // [rsp+58h] [rbp-A8h]
  __int64 v16; // [rsp+60h] [rbp-A0h]
  __int128 v17; // [rsp+68h] [rbp-98h]
  char v18[8]; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v19[11]; // [rsp+80h] [rbp-80h] BYREF
  volatile signed __int32 *v20; // [rsp+D8h] [rbp-28h]
  char v21[8]; // [rsp+E0h] [rbp-20h] BYREF
  _DWORD *v22; // [rsp+E8h] [rbp-18h]
  _BYTE v23[56]; // [rsp+F0h] [rbp-10h] BYREF
  int v24; // [rsp+128h] [rbp+28h]
  char v25[8]; // [rsp+130h] [rbp+30h] BYREF
  char v26[96]; // [rsp+138h] [rbp+38h] BYREF
  char v27[264]; // [rsp+198h] [rbp+98h] BYREF

  if ( *(_QWORD *)(a2 + 40) )
  {
    *(_QWORD *)&v14 = *(_QWORD *)(a2 + 32);
    v15 = *(_QWORD *)(a2 + 48);
    (*(void (__fastcall **)(_QWORD *, __int64))(v14 + 8))(v13, a2 + 8);
  }
  else
  {
    v14 = 0;
    v15 = 0;
  }
  v16 = *(_QWORD *)(a2 + 56);
  v17 = 0;
  v6 = *(_QWORD *)(a2 + 72);
  if ( v6 )
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 8));
  v17 = *(_OWORD *)(a2 + 64);
  v7 = (_DWORD *)*a1;
  sub_1E5DCD13130(v19, v13);
  v19[9] = *(_QWORD *)(a2 + 80);
  v19[10] = *(_QWORD *)(a2 + 88);
  v20 = *(volatile signed __int32 **)(a2 + 96);
  *(_QWORD *)(a2 + 88) = 0;
  *(_QWORD *)(a2 + 96) = 0;
  v22 = v7;
  sub_1E5DCD21540(v23, a3);
  v24 = 0;
  sub_1E5DCD20C50(v25, v18);
  v24 = 1;
  v8 = v22;
  v9 = sub_1E5DCD21460(v23, v27, 0x10000);
  sub_1E5DCD21EF0(*v8 + 40, (_DWORD)v8 + 8, v9, 0, (__int64)v21, (__int64)(v8 + 26));
  sub_1E5DCD15280((__int64)v26);
  sub_1E5DCC20360((__int64)v23);
  v10 = v20;
  if ( v20 )
  {
    if ( _InterlockedExchangeAdd(v20 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v10)(v10);
      if ( _InterlockedExchangeAdd(v10 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 8LL))(v10);
    }
  }
  result = sub_1E5DCD0DD80((__int64)v19);
  v12 = *((volatile signed __int32 **)&v17 + 1);
  if ( *((_QWORD *)&v17 + 1) )
  {
    result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)&v17 + 1) + 8LL), 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
    {
      result = (**(__int64 (__fastcall ***)(volatile signed __int32 *))v12)(v12);
      if ( _InterlockedExchangeAdd(v12 + 3, 0xFFFFFFFF) == 1 )
        result = (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 8LL))(v12);
    }
  }
  if ( *((_QWORD *)&v14 + 1) )
    return (*(__int64 (__fastcall **)(_QWORD *))v14)(v13);
  return result;
}

