// RVA 0x119010  size 647 B  kind function
// class -
// symbol sub_1E5DCD19010  category unclassified
// body is Hex-Rays output, unmodified: 00119010.c
// RVA 0x119010  EA 0x1E5DCD19010  size 647
// name sub_1E5DCD19010
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCD19010(LPCRITICAL_SECTION **a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  void (__fastcall *v8)(LPVOID *, __int64, char *); // rbx
  __int64 v9; // rax
  LPCRITICAL_SECTION *v10; // rbx
  LPCRITICAL_SECTION **Value; // rax
  _QWORD *v12; // rax
  __int64 v13; // rcx
  _BYTE **v14; // rdx
  __int64 v15; // rdx
  volatile signed __int32 *v16; // rdi
  signed __int32 v17; // eax
  _BYTE *v18; // rbx
  __int64 v19; // rcx
  LPCRITICAL_SECTION *v20; // rax
  volatile signed __int32 *v21; // rdi
  __int64 v23; // [rsp+20h] [rbp-59h] BYREF
  _BYTE *v24; // [rsp+28h] [rbp-51h]
  __int64 v25; // [rsp+30h] [rbp-49h]
  LPVOID lpMem; // [rsp+38h] [rbp-41h] BYREF
  __int128 v27; // [rsp+40h] [rbp-39h] BYREF
  _QWORD v28[12]; // [rsp+50h] [rbp-29h] BYREF
  volatile signed __int32 *v29; // [rsp+B0h] [rbp+37h]
  char v30; // [rsp+B8h] [rbp+3Fh]
  char v31; // [rsp+E8h] [rbp+6Fh] BYREF

  if ( !a2[4] )
  {
    sub_1E5DCCD6690((__int64)&v23);
    sub_1E5DCCFE190((__int64)&v23);
  }
  v8 = *(void (__fastcall **)(LPVOID *, __int64, char *))(a2[6] + 48LL);
  v9 = (*(__int64 (__fastcall **)(_QWORD *))(a2[3] + 24LL))(a2);
  v8(&lpMem, v9, &v31);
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
    *(_QWORD *)&v27 = *(_QWORD *)a3;
    sub_1E5DCCDFB60((_QWORD *)&v27 + 1, (__int64 *)(a3 + 8));
    v28[11] = *(_QWORD *)(a3 + 104);
    v29 = *(volatile signed __int32 **)(a3 + 112);
    *(_QWORD *)(a3 + 104) = 0;
    *(_QWORD *)(a3 + 112) = 0;
    v30 = *(_BYTE *)(a3 + 120);
    sub_1E5DCD06BA0((__int64 *)&v27);
    v16 = v29;
    if ( v29 )
    {
      if ( _InterlockedExchangeAdd(v29 + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v16)(v16);
        if ( _InterlockedExchangeAdd(v16 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 8LL))(v16);
      }
    }
    LOBYTE(v17) = sub_1E5DCCDFD10((__int64)&v27 + 8, v15);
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
    v18 = sub_1E5DCCFE090(v13, v14, 160);
    v24 = v18;
    *(_QWORD *)v18 = 0;
    *((_QWORD *)v18 + 1) = sub_1E5DCD1D8D0;
    *((_DWORD *)v18 + 4) = 0;
    *((_QWORD *)v18 + 3) = *(_QWORD *)a3;
    sub_1E5DCCDFB60((_QWORD *)v18 + 4, (__int64 *)(a3 + 8));
    *((_QWORD *)v18 + 16) = 0;
    *((_QWORD *)v18 + 17) = 0;
    *((_QWORD *)v18 + 16) = *(_QWORD *)(a3 + 104);
    *((_QWORD *)v18 + 17) = *(_QWORD *)(a3 + 112);
    *(_QWORD *)(a3 + 104) = 0;
    *(_QWORD *)(a3 + 112) = 0;
    v18[144] = *(_BYTE *)(a3 + 120);
    LOBYTE(v17) = sub_1E5DCCD9840(a1, (__int64)v18);
    v25 = 0;
    v24 = nullptr;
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

