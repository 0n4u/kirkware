// RVA 0x121a00  size 531 B  kind function
// class -
// symbol sub_1E5DCD21A00  category unclassified
// body is Hex-Rays output, unmodified: 00121a00.c
// RVA 0x121A00  EA 0x1E5DCD21A00  size 531
// name sub_1E5DCD21A00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCD21A00(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  void (__fastcall *v8)(LPVOID *, __int64, char *); // rbx
  __int64 v9; // rax
  LPCRITICAL_SECTION *v10; // rbx
  LPCRITICAL_SECTION **Value; // rax
  _QWORD *v12; // rax
  __int64 v13; // rcx
  _BYTE **v14; // rdx
  signed __int32 v15; // eax
  _BYTE *v16; // rdi
  __int64 v17; // rcx
  __int64 v18; // rax
  volatile signed __int32 *v19; // rbx
  __int64 v21; // [rsp+20h] [rbp-69h] BYREF
  _BYTE *v22; // [rsp+28h] [rbp-61h]
  __int64 v23; // [rsp+30h] [rbp-59h]
  LPVOID lpMem; // [rsp+38h] [rbp-51h] BYREF
  __int128 v25; // [rsp+40h] [rbp-49h] BYREF
  _QWORD v26[8]; // [rsp+50h] [rbp-39h] BYREF
  __int64 v27[3]; // [rsp+90h] [rbp+7h] BYREF
  __int128 v28; // [rsp+A8h] [rbp+1Fh] BYREF
  unsigned __int64 v29; // [rsp+B8h] [rbp+2Fh]
  char v30; // [rsp+F8h] [rbp+6Fh] BYREF

  if ( !a2[4] )
  {
    sub_1E5DCCD6690((__int64)&v21);
    sub_1E5DCCFE190((__int64)&v21);
  }
  v8 = *(void (__fastcall **)(LPVOID *, __int64, char *))(a2[6] + 48LL);
  v9 = (*(__int64 (__fastcall **)(_QWORD *))(a2[3] + 24LL))(a2);
  v8(&lpMem, v9, &v30);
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
    sub_1E5DCD20070(&v25, (_QWORD *)a3);
    v28 = *(_OWORD *)(a3 + 104);
    v29 = *(_QWORD *)(a3 + 120);
    sub_1E5DCD0F7F0(v27, &v28, v29);
    LOBYTE(v15) = sub_1E5DCD13390((__int64)&v25 + 8);
  }
  else
  {
LABEL_6:
    v21 = a4;
    v12 = TlsGetValue(dwTlsIndex);
    if ( v12 )
      v14 = (_BYTE **)v12[1];
    else
      v14 = nullptr;
    v16 = sub_1E5DCCFE090(v13, v14, 160);
    v22 = v16;
    *(_QWORD *)v16 = 0;
    *((_QWORD *)v16 + 1) = sub_1E5DCD22420;
    *((_DWORD *)v16 + 4) = 0;
    sub_1E5DCD20070((_QWORD *)v16 + 3, (_QWORD *)a3);
    *((_OWORD *)v16 + 8) = *(_OWORD *)(a3 + 104);
    *((_QWORD *)v16 + 18) = *(_QWORD *)(a3 + 120);
    LOBYTE(v15) = sub_1E5DCCD9840((LPCRITICAL_SECTION **)a1, (__int64)v16);
    v23 = 0;
    v22 = nullptr;
    if ( (_BYTE)v15 )
    {
      v25 = 0;
      v18 = *(_QWORD *)(a1 + 8);
      if ( v18 )
        _InterlockedIncrement((volatile signed __int32 *)(v18 + 8));
      v25 = *(_OWORD *)a1;
      sub_1E5DCD15E50(v17, v26, a2);
      LOBYTE(v15) = sub_1E5DCD1B040((__int64)a2, &v25);
      if ( v26[4] )
        LOBYTE(v15) = (*(__int64 (__fastcall **)(_QWORD *))v26[3])(v26);
      v19 = *((volatile signed __int32 **)&v25 + 1);
      if ( *((_QWORD *)&v25 + 1) )
      {
        v15 = _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)&v25 + 1) + 8LL), 0xFFFFFFFF);
        if ( v15 == 1 )
        {
          LOBYTE(v15) = (**(__int64 (__fastcall ***)(volatile signed __int32 *))v19)(v19);
          if ( _InterlockedExchangeAdd(v19 + 3, 0xFFFFFFFF) == 1 )
            LOBYTE(v15) = (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 8LL))(v19);
        }
      }
    }
  }
  return v15;
}

