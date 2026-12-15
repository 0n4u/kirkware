// RVA 0x119700  size 594 B  kind function
// class -
// symbol sub_1E5DCD19700  category unclassified
// body is Hex-Rays output, unmodified: 00119700.c
// RVA 0x119700  EA 0x1E5DCD19700  size 594
// name sub_1E5DCD19700
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCD19700(LPCRITICAL_SECTION **a1, _QWORD *a2, __int64 *a3, __int64 a4)
{
  void (__fastcall *v8)(LPVOID *, __int64, char *); // rbx
  __int64 v9; // rax
  LPCRITICAL_SECTION *v10; // rbx
  LPCRITICAL_SECTION **Value; // rax
  _QWORD *v12; // rax
  __int64 v13; // rcx
  _BYTE **v14; // rdx
  volatile signed __int32 *v15; // rdi
  signed __int32 v16; // eax
  _BYTE *v17; // rax
  __int64 v18; // rcx
  LPCRITICAL_SECTION *v19; // rax
  volatile signed __int32 *v20; // rdi
  LPVOID lpMem; // [rsp+20h] [rbp-88h] BYREF
  __int64 v23; // [rsp+28h] [rbp-80h] BYREF
  _BYTE *v24; // [rsp+30h] [rbp-78h]
  volatile signed __int32 *v25; // [rsp+38h] [rbp-70h]
  __int128 v26; // [rsp+40h] [rbp-68h] BYREF
  _QWORD v27[8]; // [rsp+50h] [rbp-58h] BYREF
  char v28; // [rsp+B8h] [rbp+10h] BYREF

  if ( !a2[4] )
  {
    sub_1E5DCCD6690((__int64)&v23);
    sub_1E5DCCFE190((__int64)&v23);
  }
  v8 = *(void (__fastcall **)(LPVOID *, __int64, char *))(a2[6] + 48LL);
  v9 = (*(__int64 (__fastcall **)(_QWORD *))(a2[3] + 24LL))(a2);
  v8(&lpMem, v9, &v28);
  LODWORD(v8) = *(_DWORD *)lpMem;
  operator_delete(lpMem);
  if ( (_DWORD)v8 == 2 )
    goto LABEL_6;
  v10 = *a1;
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
    v23 = *a3;
    v24 = (_BYTE *)a3[1];
    v25 = (volatile signed __int32 *)a3[2];
    v15 = v25;
    a3[1] = 0;
    a3[2] = 0;
    LOBYTE(v16) = (unsigned __int8)sub_1E5DCD07250(&v23);
    if ( v15 )
    {
      v16 = _InterlockedExchangeAdd(v15 + 2, 0xFFFFFFFF);
      if ( v16 == 1 )
      {
        LOBYTE(v16) = (**(__int64 (__fastcall ***)(volatile signed __int32 *))v15)(v15);
        if ( _InterlockedExchangeAdd(v15 + 3, 0xFFFFFFFF) == 1 )
          LOBYTE(v16) = (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 8LL))(v15);
      }
    }
  }
  else
  {
LABEL_6:
    v23 = a4;
    v12 = TlsGetValue(dwTlsIndex);
    if ( v12 )
      v14 = (_BYTE **)v12[1];
    else
      v14 = nullptr;
    v17 = sub_1E5DCCFE090(v13, v14, 56);
    v24 = v17;
    *(_QWORD *)v17 = 0;
    *((_QWORD *)v17 + 1) = sub_1E5DCD1D5F0;
    *((_DWORD *)v17 + 4) = 0;
    *((_QWORD *)v17 + 3) = *a3;
    *((_QWORD *)v17 + 4) = 0;
    *((_QWORD *)v17 + 5) = 0;
    *((_QWORD *)v17 + 4) = a3[1];
    *((_QWORD *)v17 + 5) = a3[2];
    a3[1] = 0;
    a3[2] = 0;
    v25 = (volatile signed __int32 *)v17;
    LOBYTE(v16) = sub_1E5DCCD9840(a1, (__int64)v17);
    v25 = nullptr;
    v24 = nullptr;
    if ( (_BYTE)v16 )
    {
      v26 = 0;
      v19 = a1[1];
      if ( v19 )
        _InterlockedIncrement((volatile signed __int32 *)v19 + 2);
      v26 = *(_OWORD *)a1;
      sub_1E5DCD15E50(v18, v27, a2);
      LOBYTE(v16) = sub_1E5DCD1B040(a2, &v26);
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

