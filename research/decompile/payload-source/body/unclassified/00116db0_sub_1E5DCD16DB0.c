// RVA 0x116db0  size 343 B  kind function
// class -
// symbol sub_1E5DCD16DB0  category unclassified
// body is Hex-Rays output, unmodified: 00116db0.c
// RVA 0x116DB0  EA 0x1E5DCD16DB0  size 343
// name sub_1E5DCD16DB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD16DB0(unsigned __int64 a1, __int64 a2, __int64 a3, char a4)
{
  _QWORD *v7; // rsi
  _QWORD *v8; // r13
  __int64 v9; // rdx
  signed __int32 v10; // eax
  signed __int32 v11; // ett
  __int64 v12; // rdi
  volatile signed __int32 *v13; // rbx
  volatile signed __int32 *v14; // rbx
  _QWORD *v16; // [rsp+20h] [rbp-A9h] BYREF
  __int128 v17; // [rsp+28h] [rbp-A1h]
  _QWORD v18[3]; // [rsp+38h] [rbp-91h] BYREF
  __int128 v19; // [rsp+50h] [rbp-79h]
  __int64 v20; // [rsp+60h] [rbp-69h]
  __int64 v21; // [rsp+68h] [rbp-61h]
  char v22; // [rsp+70h] [rbp-59h]
  char v23[8]; // [rsp+78h] [rbp-51h] BYREF
  _QWORD v24[11]; // [rsp+80h] [rbp-49h] BYREF
  volatile signed __int32 *v25; // [rsp+D8h] [rbp+Fh]
  __int64 v26; // [rsp+E0h] [rbp+17h]
  __int64 v27; // [rsp+E8h] [rbp+1Fh]
  char v28; // [rsp+F0h] [rbp+27h]
  int v29; // [rsp+130h] [rbp+67h] BYREF

  v7 = (_QWORD *)a1;
  v8 = (_QWORD *)(a1 + 128);
  v17 = 0;
  v9 = *(_QWORD *)(a1 + 16);
  if ( !v9 || (v10 = *(_DWORD *)(v9 + 8)) == 0 )
LABEL_11:
    sub_1E5DCCD60F0(a1, v9);
  while ( 1 )
  {
    a1 = (unsigned int)(v10 + 1);
    v11 = v10;
    v10 = _InterlockedCompareExchange((volatile signed __int32 *)(v9 + 8), a1, v10);
    if ( v11 == v10 )
      break;
    if ( !v10 )
      goto LABEL_11;
  }
  v12 = v7[1];
  v13 = (volatile signed __int32 *)v7[2];
  v18[2] = v7;
  v17 = 0;
  v20 = a2;
  v21 = a3;
  v22 = a4;
  sub_1E5DCD13130(v24, v7 + 5);
  v24[9] = v7;
  v24[10] = v12;
  v25 = v13;
  v19 = 0;
  v26 = a2;
  v27 = a3;
  v28 = a4;
  v18[0] = a2;
  v18[1] = a3;
  v29 = 0;
  v16 = v8;
  ((void (__fastcall *)(_QWORD **, char *, _QWORD *, int *))sub_1E5DCD1A430)(&v16, v23, v18, &v29);
  v14 = v25;
  if ( v25 )
  {
    if ( _InterlockedExchangeAdd(v25 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v14)(v14);
      if ( _InterlockedExchangeAdd(v14 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 8LL))(v14);
    }
  }
  return sub_1E5DCD0DD80((__int64)v24);
}

