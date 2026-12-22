// RVA 0x10f6a0  size 324 B  kind function
// class -
// symbol sub_1E5DCD0F6A0  category unclassified
// body is Hex-Rays output, unmodified: 0010f6a0.c
// RVA 0x10F6A0  EA 0x1E5DCD0F6A0  size 324
// name sub_1E5DCD0F6A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD0F6A0(unsigned __int64 a1)
{
  _QWORD *v1; // rsi
  _QWORD *v2; // rbp
  __int64 v3; // rdx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  __int64 v6; // rdi
  volatile signed __int32 *v7; // rbx
  volatile signed __int32 *v8; // rbx
  _QWORD v10[3]; // [rsp+30h] [rbp-A8h] BYREF
  __int128 v11; // [rsp+48h] [rbp-90h]
  char v12[8]; // [rsp+58h] [rbp-80h] BYREF
  _BYTE v13[72]; // [rsp+60h] [rbp-78h] BYREF
  _QWORD *v14; // [rsp+A8h] [rbp-30h]
  __int64 v15; // [rsp+B0h] [rbp-28h]
  volatile signed __int32 *v16; // [rsp+B8h] [rbp-20h]
  int v17; // [rsp+E0h] [rbp+8h] BYREF
  _QWORD *v18; // [rsp+E8h] [rbp+10h] BYREF

  v1 = (_QWORD *)a1;
  v2 = (_QWORD *)(a1 + 128);
  v3 = *(_QWORD *)(a1 + 16);
  if ( !v3 || (v4 = *(_DWORD *)(v3 + 8)) == 0 )
LABEL_11:
    sub_1E5DCCD60F0(a1, v3);
  while ( 1 )
  {
    a1 = (unsigned int)(v4 + 1);
    v5 = v4;
    v4 = _InterlockedCompareExchange((volatile signed __int32 *)(v3 + 8), a1, v4);
    if ( v5 == v4 )
      break;
    if ( !v4 )
      goto LABEL_11;
  }
  v6 = v1[1];
  v7 = (volatile signed __int32 *)v1[2];
  v10[2] = v1;
  sub_1E5DCD13130(v13, v1 + 5);
  v14 = v1;
  v15 = v6;
  v16 = v7;
  v11 = 0;
  v10[0] = v1[66];
  v10[1] = v1[67] - v10[0];
  v17 = 0;
  v18 = v2;
  ((void (__fastcall *)(_QWORD **, char *, _QWORD *, int *, _QWORD, _QWORD))sub_1E5DCD15350)(&v18, v12, v10, &v17, 0, 0);
  v8 = v16;
  if ( v16 )
  {
    if ( _InterlockedExchangeAdd(v16 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v8)(v8);
      if ( _InterlockedExchangeAdd(v8 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 8LL))(v8);
    }
  }
  return sub_1E5DCD0DD80((__int64)v13);
}

