// RVA 0x120350  size 511 B  kind function
// class -
// symbol sub_1E5DCD20350  category unclassified
// body is Hex-Rays output, unmodified: 00120350.c
// RVA 0x120350  EA 0x1E5DCD20350  size 511
// name sub_1E5DCD20350
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCD20350(__int64 a1, _QWORD *a2, __int64 (__fastcall ***a3)(_QWORD, __int64), __int64 a4)
{
  void (__fastcall *v8)(LPVOID *, __int64, __int64 *); // rbx
  __int64 v9; // rax
  LPCRITICAL_SECTION *v10; // rbx
  LPCRITICAL_SECTION **Value; // rax
  __int64 v12; // rdx
  _QWORD *v13; // rax
  __int64 v14; // rcx
  _BYTE **v15; // rdx
  __int64 (__fastcall **v16)(_QWORD, __int64); // rbx
  _BYTE *v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rax
  volatile signed __int32 *v20; // rbx
  LPVOID lpMem; // [rsp+20h] [rbp-88h] BYREF
  __int64 v23; // [rsp+28h] [rbp-80h] BYREF
  _BYTE *v24; // [rsp+30h] [rbp-78h]
  _BYTE *v25; // [rsp+38h] [rbp-70h]
  __int128 v26; // [rsp+40h] [rbp-68h] BYREF
  _QWORD v27[8]; // [rsp+50h] [rbp-58h] BYREF
  __int64 v28; // [rsp+B8h] [rbp+10h] BYREF

  if ( !a2[4] )
  {
    sub_1E5DCCD6690((__int64)&v23);
    sub_1E5DCCFE190((__int64)&v23);
  }
  v8 = *(void (__fastcall **)(LPVOID *, __int64, __int64 *))(a2[6] + 48LL);
  v9 = (*(__int64 (__fastcall **)(_QWORD *))(a2[3] + 24LL))(a2);
  v8(&lpMem, v9, &v28);
  LODWORD(v8) = *(_DWORD *)lpMem;
  operator_delete(lpMem);
  if ( (_DWORD)v8 == 2 )
    goto LABEL_6;
  v10 = *(LPCRITICAL_SECTION **)a1;
  Value = (LPCRITICAL_SECTION **)TlsGetValue(dword_1E5DD76E708);
  if ( !Value )
    goto LABEL_6;
  while ( *Value != v10 )
  {
    Value = (LPCRITICAL_SECTION **)Value[2];
    if ( !Value )
      goto LABEL_6;
  }
  if ( Value[1] )
  {
    v16 = *a3;
    *a3 = nullptr;
    if ( v16 )
    {
      v28 = 0;
      LOBYTE(v12) = 1;
      LOBYTE(Value) = (*v16)(v16, v12);
    }
  }
  else
  {
LABEL_6:
    v23 = a4;
    v13 = TlsGetValue(dwTlsIndex);
    if ( v13 )
      v15 = (_BYTE **)v13[1];
    else
      v15 = nullptr;
    v17 = sub_1E5DCCFE090(v14, v15, 40);
    v24 = v17;
    *(_QWORD *)v17 = 0;
    *((_QWORD *)v17 + 1) = sub_1E5DCD0F240;
    *((_DWORD *)v17 + 4) = 0;
    *((_QWORD *)v17 + 3) = *a3;
    *a3 = nullptr;
    v25 = v17;
    LOBYTE(Value) = sub_1E5DCCD9840((LPCRITICAL_SECTION **)a1, (__int64)v17);
    v25 = nullptr;
    v24 = nullptr;
    if ( (_BYTE)Value )
    {
      v26 = 0;
      v19 = *(_QWORD *)(a1 + 8);
      if ( v19 )
        _InterlockedIncrement((volatile signed __int32 *)(v19 + 8));
      v26 = *(_OWORD *)a1;
      sub_1E5DCD15E50(v18, v27, a2);
      LOBYTE(Value) = sub_1E5DCD1B040((__int64)a2, &v26);
      if ( v27[4] )
        LOBYTE(Value) = (*(__int64 (__fastcall **)(_QWORD *))v27[3])(v27);
      v20 = *((volatile signed __int32 **)&v26 + 1);
      if ( *((_QWORD *)&v26 + 1) )
      {
        LODWORD(Value) = _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)&v26 + 1) + 8LL), 0xFFFFFFFF);
        if ( (_DWORD)Value == 1 )
        {
          LOBYTE(Value) = (**(__int64 (__fastcall ***)(volatile signed __int32 *))v20)(v20);
          if ( _InterlockedExchangeAdd(v20 + 3, 0xFFFFFFFF) == 1 )
            LOBYTE(Value) = (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 8LL))(v20);
        }
      }
    }
  }
  return (char)Value;
}

