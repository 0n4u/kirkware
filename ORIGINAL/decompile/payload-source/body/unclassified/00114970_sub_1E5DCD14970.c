// RVA 0x114970  size 409 B  kind function
// class -
// symbol sub_1E5DCD14970  category unclassified
// body is Hex-Rays output, unmodified: 00114970.c
// RVA 0x114970  EA 0x1E5DCD14970  size 409
// name sub_1E5DCD14970
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCD14970(__int64 a1, _QWORD *a2, __int128 *a3)
{
  __int64 v6; // r14
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax
  volatile signed __int32 *v10; // rbx
  _QWORD v11[3]; // [rsp+20h] [rbp-E0h] BYREF
  __int128 v12; // [rsp+38h] [rbp-C8h]
  __int64 v13; // [rsp+48h] [rbp-B8h]
  __int64 v14; // [rsp+50h] [rbp-B0h]
  _BYTE v15[160]; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v16; // [rsp+F8h] [rbp-8h] BYREF
  __int128 v17; // [rsp+108h] [rbp+8h] BYREF
  __int64 v18; // [rsp+118h] [rbp+18h]
  int v19; // [rsp+120h] [rbp+20h]
  char v20; // [rsp+124h] [rbp+24h] BYREF
  __int64 v21; // [rsp+128h] [rbp+28h]

  v6 = *(_QWORD *)(a1 + 488);
  sub_1E5DCD0E210((__int64)v15, a2);
  v16 = 0;
  v9 = *(_QWORD *)(a1 + 480);
  if ( v9 )
    _InterlockedIncrement((volatile signed __int32 *)(v9 + 8));
  v16 = *(_OWORD *)(a1 + 472);
  v17 = *a3;
  v18 = *((_QWORD *)a3 + 2);
  v19 = *((_DWORD *)a3 + 6);
  v21 = v6;
  if ( *(_BYTE *)(a1 + 464) )
  {
    if ( *(_QWORD *)(a1 + 368) )
    {
      *(_QWORD *)&v12 = *(_QWORD *)(a1 + 360);
      v13 = *(_QWORD *)(a1 + 376);
      (*(void (__fastcall **)(_QWORD *, __int64))(v12 + 8))(v11, a1 + 336);
    }
    else
    {
      v12 = 0;
      v13 = 0;
    }
    v14 = *(_QWORD *)(a1 + 384);
    sub_1E5DCD1A9E0(v11, v15);
    if ( *((_QWORD *)&v12 + 1) )
      (*(void (__fastcall **)(_QWORD *))v12)(v11);
  }
  else
  {
    v11[0] = &v16;
    v11[1] = v15;
    v11[2] = &v17;
    *(_QWORD *)&v12 = &v20;
    sub_1E5DCD16280(v8, v7, v11);
  }
  v10 = *((volatile signed __int32 **)&v16 + 1);
  if ( *((_QWORD *)&v16 + 1) )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)&v16 + 1) + 8LL), 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v10)(v10);
      if ( _InterlockedExchangeAdd(v10 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 8LL))(v10);
    }
  }
  sub_1E5DCD10700((__int64)v15);
  sub_1E5DCD10700((__int64)a2);
}

