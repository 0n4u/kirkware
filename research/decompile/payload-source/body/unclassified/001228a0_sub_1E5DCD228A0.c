// RVA 0x1228a0  size 512 B  kind function
// class -
// symbol sub_1E5DCD228A0  category unclassified
// body is Hex-Rays output, unmodified: 001228a0.c
// RVA 0x1228A0  EA 0x1E5DCD228A0  size 512
// name sub_1E5DCD228A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCD228A0(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rcx
  __int64 v6; // rax
  void (__fastcall *v7)(_BYTE *, __int64, char *); // rbx
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rax
  volatile signed __int32 *v12; // rbx
  _BYTE v14[24]; // [rsp+20h] [rbp-89h] BYREF
  __int128 v15; // [rsp+38h] [rbp-71h]
  __int64 v16; // [rsp+48h] [rbp-61h]
  __int64 v17; // [rsp+50h] [rbp-59h]
  __int128 v18; // [rsp+58h] [rbp-51h]
  _BYTE v19[24]; // [rsp+68h] [rbp-41h] BYREF
  __int128 v20; // [rsp+80h] [rbp-29h]
  __int64 v21; // [rsp+90h] [rbp-19h]
  __int64 v22; // [rsp+98h] [rbp-11h]
  _BYTE v23[24]; // [rsp+A0h] [rbp-9h] BYREF
  __int64 v24; // [rsp+B8h] [rbp+Fh]
  __int64 v25; // [rsp+C0h] [rbp+17h]
  __int64 v26; // [rsp+C8h] [rbp+1Fh]
  __int64 v27; // [rsp+D0h] [rbp+27h]
  _BYTE v28[24]; // [rsp+D8h] [rbp+2Fh] BYREF
  char v29; // [rsp+110h] [rbp+67h] BYREF

  sub_1E5DCD14270(a1, a2, a3, a3);
  if ( *(_QWORD *)(a2 + 120) )
  {
    *(_QWORD *)&v15 = *(_QWORD *)(a2 + 112);
    v16 = *(_QWORD *)(a2 + 128);
    (*(void (__fastcall **)(_BYTE *, __int64))(v15 + 8))(v14, a2 + 88);
  }
  else
  {
    v15 = 0;
    v16 = 0;
  }
  v5 = *(_QWORD *)(a2 + 136);
  v17 = v5;
  v18 = 0;
  v6 = *(_QWORD *)(a2 + 152);
  if ( v6 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 8));
    v5 = v17;
  }
  v18 = *(_OWORD *)(a2 + 144);
  if ( !*((_QWORD *)&v15 + 1) )
  {
    sub_1E5DCCD6690((__int64)v28);
    sub_1E5DCCFE190((__int64)v28);
  }
  v7 = *(void (__fastcall **)(_BYTE *, __int64, char *))(v5 + 88);
  v8 = (*(__int64 (__fastcall **)(_BYTE *))(v15 + 24))(v14);
  v7(v23, v8, &v29);
  if ( v25 )
  {
    *(_QWORD *)&v20 = v24;
    v21 = v26;
    v24 = 0;
    v26 = 0;
    (*(void (__fastcall **)(_BYTE *, _BYTE *))(v20 + 16))(v19, v23);
    v9 = v21;
  }
  else
  {
    v20 = 0;
    v9 = 0;
    v21 = 0;
  }
  v10 = v27;
  v22 = v27;
  if ( *((_QWORD *)&v20 + 1) )
  {
    v11 = v20;
    a1[10] = v20;
    a1[12] = v9;
    (*(void (__fastcall **)(_QWORD *, _BYTE *))(v11 + 8))(a1 + 7, v19);
    v10 = v22;
  }
  else
  {
    a1[10] = 0;
    a1[11] = 0;
    a1[12] = 0;
  }
  a1[13] = v10;
  a1[14] = 0;
  a1[15] = 0;
  v12 = *((volatile signed __int32 **)&v18 + 1);
  if ( *((_QWORD *)&v18 + 1) )
  {
    _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&v18 + 1) + 8LL));
    v12 = *((volatile signed __int32 **)&v18 + 1);
  }
  a1[14] = v18;
  a1[15] = v12;
  if ( *((_QWORD *)&v20 + 1) )
  {
    (*(void (__fastcall **)(_BYTE *))v20)(v19);
    v12 = *((volatile signed __int32 **)&v18 + 1);
  }
  if ( v12 )
  {
    if ( _InterlockedExchangeAdd(v12 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v12)(v12);
      if ( _InterlockedExchangeAdd(v12 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 8LL))(v12);
    }
  }
  if ( *((_QWORD *)&v15 + 1) )
    (*(void (__fastcall **)(_BYTE *))v15)(v14);
  return a1;
}

