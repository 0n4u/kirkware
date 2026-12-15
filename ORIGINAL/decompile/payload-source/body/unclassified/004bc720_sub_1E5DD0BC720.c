// RVA 0x4bc720  size 858 B  kind function
// class -
// symbol sub_1E5DD0BC720  category unclassified
// body is Hex-Rays output, unmodified: 004bc720.c
// RVA 0x4BC720  EA 0x1E5DD0BC720  size 858
// name sub_1E5DD0BC720
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD0BC720(__int64 a1, _QWORD *a2, __int64 a3, int a4)
{
  __int64 v7; // rax
  __int64 v8; // rdx
  int v9; // ett
  __int128 v10; // kr00_16
  volatile signed __int32 *v11; // rsi
  volatile signed __int32 *v12; // rbx
  __int128 *v13; // rdx
  __int64 v14; // rbx
  __int64 v15; // rbx
  void *v16; // rcx
  volatile signed __int32 *v17; // rcx
  unsigned __int64 v18; // rdx
  unsigned __int64 v19; // rdx
  char *v20; // rcx
  unsigned __int64 v21; // rdx
  char *v22; // r8
  char *v23; // rcx
  __int128 v25; // [rsp+30h] [rbp-59h] BYREF
  __int128 v26; // [rsp+40h] [rbp-49h]
  __int128 v27; // [rsp+50h] [rbp-39h] BYREF
  __int128 *v28; // [rsp+60h] [rbp-29h]
  _QWORD *v29; // [rsp+68h] [rbp-21h]
  __int64 v30; // [rsp+70h] [rbp-19h]
  __int64 v31; // [rsp+78h] [rbp-11h]
  __int128 v32; // [rsp+80h] [rbp-9h] BYREF
  size_t v33; // [rsp+90h] [rbp+7h]
  unsigned __int64 v34; // [rsp+98h] [rbp+Fh]

  v29 = a2;
  v31 = a3;
  v32 = 0;
  v33 = 0;
  v34 = 15;
  LOBYTE(v32) = 0;
  LOBYTE(v7) = (unsigned __int8)sub_1E5DD0BBE30(
                                  a1,
                                  (void (__stdcall *)(PADDRINFOA))&v27,
                                  (const CHAR *)a3,
                                  a4,
                                  (__int64)&v32);
  v26 = 0;
  v8 = a2[1];
  if ( v8 )
  {
    LODWORD(v7) = *(_DWORD *)(v8 + 8);
    if ( (_DWORD)v7 )
    {
      while ( 1 )
      {
        v9 = v7;
        LODWORD(v7) = _InterlockedCompareExchange((volatile signed __int32 *)(v8 + 8), v7 + 1, v7);
        if ( v9 == (_DWORD)v7 )
          break;
        if ( !(_DWORD)v7 )
          goto LABEL_7;
      }
      *(_QWORD *)&v26 = *a2;
      v7 = a2[1];
      *((_QWORD *)&v26 + 1) = v7;
    }
  }
LABEL_7:
  if ( (_QWORD)v26 )
  {
    v25 = 0;
    if ( *((_QWORD *)&v27 + 1) )
      _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&v27 + 1) + 8LL));
    v25 = v27;
    v28 = &v25;
    if ( (unsigned int)sub_1E5DD0A02C8(a1 + 80) )
      sub_1E5DD0A0268(5);
    if ( *(_DWORD *)(a1 + 156) == 0x7FFFFFFF )
    {
      *(_DWORD *)(a1 + 156) = 2147483646;
      sub_1E5DD0A0268(6);
    }
    v10 = v25;
    v25 = 0;
    *(_QWORD *)(a1 + 64) = v10;
    v11 = *(volatile signed __int32 **)(a1 + 72);
    *(_QWORD *)(a1 + 72) = *((_QWORD *)&v10 + 1);
    if ( v11 )
    {
      if ( _InterlockedExchangeAdd(v11 + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v11)(v11);
        if ( _InterlockedExchangeAdd(v11 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 8LL))(v11);
      }
    }
    sub_1E5DD0A02D0(a1 + 80);
    v12 = *((volatile signed __int32 **)&v25 + 1);
    if ( *((_QWORD *)&v25 + 1) )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)&v25 + 1) + 8LL), 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v12)(v12);
        if ( _InterlockedExchangeAdd(v12 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 8LL))(v12);
      }
    }
    v30 = a1 + 192;
    if ( (unsigned int)sub_1E5DD0A02C8(a1 + 192) )
      sub_1E5DD0A0268(5);
    if ( *(_DWORD *)(a1 + 268) == 0x7FFFFFFF )
    {
      *(_DWORD *)(a1 + 268) = 2147483646;
      sub_1E5DD0A0268(6);
    }
    if ( (__int128 *)(a1 + 160) != &v32 )
    {
      v13 = &v32;
      if ( v34 > 0xF )
        v13 = (__int128 *)v32;
      sub_1E5DCC2A700(a1 + 160, v13, v33);
    }
    sub_1E5DD0A02D0(a1 + 192);
    LOBYTE(v7) = *(_BYTE *)(a1 + 272);
    *(_BYTE *)(a1 + 272) = 1;
  }
  if ( *((_QWORD *)&v26 + 1) )
  {
    LODWORD(v7) = _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)&v26 + 1) + 8LL), 0xFFFFFFFF);
    if ( (_DWORD)v7 == 1 )
    {
      v14 = *((_QWORD *)&v26 + 1);
      (***((void (__fastcall ****)(_QWORD))&v26 + 1))(*((_QWORD *)&v26 + 1));
      LODWORD(v7) = _InterlockedExchangeAdd((volatile signed __int32 *)(v14 + 12), 0xFFFFFFFF);
      if ( (_DWORD)v7 == 1 )
        LOBYTE(v7) = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)&v26 + 1) + 8LL))(*((_QWORD *)&v26 + 1));
    }
  }
  if ( *((_QWORD *)&v27 + 1) )
  {
    LODWORD(v7) = _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)&v27 + 1) + 8LL), 0xFFFFFFFF);
    if ( (_DWORD)v7 == 1 )
    {
      v15 = *((_QWORD *)&v27 + 1);
      (***((void (__fastcall ****)(_QWORD))&v27 + 1))(*((_QWORD *)&v27 + 1));
      LODWORD(v7) = _InterlockedExchangeAdd((volatile signed __int32 *)(v15 + 12), 0xFFFFFFFF);
      if ( (_DWORD)v7 == 1 )
        LOBYTE(v7) = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)&v27 + 1) + 8LL))(*((_QWORD *)&v27 + 1));
    }
  }
  if ( v34 > 0xF )
  {
    v16 = (void *)v32;
    if ( v34 + 1 >= 0x1000 )
    {
      v16 = *(void **)(v32 - 8);
      if ( (unsigned __int64)(v32 - (_QWORD)v16 - 8) > 0x1F )
        sub_1E5DD0C1FF4(v16, v34 + 40);
    }
    LOBYTE(v7) = operator_delete(v16);
  }
  v17 = (volatile signed __int32 *)a2[1];
  if ( v17 && _InterlockedExchangeAdd(v17 + 3, 0xFFFFFFFF) == 1 )
    LOBYTE(v7) = (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 8LL))(v17);
  v18 = *(_QWORD *)(a3 + 24);
  if ( v18 > 0xF )
  {
    v19 = v18 + 1;
    v20 = *(char **)a3;
    if ( v19 >= 0x1000 )
    {
      v21 = v19 + 39;
      v22 = *((char **)v20 - 1);
      v23 = (char *)(v20 - v22);
      if ( (unsigned __int64)(v23 - 8) > 0x1F )
        sub_1E5DD0C1FF4(v23, v21);
      v20 = v22;
    }
    LOBYTE(v7) = operator_delete(v20);
  }
  *(_QWORD *)(a3 + 16) = 0;
  *(_QWORD *)(a3 + 24) = 15;
  *(_BYTE *)a3 = 0;
  return v7;
}

