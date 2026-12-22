// RVA 0x11ae50  size 493 B  kind function
// class -
// symbol sub_1E5DCD1AE50  category unclassified
// body is Hex-Rays output, unmodified: 0011ae50.c
// RVA 0x11AE50  EA 0x1E5DCD1AE50  size 493
// name sub_1E5DCD1AE50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCD1AE50(__int128 *a1, _QWORD *a2, __int128 *a3, __int64 a4)
{
  void (__fastcall *v8)(LPVOID *, __int64, char *); // rbx
  __int64 v9; // rax
  LPCRITICAL_SECTION *v10; // rbx
  LPCRITICAL_SECTION **Value; // rax
  __int64 v12; // rdx
  _QWORD *v13; // rax
  __int64 v14; // rcx
  _BYTE **v15; // rdx
  _BYTE *v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rax
  volatile signed __int32 *v19; // rbx
  __int128 v20; // [rsp+20h] [rbp-98h] BYREF
  __int128 v21; // [rsp+30h] [rbp-88h]
  LPVOID lpMem; // [rsp+40h] [rbp-78h] BYREF
  __int128 v23; // [rsp+48h] [rbp-70h] BYREF
  _QWORD v24[9]; // [rsp+58h] [rbp-60h] BYREF
  char v25; // [rsp+C8h] [rbp+10h] BYREF

  if ( !a2[4] )
  {
    sub_1E5DCCD6690((__int64)&v20);
    sub_1E5DCCFE190((__int64)&v20);
  }
  v8 = *(void (__fastcall **)(LPVOID *, __int64, char *))(a2[6] + 48LL);
  v9 = (*(__int64 (__fastcall **)(_QWORD *))(a2[3] + 24LL))(a2);
  v8(&lpMem, v9, &v25);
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
    v20 = *a3;
    v21 = a3[1];
    sub_1E5DCD0AC10((__int64 *)&v20, v12);
  }
  else
  {
LABEL_6:
    *(_QWORD *)&v20 = a4;
    v13 = TlsGetValue(dwTlsIndex);
    if ( v13 )
      v15 = (_BYTE **)v13[1];
    else
      v15 = nullptr;
    v16 = sub_1E5DCCFE090(v14, v15, 64);
    *((_QWORD *)&v20 + 1) = v16;
    *(_QWORD *)v16 = 0;
    *((_QWORD *)v16 + 1) = sub_1E5DCD1E530;
    *((_DWORD *)v16 + 4) = 0;
    *(_OWORD *)(v16 + 24) = *a3;
    *(_OWORD *)(v16 + 40) = a3[1];
    *(_QWORD *)&v21 = 0;
    *((_QWORD *)&v20 + 1) = 0;
    if ( sub_1E5DCCD9840((LPCRITICAL_SECTION **)a1, (__int64)v16) )
    {
      v23 = 0;
      v18 = *((_QWORD *)a1 + 1);
      if ( v18 )
        _InterlockedIncrement((volatile signed __int32 *)(v18 + 8));
      v23 = *a1;
      sub_1E5DCD15E50(v17, v24, a2);
      sub_1E5DCD1B040(a2, &v23);
      if ( v24[4] )
        (*(void (__fastcall **)(_QWORD *))v24[3])(v24);
      v19 = *((volatile signed __int32 **)&v23 + 1);
      if ( *((_QWORD *)&v23 + 1)
        && _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)&v23 + 1) + 8LL), 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v19)(v19);
        if ( _InterlockedExchangeAdd(v19 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 8LL))(v19);
      }
    }
  }
}

