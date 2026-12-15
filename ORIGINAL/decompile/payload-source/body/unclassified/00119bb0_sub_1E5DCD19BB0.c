// RVA 0x119bb0  size 498 B  kind function
// class -
// symbol sub_1E5DCD19BB0  category unclassified
// body is Hex-Rays output, unmodified: 00119bb0.c
// RVA 0x119BB0  EA 0x1E5DCD19BB0  size 498
// name sub_1E5DCD19BB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCD19BB0(LPCRITICAL_SECTION **a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  void (__fastcall *v8)(LPVOID *, __int64, char *); // rbx
  __int64 v9; // rax
  LPCRITICAL_SECTION *v10; // rbx
  LPCRITICAL_SECTION **Value; // rax
  _QWORD *v12; // rax
  __int64 v13; // rcx
  _BYTE **v14; // rdx
  __int64 v15; // rdx
  signed __int32 v16; // eax
  _BYTE *v17; // rbx
  __int64 v18; // rcx
  LPCRITICAL_SECTION *v19; // rax
  volatile signed __int32 *v20; // rbx
  _QWORD v22[3]; // [rsp+20h] [rbp-B8h] BYREF
  LPVOID lpMem; // [rsp+38h] [rbp-A0h] BYREF
  __int128 v24; // [rsp+40h] [rbp-98h] BYREF
  _QWORD v25[14]; // [rsp+50h] [rbp-88h] BYREF
  char v26; // [rsp+E8h] [rbp+10h] BYREF

  if ( !a2[4] )
  {
    sub_1E5DCCD6690((__int64)v22);
    sub_1E5DCCFE190((__int64)v22);
  }
  v8 = *(void (__fastcall **)(LPVOID *, __int64, char *))(a2[6] + 48LL);
  v9 = (*(__int64 (__fastcall **)(_QWORD *))(a2[3] + 24LL))(a2);
  v8(&lpMem, v9, &v26);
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
    sub_1E5DCD18AC0((__int64)&v24, a3);
    sub_1E5DCD07750((__int64 *)&v24);
    LOBYTE(v16) = sub_1E5DCD08C30((__int64)&v24, v15);
  }
  else
  {
LABEL_6:
    v22[0] = a4;
    v12 = TlsGetValue(dwTlsIndex);
    if ( v12 )
      v14 = (_BYTE **)v12[1];
    else
      v14 = nullptr;
    v17 = sub_1E5DCCFE090(v13, v14, 160);
    *(_QWORD *)v17 = 0;
    *((_QWORD *)v17 + 1) = sub_1E5DCD1D320;
    *((_DWORD *)v17 + 4) = 0;
    sub_1E5DCD18AC0((__int64)(v17 + 24), a3);
    LOBYTE(v16) = sub_1E5DCCD9840(a1, (__int64)v17);
    v22[2] = 0;
    v22[1] = 0;
    if ( (_BYTE)v16 )
    {
      v24 = 0;
      v19 = a1[1];
      if ( v19 )
        _InterlockedIncrement((volatile signed __int32 *)v19 + 2);
      v24 = *(_OWORD *)a1;
      sub_1E5DCD15E50(v18, v25, a2);
      LOBYTE(v16) = sub_1E5DCD1B040(a2, &v24);
      if ( v25[4] )
        LOBYTE(v16) = (*(__int64 (__fastcall **)(_QWORD *))v25[3])(v25);
      v20 = *((volatile signed __int32 **)&v24 + 1);
      if ( *((_QWORD *)&v24 + 1) )
      {
        v16 = _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)&v24 + 1) + 8LL), 0xFFFFFFFF);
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

