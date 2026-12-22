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
  _QWORD *v12; // rax
  __int64 v13; // rcx
  _BYTE **v14; // rdx
  _BYTE *v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rax
  volatile signed __int32 *v18; // rbx
  __int128 v19; // [rsp+20h] [rbp-98h] BYREF
  __int128 v20; // [rsp+30h] [rbp-88h]
  LPVOID lpMem; // [rsp+40h] [rbp-78h] BYREF
  __int128 v22; // [rsp+48h] [rbp-70h] BYREF
  _QWORD v23[9]; // [rsp+58h] [rbp-60h] BYREF
  char v24; // [rsp+C8h] [rbp+10h] BYREF

  if ( !a2[4] )
  {
    std::bad_function_call::bad_function_call((std::bad_function_call *)&v19);
    std::_Xinvalid_argument((const char *)&v19);
  }
  v8 = *(void (__fastcall **)(LPVOID *, __int64, char *))(a2[6] + 48LL);
  v9 = (*(__int64 (__fastcall **)(_QWORD *))(a2[3] + 24LL))(a2);
  v8(&lpMem, v9, &v24);
  LODWORD(v8) = *(_DWORD *)lpMem;
  j_j_j__free_base(lpMem);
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
    v19 = *a3;
    v20 = a3[1];
    sub_1E5DCD0AC10((__int64 *)&v19);
  }
  else
  {
LABEL_6:
    *(_QWORD *)&v19 = a4;
    v12 = TlsGetValue(dwTlsIndex);
    if ( v12 )
      v14 = (_BYTE **)v12[1];
    else
      v14 = nullptr;
    v15 = sub_1E5DCCFE090(v13, v14, 64);
    *((_QWORD *)&v19 + 1) = v15;
    *(_QWORD *)v15 = 0;
    *((_QWORD *)v15 + 1) = &sub_1E5DCD1E530;
    *((_DWORD *)v15 + 4) = 0;
    *(_OWORD *)(v15 + 24) = *a3;
    *(_OWORD *)(v15 + 40) = a3[1];
    *(_QWORD *)&v20 = 0;
    *((_QWORD *)&v19 + 1) = 0;
    if ( sub_1E5DCCD9840((LPCRITICAL_SECTION **)a1, (__int64)v15) )
    {
      v22 = 0;
      v17 = *((_QWORD *)a1 + 1);
      if ( v17 )
        _InterlockedIncrement((volatile signed __int32 *)(v17 + 8));
      v22 = *a1;
      sub_1E5DCD15E50(v16, v23, a2);
      sub_1E5DCD1B040(a2, &v22);
      if ( v23[4] )
        (*(void (__fastcall **)(_QWORD *))v23[3])(v23);
      v18 = *((volatile signed __int32 **)&v22 + 1);
      if ( *((_QWORD *)&v22 + 1)
        && _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)&v22 + 1) + 8LL), 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v18)(v18);
        if ( _InterlockedExchangeAdd(v18 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 8LL))(v18);
      }
    }
  }
}

