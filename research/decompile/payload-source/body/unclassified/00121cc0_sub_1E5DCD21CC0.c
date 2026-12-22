// RVA 0x121cc0  size 542 B  kind function
// class -
// symbol sub_1E5DCD21CC0  category unclassified
// body is Hex-Rays output, unmodified: 00121cc0.c
// RVA 0x121CC0  EA 0x1E5DCD21CC0  size 542
// name sub_1E5DCD21CC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCD21CC0(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  void (__fastcall *v8)(LPVOID *, __int64, char *); // rbx
  __int64 v9; // rax
  LPCRITICAL_SECTION *v10; // rbx
  LPCRITICAL_SECTION **Value; // rax
  _QWORD *v12; // rax
  __int64 v13; // rcx
  _BYTE **v14; // rdx
  unsigned __int64 v15; // r8
  signed __int32 v16; // eax
  _BYTE *v17; // rdi
  __int64 v18; // rcx
  __int64 v19; // rax
  volatile signed __int32 *v20; // rbx
  __int64 v22; // [rsp+20h] [rbp-69h] BYREF
  _BYTE *v23; // [rsp+28h] [rbp-61h]
  __int64 v24; // [rsp+30h] [rbp-59h]
  LPVOID lpMem; // [rsp+38h] [rbp-51h] BYREF
  __int128 v26; // [rsp+40h] [rbp-49h] BYREF
  _QWORD v27[8]; // [rsp+50h] [rbp-39h] BYREF
  __int64 *v28; // [rsp+90h] [rbp+7h]
  __int128 v29; // [rsp+A8h] [rbp+1Fh] BYREF
  unsigned __int64 v30; // [rsp+B8h] [rbp+2Fh]
  char v31; // [rsp+F8h] [rbp+6Fh] BYREF

  if ( !a2[4] )
  {
    sub_1E5DCCD6690((__int64)&v22);
    sub_1E5DCCFE190((__int64)&v22);
  }
  v8 = *(void (__fastcall **)(LPVOID *, __int64, char *))(a2[6] + 48LL);
  v9 = (*(__int64 (__fastcall **)(_QWORD *))(a2[3] + 24LL))(a2);
  v8(&lpMem, v9, &v31);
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
    sub_1E5DCD20C50(&v26, (_QWORD *)a3);
    v29 = *(_OWORD *)(a3 + 104);
    v30 = *(_QWORD *)(a3 + 120);
    v15 = v30;
    *((_BYTE *)v28 + 785) = 0;
    sub_1E5DCD148F0(v28, (__int64)&v29, v15);
    LOBYTE(v16) = sub_1E5DCD15280((__int64)&v26 + 8);
  }
  else
  {
LABEL_6:
    v22 = a4;
    v12 = TlsGetValue(dwTlsIndex);
    if ( v12 )
      v14 = (_BYTE **)v12[1];
    else
      v14 = nullptr;
    v17 = sub_1E5DCCFE090(v13, v14, 160);
    v23 = v17;
    *(_QWORD *)v17 = 0;
    *((_QWORD *)v17 + 1) = sub_1E5DCD227D0;
    *((_DWORD *)v17 + 4) = 0;
    sub_1E5DCD20C50((_QWORD *)v17 + 3, (_QWORD *)a3);
    *((_OWORD *)v17 + 8) = *(_OWORD *)(a3 + 104);
    *((_QWORD *)v17 + 18) = *(_QWORD *)(a3 + 120);
    LOBYTE(v16) = sub_1E5DCCD9840((LPCRITICAL_SECTION **)a1, (__int64)v17);
    v24 = 0;
    v23 = nullptr;
    if ( (_BYTE)v16 )
    {
      v26 = 0;
      v19 = *(_QWORD *)(a1 + 8);
      if ( v19 )
        _InterlockedIncrement((volatile signed __int32 *)(v19 + 8));
      v26 = *(_OWORD *)a1;
      sub_1E5DCD15E50(v18, v27, a2);
      LOBYTE(v16) = sub_1E5DCD1B040((__int64)a2, &v26);
      if ( v27[4] )
        LOBYTE(v16) = (*(__int64 (__fastcall **)(_QWORD *))v27[3])(v27);
      v20 = *((volatile signed __int32 **)&v26 + 1);
      if ( *((_QWORD *)&v26 + 1) )
      {
        v16 = _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)&v26 + 1) + 8LL), 0xFFFFFFFF);
        if ( v16 == 1 )
        {
          LOBYTE(v16) = (**(__int64 (__fastcall ***)(volatile signed __int32 *))v20)(v20);
          if ( _InterlockedExchangeAdd(v20 + 3, 0xFFFFFFFF) == 1 )
            LOBYTE(v16) = (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 8LL))(v20);
        }
      }
    }
  }
  return v16;
}

