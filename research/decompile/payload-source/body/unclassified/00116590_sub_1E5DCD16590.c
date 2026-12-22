// RVA 0x116590  size 602 B  kind function
// class -
// symbol sub_1E5DCD16590  category unclassified
// body is Hex-Rays output, unmodified: 00116590.c
// RVA 0x116590  EA 0x1E5DCD16590  size 602
// name sub_1E5DCD16590
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCD16590(__int64 a1, __int64 a2)
{
  __int64 v4; // rdx
  signed __int32 v5; // eax
  signed __int32 v6; // ett
  __int64 v7; // rcx
  volatile signed __int32 *v8; // rbx
  void (__fastcall *v9)(_QWORD *, __int128 *); // rax
  void (__fastcall *v10)(_QWORD *, _QWORD); // rbx
  _QWORD *Value; // rax
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int128 v17; // [rsp+20h] [rbp-59h] BYREF
  __int128 v18; // [rsp+30h] [rbp-49h]
  __int128 v19; // [rsp+40h] [rbp-39h] BYREF
  __int128 v20; // [rsp+50h] [rbp-29h]
  _QWORD v21[3]; // [rsp+60h] [rbp-19h] BYREF
  _QWORD v22[4]; // [rsp+78h] [rbp-1h] BYREF
  __int64 v23; // [rsp+98h] [rbp+1Fh]
  __int64 v24; // [rsp+A0h] [rbp+27h]
  void (__fastcall **v25)(_QWORD, _QWORD); // [rsp+E0h] [rbp+67h] BYREF
  __int128 *v26; // [rsp+E8h] [rbp+6Fh]

  v21[1] = a2;
  v21[2] = a2;
  sub_1E5DCD04700(v22, (_QWORD *)(a2 + 96));
  v19 = *(_OWORD *)(a2 + 80);
  *(_QWORD *)(a2 + 80) = 0;
  *(_QWORD *)(a2 + 88) = 0;
  v20 = *(_OWORD *)(a2 + 56);
  v21[0] = &v19;
  sub_1E5DCD164C0((__int64)v21);
  if ( a1 )
  {
    if ( v23 )
    {
      v9 = *(void (__fastcall **)(_QWORD *, __int128 *))(v24 + 24);
      if ( v9 )
      {
        *(_QWORD *)&v17 = sub_1E5DCD1E0A0;
        *((_QWORD *)&v17 + 1) = &v19;
        v9(v22, &v17);
      }
      else
      {
        v10 = *(void (__fastcall **)(_QWORD *, _QWORD))(v24 + 16);
        v17 = v19;
        v19 = 0;
        v18 = v20;
        v26 = &v17;
        Value = TlsGetValue(dwTlsIndex);
        if ( Value )
          v13 = Value[1];
        else
          v13 = 0;
        v14 = sub_1E5DCD1E200(v12, v13, 48);
        *(_QWORD *)(v14 + 8) = 0;
        *(_QWORD *)(v14 + 16) = 0;
        *(_OWORD *)(v14 + 8) = v17;
        v17 = 0;
        *(_OWORD *)(v14 + 24) = v18;
        *(_QWORD *)v14 = sub_1E5DCD1E9E0;
        v25 = (void (__fastcall **)(_QWORD, _QWORD))v14;
        v15 = *((_QWORD *)&v17 + 1);
        if ( *((_QWORD *)&v17 + 1)
          && _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)&v17 + 1) + 12LL), 0xFFFFFFFF) == 1 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 8LL))(v15);
        }
        v10(v22, &v25);
        if ( v25 )
          (*v25)(v25, 0);
      }
    }
    else if ( !(_DWORD)v20 )
    {
      v17 = 0;
      v4 = *((_QWORD *)&v19 + 1);
      if ( *((_QWORD *)&v19 + 1) && (v5 = *(_DWORD *)(*((_QWORD *)&v19 + 1) + 8LL)) != 0 )
      {
        while ( 1 )
        {
          v6 = v5;
          v5 = _InterlockedCompareExchange((volatile signed __int32 *)(v4 + 8), v5 + 1, v5);
          if ( v6 == v5 )
            break;
          if ( !v5 )
            goto LABEL_8;
        }
        v7 = v19;
        v17 = v19;
      }
      else
      {
LABEL_8:
        v7 = v17;
      }
      if ( v7 )
        (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v7 + 8LL))(v7, &v17);
      v8 = *((volatile signed __int32 **)&v17 + 1);
      if ( *((_QWORD *)&v17 + 1) )
      {
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)&v17 + 1) + 8LL), 0xFFFFFFFF) == 1 )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v8)(v8);
          if ( _InterlockedExchangeAdd(v8 + 3, 0xFFFFFFFF) == 1 )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 8LL))(v8);
        }
      }
    }
  }
  v16 = *((_QWORD *)&v19 + 1);
  if ( *((_QWORD *)&v19 + 1)
    && _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)&v19 + 1) + 12LL), 0xFFFFFFFF) == 1 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 8LL))(v16);
  }
  if ( v23 )
    (*(void (__fastcall **)(_QWORD *))v22[3])(v22);
  sub_1E5DCD164C0((__int64)v21);
}

