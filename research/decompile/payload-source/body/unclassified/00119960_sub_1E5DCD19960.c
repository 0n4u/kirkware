// RVA 0x119960  size 581 B  kind function
// class -
// symbol sub_1E5DCD19960  category unclassified
// body is Hex-Rays output, unmodified: 00119960.c
// RVA 0x119960  EA 0x1E5DCD19960  size 581
// name sub_1E5DCD19960
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCD19960(LPCRITICAL_SECTION **a1, _QWORD *a2, __int64 a3, void *a4)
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
  volatile signed __int32 *v17; // rax
  __int64 v18; // rcx
  LPCRITICAL_SECTION *v19; // rax
  volatile signed __int32 *v20; // rdi
  LPVOID lpMem; // [rsp+20h] [rbp-98h] BYREF
  volatile signed __int32 *v23; // [rsp+28h] [rbp-90h]
  volatile signed __int32 *v24; // [rsp+30h] [rbp-88h]
  __int128 v25; // [rsp+38h] [rbp-80h] BYREF
  _QWORD v26[7]; // [rsp+48h] [rbp-70h] BYREF
  _BYTE v27[32]; // [rsp+80h] [rbp-38h] BYREF
  char v28; // [rsp+C8h] [rbp+10h] BYREF

  if ( !a2[4] )
  {
    sub_1E5DCCD6690((__int64)v27);
    sub_1E5DCCFE190((__int64)v27);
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
    lpMem = *(LPVOID *)a3;
    v23 = *(volatile signed __int32 **)(a3 + 8);
    v15 = v23;
    *(_QWORD *)a3 = 0;
    *(_QWORD *)(a3 + 8) = 0;
    LOBYTE(v16) = (unsigned __int8)sub_1E5DCD074C0((__int64 *)&lpMem);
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
    lpMem = a4;
    v12 = TlsGetValue(dwTlsIndex);
    if ( v12 )
      v14 = (_BYTE **)v12[1];
    else
      v14 = nullptr;
    v17 = (volatile signed __int32 *)sub_1E5DCCFE090(v13, v14, 48);
    v23 = v17;
    *(_QWORD *)v17 = 0;
    *((_QWORD *)v17 + 1) = sub_1E5DCD1D470;
    *((_DWORD *)v17 + 4) = 0;
    *((_QWORD *)v17 + 3) = 0;
    *((_QWORD *)v17 + 4) = 0;
    *((_QWORD *)v17 + 3) = *(_QWORD *)a3;
    *((_QWORD *)v17 + 4) = *(_QWORD *)(a3 + 8);
    *(_QWORD *)a3 = 0;
    *(_QWORD *)(a3 + 8) = 0;
    v24 = v17;
    LOBYTE(v16) = sub_1E5DCCD9840(a1, (__int64)v17);
    v24 = nullptr;
    v23 = nullptr;
    if ( (_BYTE)v16 )
    {
      v25 = 0;
      v19 = a1[1];
      if ( v19 )
        _InterlockedIncrement((volatile signed __int32 *)v19 + 2);
      v25 = *(_OWORD *)a1;
      sub_1E5DCD15E50(v18, v26, a2);
      LOBYTE(v16) = sub_1E5DCD1B040(a2, &v25);
      if ( v26[4] )
        LOBYTE(v16) = (*(__int64 (__fastcall **)(_QWORD *))v26[3])(v26);
      v20 = *((volatile signed __int32 **)&v25 + 1);
      if ( *((_QWORD *)&v25 + 1) )
      {
        v16 = _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)&v25 + 1) + 8LL), 0xFFFFFFFF);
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

