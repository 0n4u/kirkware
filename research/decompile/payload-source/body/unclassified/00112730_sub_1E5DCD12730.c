// RVA 0x112730  size 340 B  kind function
// class -
// symbol sub_1E5DCD12730  category unclassified
// body is Hex-Rays output, unmodified: 00112730.c
// RVA 0x112730  EA 0x1E5DCD12730  size 340
// name sub_1E5DCD12730
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCD12730(__int64 a1)
{
  _QWORD *v1; // rsi
  __int64 v2; // rbp
  __int64 v3; // rdx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  __int64 v6; // rdi
  volatile signed __int32 *v7; // rbx
  volatile signed __int32 *v8; // rbx
  _QWORD v9[3]; // [rsp+30h] [rbp-A8h] BYREF
  __int128 v10; // [rsp+48h] [rbp-90h]
  char v11[8]; // [rsp+58h] [rbp-80h] BYREF
  _BYTE v12[72]; // [rsp+60h] [rbp-78h] BYREF
  _QWORD *v13; // [rsp+A8h] [rbp-30h]
  __int64 v14; // [rsp+B0h] [rbp-28h]
  volatile signed __int32 *v15; // [rsp+B8h] [rbp-20h]
  int v16; // [rsp+E0h] [rbp+8h] BYREF
  __int64 v17; // [rsp+E8h] [rbp+10h] BYREF

  v1 = (_QWORD *)a1;
  if ( !*(_BYTE *)(a1 + 785) )
  {
    *(_BYTE *)(a1 + 785) = 1;
    v2 = a1 + 112;
    v3 = *(_QWORD *)(a1 + 16);
    if ( !v3 || (v4 = *(_DWORD *)(v3 + 8)) == 0 )
LABEL_13:
      sub_1E5DCCD60F0(a1, v3);
    while ( 1 )
    {
      a1 = (unsigned int)(v4 + 1);
      v5 = v4;
      v4 = _InterlockedCompareExchange((volatile signed __int32 *)(v3 + 8), a1, v4);
      if ( v5 == v4 )
        break;
      if ( !v4 )
        goto LABEL_13;
    }
    v6 = v1[1];
    v7 = (volatile signed __int32 *)v1[2];
    v9[2] = v1;
    sub_1E5DCD13130(v12, v1 + 5);
    v13 = v1;
    v14 = v6;
    v15 = v7;
    v10 = 0;
    v9[0] = v1[93];
    v9[1] = v1[94] - v9[0];
    v16 = 0;
    v17 = v2;
    ((void (__fastcall *)(__int64 *, char *, _QWORD *, int *, _QWORD, _QWORD))sub_1E5DCD17E10)(
      &v17,
      v11,
      v9,
      &v16,
      0,
      0);
    v8 = v15;
    if ( v15 && _InterlockedExchangeAdd(v15 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v8)(v8);
      if ( _InterlockedExchangeAdd(v8 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 8LL))(v8);
    }
    sub_1E5DCD0DD80((__int64)v12);
  }
}

