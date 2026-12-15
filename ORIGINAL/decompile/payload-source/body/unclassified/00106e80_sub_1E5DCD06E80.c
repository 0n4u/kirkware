// RVA 0x106e80  size 419 B  kind function
// class -
// symbol sub_1E5DCD06E80  category unclassified
// body is Hex-Rays output, unmodified: 00106e80.c
// RVA 0x106E80  EA 0x1E5DCD06E80  size 419
// name sub_1E5DCD06E80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD06E80(unsigned __int64 a1)
{
  _QWORD *v1; // rsi
  __int64 v2; // rbx
  __int64 v3; // rdx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  __int64 v6; // r8
  volatile signed __int32 *v7; // rbx
  _QWORD *v8; // rax
  __int64 v9; // rcx
  volatile signed __int32 *v10; // rdx
  __int64 v11; // r14
  volatile signed __int32 *v12; // rcx
  _QWORD *v13; // rdx
  __int64 v14; // rcx
  _QWORD *v15; // rbx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rax
  volatile signed __int32 *v19; // rcx
  _OWORD v21[3]; // [rsp+20h] [rbp-38h] BYREF

  v1 = (_QWORD *)a1;
  v2 = *(_QWORD *)a1;
  v3 = *(_QWORD *)(*(_QWORD *)a1 + 16LL);
  if ( !v3 || (v4 = *(_DWORD *)(v3 + 8)) == 0 )
LABEL_24:
    sub_1E5DCCD60F0(a1, v3);
  while ( 1 )
  {
    a1 = (unsigned int)(v4 + 1);
    v5 = v4;
    v4 = _InterlockedCompareExchange((volatile signed __int32 *)(v3 + 8), a1, v4);
    if ( v5 == v4 )
      break;
    if ( !v4 )
      goto LABEL_24;
  }
  v6 = *(_QWORD *)(v2 + 8);
  v7 = *(volatile signed __int32 **)(v2 + 16);
  v8 = (_QWORD *)*v1;
  v9 = 0;
  v10 = nullptr;
  if ( v7 )
  {
    v11 = (__int64)(v7 + 3);
    _InterlockedIncrement(v7 + 3);
    v9 = v6;
    v10 = v7;
  }
  else
  {
    v11 = 12;
  }
  v8[39] = v9;
  v12 = (volatile signed __int32 *)v8[40];
  v8[40] = v10;
  if ( v12 && _InterlockedExchangeAdd(v12 + 3, 0xFFFFFFFF) == 1 )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 8LL))(v12);
  if ( v7 )
  {
    if ( _InterlockedExchangeAdd(v7 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v7)(v7);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v11, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 8LL))(v7);
    }
  }
  v13 = (_QWORD *)*v1;
  v21[0] = 0;
  v14 = v13[40];
  if ( v14 )
  {
    *(_QWORD *)&v21[0] = v13[39];
    *((_QWORD *)&v21[0] + 1) = v14;
    _InterlockedIncrement((volatile signed __int32 *)(v14 + 12));
  }
  sub_1E5DCCE1020(v13 + 41, v21);
  v15 = (_QWORD *)*v1;
  sub_1E5DCCF3F00(v21);
  v16 = v1[4];
  if ( v16 )
  {
    *(_QWORD *)&v21[0] = v1[3];
    *((_QWORD *)&v21[0] + 1) = v16;
    _InterlockedIncrement((volatile signed __int32 *)(v16 + 12));
  }
  v17 = *(_QWORD *)&v21[0];
  *(_QWORD *)&v21[0] = v15[119];
  v15[119] = v17;
  v18 = *((_QWORD *)&v21[0] + 1);
  *((_QWORD *)&v21[0] + 1) = v15[120];
  v19 = *((volatile signed __int32 **)&v21[0] + 1);
  v15[120] = v18;
  if ( v19 && _InterlockedExchangeAdd(v19 + 3, 0xFFFFFFFF) == 1 )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 8LL))(v19);
  *(_DWORD *)(*v1 + 972LL) = 0;
  return sub_1E5DCD0C9B0(*v1);
}

