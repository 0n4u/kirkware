// RVA 0x11c0d0  size 493 B  kind function
// class -
// symbol sub_1E5DCD1C0D0  category unclassified
// body is Hex-Rays output, unmodified: 0011c0d0.c
// RVA 0x11C0D0  EA 0x1E5DCD1C0D0  size 493
// name sub_1E5DCD1C0D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCD1C0D0(__int64 a1, _QWORD *a2, __int128 *a3, __int64 a4)
{
  void (__fastcall *v8)(LPVOID *, __int64, char *); // rbx
  __int64 v9; // rax
  LPCRITICAL_SECTION *v10; // rbx
  LPCRITICAL_SECTION **Value; // rax
  _QWORD *v12; // rax
  __int64 v13; // rcx
  _BYTE **v14; // rdx
  signed __int32 v15; // eax
  _BYTE *v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rax
  volatile signed __int32 *v19; // rbx
  __int128 v21; // [rsp+20h] [rbp-98h] BYREF
  __int128 v22; // [rsp+30h] [rbp-88h]
  LPVOID lpMem; // [rsp+40h] [rbp-78h] BYREF
  __int128 v24; // [rsp+48h] [rbp-70h] BYREF
  _QWORD v25[9]; // [rsp+58h] [rbp-60h] BYREF
  char v26; // [rsp+C8h] [rbp+10h] BYREF

  if ( !a2[4] )
  {
    sub_1E5DCCD6690((__int64)&v21);
    sub_1E5DCCFE190((__int64)&v21);
  }
  v8 = *(void (__fastcall **)(LPVOID *, __int64, char *))(a2[6] + 48LL);
  v9 = (*(__int64 (__fastcall **)(_QWORD *))(a2[3] + 24LL))(a2);
  v8(&lpMem, v9, &v26);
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
    v21 = *a3;
    v22 = a3[1];
    LOBYTE(v15) = sub_1E5DCD0EB20(&v21);
  }
  else
  {
LABEL_6:
    *(_QWORD *)&v21 = a4;
    v12 = TlsGetValue(dwTlsIndex);
    if ( v12 )
      v14 = (_BYTE **)v12[1];
    else
      v14 = nullptr;
    v16 = sub_1E5DCCFE090(v13, v14, 64);
    *((_QWORD *)&v21 + 1) = v16;
    *(_QWORD *)v16 = 0;
    *((_QWORD *)v16 + 1) = sub_1E5DCD1EC90;
    *((_DWORD *)v16 + 4) = 0;
    *(_OWORD *)(v16 + 24) = *a3;
    *(_OWORD *)(v16 + 40) = a3[1];
    LOBYTE(v15) = sub_1E5DCCD9840((LPCRITICAL_SECTION **)a1, (__int64)v16);
    *(_QWORD *)&v22 = 0;
    *((_QWORD *)&v21 + 1) = 0;
    if ( (_BYTE)v15 )
    {
      v24 = 0;
      v18 = *(_QWORD *)(a1 + 8);
      if ( v18 )
        _InterlockedIncrement((volatile signed __int32 *)(v18 + 8));
      v24 = *(_OWORD *)a1;
      sub_1E5DCD15E50(v17, v25, a2);
      LOBYTE(v15) = sub_1E5DCD1B040((__int64)a2, &v24);
      if ( v25[4] )
        LOBYTE(v15) = (*(__int64 (__fastcall **)(_QWORD *))v25[3])(v25);
      v19 = *((volatile signed __int32 **)&v24 + 1);
      if ( *((_QWORD *)&v24 + 1) )
      {
        v15 = _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)&v24 + 1) + 8LL), 0xFFFFFFFF);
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

