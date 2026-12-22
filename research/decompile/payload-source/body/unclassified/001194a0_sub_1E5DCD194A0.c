// RVA 0x1194a0  size 594 B  kind function
// class -
// symbol sub_1E5DCD194A0  category unclassified
// body is Hex-Rays output, unmodified: 001194a0.c
// RVA 0x1194A0  EA 0x1E5DCD194A0  size 594
// name sub_1E5DCD194A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCD194A0(LPCRITICAL_SECTION **a1, _QWORD *a2, __int64 *a3, __int64 a4)
{
  void (__fastcall *v8)(LPVOID *, __int64, char *); // rbx
  __int64 v9; // rax
  LPCRITICAL_SECTION *v10; // rbx
  LPCRITICAL_SECTION **Value; // rax
  __int64 v12; // rdx
  _QWORD *v13; // rax
  __int64 v14; // rcx
  _BYTE **v15; // rdx
  volatile signed __int32 *v16; // rdi
  signed __int32 v17; // eax
  _BYTE *v18; // rax
  __int64 v19; // rcx
  LPCRITICAL_SECTION *v20; // rax
  volatile signed __int32 *v21; // rdi
  LPVOID lpMem; // [rsp+20h] [rbp-88h] BYREF
  __int64 v24; // [rsp+28h] [rbp-80h] BYREF
  _BYTE *v25; // [rsp+30h] [rbp-78h]
  volatile signed __int32 *v26; // [rsp+38h] [rbp-70h]
  __int128 v27; // [rsp+40h] [rbp-68h] BYREF
  _QWORD v28[8]; // [rsp+50h] [rbp-58h] BYREF
  char v29; // [rsp+B8h] [rbp+10h] BYREF

  if ( !a2[4] )
  {
    sub_1E5DCCD6690((__int64)&v24);
    sub_1E5DCCFE190((__int64)&v24);
  }
  v8 = *(void (__fastcall **)(LPVOID *, __int64, char *))(a2[6] + 48LL);
  v9 = (*(__int64 (__fastcall **)(_QWORD *))(a2[3] + 24LL))(a2);
  v8(&lpMem, v9, &v29);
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
    v24 = *a3;
    v25 = (_BYTE *)a3[1];
    v26 = (volatile signed __int32 *)a3[2];
    v16 = v26;
    a3[1] = 0;
    a3[2] = 0;
    LOBYTE(v17) = sub_1E5DCD07110(&v24, v12);
    if ( v16 )
    {
      v17 = _InterlockedExchangeAdd(v16 + 2, 0xFFFFFFFF);
      if ( v17 == 1 )
      {
        LOBYTE(v17) = (**(__int64 (__fastcall ***)(volatile signed __int32 *))v16)(v16);
        if ( _InterlockedExchangeAdd(v16 + 3, 0xFFFFFFFF) == 1 )
          LOBYTE(v17) = (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 8LL))(v16);
      }
    }
  }
  else
  {
LABEL_6:
    v24 = a4;
    v13 = TlsGetValue(dwTlsIndex);
    if ( v13 )
      v15 = (_BYTE **)v13[1];
    else
      v15 = nullptr;
    v18 = sub_1E5DCCFE090(v14, v15, 56);
    v25 = v18;
    *(_QWORD *)v18 = 0;
    *((_QWORD *)v18 + 1) = sub_1E5DCD1D690;
    *((_DWORD *)v18 + 4) = 0;
    *((_QWORD *)v18 + 3) = *a3;
    *((_QWORD *)v18 + 4) = 0;
    *((_QWORD *)v18 + 5) = 0;
    *((_QWORD *)v18 + 4) = a3[1];
    *((_QWORD *)v18 + 5) = a3[2];
    a3[1] = 0;
    a3[2] = 0;
    v26 = (volatile signed __int32 *)v18;
    LOBYTE(v17) = sub_1E5DCCD9840(a1, (__int64)v18);
    v26 = nullptr;
    v25 = nullptr;
    if ( (_BYTE)v17 )
    {
      v27 = 0;
      v20 = a1[1];
      if ( v20 )
        _InterlockedIncrement((volatile signed __int32 *)v20 + 2);
      v27 = *(_OWORD *)a1;
      sub_1E5DCD15E50(v19, v28, a2);
      LOBYTE(v17) = sub_1E5DCD1B040(a2, &v27);
      if ( v28[4] )
        LOBYTE(v17) = (*(__int64 (__fastcall **)(_QWORD *))v28[3])(v28);
      v21 = *((volatile signed __int32 **)&v27 + 1);
      if ( *((_QWORD *)&v27 + 1) )
      {
        v17 = _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)&v27 + 1) + 8LL), 0xFFFFFFFF);
        if ( v17 == 1 )
        {
          LOBYTE(v17) = (**(__int64 (__fastcall ***)(volatile signed __int32 *))v21)(v21);
          if ( _InterlockedExchangeAdd(v21 + 3, 0xFFFFFFFF) == 1 )
            LOBYTE(v17) = (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 8LL))(v21);
        }
      }
    }
  }
  return v17;
}

