// RVA 0x123820  size 585 B  kind function
// class -
// symbol sub_1E5DCD23820  category unclassified
// body is Hex-Rays output, unmodified: 00123820.c
// RVA 0x123820  EA 0x1E5DCD23820  size 585
// name sub_1E5DCD23820
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCD23820(__int64 a1, _QWORD *a2, __int64 a3, void *a4)
{
  void (__fastcall *v8)(LPVOID *, __int64, char *); // rbx
  __int64 v9; // rax
  LPCRITICAL_SECTION *v10; // rbx
  LPCRITICAL_SECTION **Value; // rax
  _QWORD *v12; // rax
  __int64 v13; // rcx
  _BYTE **v14; // rdx
  _BYTE *v15; // rdi
  char v16; // al
  __int64 v17; // rcx
  __int64 v18; // rax
  volatile signed __int32 *v19; // rbx
  LPVOID lpMem[2]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE *v21; // [rsp+30h] [rbp-D0h]
  __int128 v22; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v23[7]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v24[24]; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v25[16]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v26[72]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v27[96]; // [rsp+F8h] [rbp-8h] BYREF
  __int128 v28; // [rsp+158h] [rbp+58h]
  __int64 v29; // [rsp+168h] [rbp+68h]
  char v30; // [rsp+1B8h] [rbp+B8h] BYREF

  if ( !a2[4] )
  {
    sub_1E5DCCD6690((__int64)v24);
    sub_1E5DCCFE190((__int64)v24);
  }
  v8 = *(void (__fastcall **)(LPVOID *, __int64, char *))(a2[6] + 48LL);
  v9 = (*(__int64 (__fastcall **)(_QWORD *))(a2[3] + 24LL))(a2);
  v8(lpMem, v9, &v30);
  LODWORD(v8) = *(_DWORD *)lpMem[0];
  operator_delete(lpMem[0]);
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
    sub_1E5DCD23380((__int64)v25, a3);
    v28 = *(_OWORD *)(a3 + 184);
    v29 = *(_QWORD *)(a3 + 200);
    *(_OWORD *)lpMem = v28;
    sub_1E5DCD20DD0((__int64)v25, lpMem, v29, 0);
    sub_1E5DCD15280((__int64)v27);
    sub_1E5DCC20360((__int64)v26);
  }
  else
  {
LABEL_6:
    lpMem[0] = a4;
    v12 = TlsGetValue(dwTlsIndex);
    if ( v12 )
      v14 = (_BYTE **)v12[1];
    else
      v14 = nullptr;
    v15 = sub_1E5DCCFE090(v13, v14, 240);
    lpMem[1] = v15;
    *(_QWORD *)v15 = 0;
    *((_QWORD *)v15 + 1) = sub_1E5DCD23B40;
    *((_DWORD *)v15 + 4) = 0;
    sub_1E5DCD23380((__int64)(v15 + 24), a3);
    *((_OWORD *)v15 + 13) = *(_OWORD *)(a3 + 184);
    *((_QWORD *)v15 + 28) = *(_QWORD *)(a3 + 200);
    v21 = v15;
    v16 = sub_1E5DCCD9840((LPCRITICAL_SECTION **)a1, (__int64)v15);
    v21 = nullptr;
    lpMem[1] = nullptr;
    if ( v16 )
    {
      v22 = 0;
      v18 = *(_QWORD *)(a1 + 8);
      if ( v18 )
        _InterlockedIncrement((volatile signed __int32 *)(v18 + 8));
      v22 = *(_OWORD *)a1;
      sub_1E5DCD15E50(v17, v23, a2);
      sub_1E5DCD1B040((__int64)a2, &v22);
      if ( v23[4] )
        (*(void (__fastcall **)(_QWORD *))v23[3])(v23);
      v19 = *((volatile signed __int32 **)&v22 + 1);
      if ( *((_QWORD *)&v22 + 1)
        && _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)&v22 + 1) + 8LL), 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v19)(v19);
        if ( _InterlockedExchangeAdd(v19 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 8LL))(v19);
      }
    }
  }
}

