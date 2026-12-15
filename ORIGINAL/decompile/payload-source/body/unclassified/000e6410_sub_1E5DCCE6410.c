// RVA 0xe6410  size 1421 B  kind function
// class -
// symbol sub_1E5DCCE6410  category unclassified
// body is Hex-Rays output, unmodified: 000e6410.c
// RVA 0xE6410  EA 0x1E5DCCE6410  size 1421
// name sub_1E5DCCE6410
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCE6410(__int64 a1, char a2, unsigned __int8 a3, __int64 a4, __int64 a5)
{
  __int64 v7; // r14
  char *v8; // r15
  __int64 v9; // r15
  unsigned __int8 v10; // bl
  _QWORD *v11; // rax
  _QWORD *v12; // rdx
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  _DWORD *v15; // rdx
  LPVOID *v16; // rcx
  char *v17; // rdx
  LPVOID *v18; // rcx
  char *v19; // rax
  __int64 v20; // rdx
  _BYTE *v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rdx
  bool v24; // r12
  __int64 v25; // rsi
  volatile signed __int32 *v26; // rdi
  void (__fastcall *v27)(__int64, _QWORD *, bool); // rbx
  _QWORD *v28; // rax
  __int64 v29; // rdx
  char *v30; // rbx
  char *v31; // rdi
  char *v32; // rax
  __int64 result; // rax
  __int64 v34; // rdx
  __int64 v35; // rcx
  void (__fastcall *v36)(__int64, _QWORD *, bool); // rbx
  _QWORD *v37; // rax
  LPVOID lpMem[2]; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID *v39; // [rsp+40h] [rbp-C0h]
  char *v40; // [rsp+48h] [rbp-B8h] BYREF
  char *v41; // [rsp+50h] [rbp-B0h]
  LPVOID *v42; // [rsp+58h] [rbp-A8h]
  LPVOID *v43; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 v44; // [rsp+68h] [rbp-98h]
  __int64 v45; // [rsp+70h] [rbp-90h]
  unsigned __int64 v46; // [rsp+78h] [rbp-88h]
  __int64 v47[4]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v48[56]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE *v49; // [rsp+D8h] [rbp-28h]
  _BYTE v50[56]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE *v51; // [rsp+118h] [rbp+18h]
  _QWORD v52[20]; // [rsp+120h] [rbp+20h] BYREF
  __int64 *v53; // [rsp+1D0h] [rbp+D0h] BYREF
  char v54; // [rsp+1D8h] [rbp+D8h]
  unsigned __int8 v55; // [rsp+1E0h] [rbp+E0h]
  __int64 v56; // [rsp+1E8h] [rbp+E8h]

  v56 = a4;
  v55 = a3;
  v54 = a2;
  v7 = a5;
  if ( !*(_QWORD *)(a1 + 16) )
  {
    sub_1E5DCCD9BF0((__int64)&v40, (__int64)"websocket is not available");
    sub_1E5DD0BE040(&v40, &_TI3_AVexception_t_restinio__);
    invalid_parameter_noinfo_noreturn();
  }
  if ( *(_DWORD *)a4 )
  {
    sub_1E5DCCD9BF0((__int64)&v40, (__int64)"ws doesn't support sendfile");
    sub_1E5DD0BE040(&v40, &_TI3_AVexception_t_restinio__);
    __debugbreak();
  }
  *(_OWORD *)lpMem = 0;
  v39 = nullptr;
  v8 = (char *)sub_1E5DD09BEE4(112);
  v43 = lpMem;
  v44 = (unsigned __int64)v8;
  v45 = 2;
  v40 = v8;
  v41 = v8;
  v42 = lpMem;
  lpMem[0] = v8;
  lpMem[1] = v8;
  v39 = (LPVOID *)(v8 + 112);
  v9 = a4 + 8;
  (*(void (__fastcall **)(__int64, LPVOID **))(*(_QWORD *)(a4 + 8) + 24LL))(a4 + 8, &v43);
  LOBYTE(v40) = v54 == 0;
  *(_WORD *)((char *)&v40 + 1) = 0;
  BYTE3(v40) = 0;
  v10 = v55;
  WORD2(v40) = v55;
  v41 = nullptr;
  LODWORD(v42) = 0;
  if ( v44 <= 0x7D )
  {
    BYTE6(v40) = v44;
  }
  else
  {
    BYTE6(v40) = (v44 > 0xFFFF) + 126;
    v41 = (char *)v44;
  }
  v11 = sub_1E5DCCE3520(&v43, &v40);
  v12 = lpMem[1];
  if ( lpMem[1] == v39 )
  {
    sub_1E5DCD09790(lpMem, lpMem[1], v11);
    v15 = lpMem[1];
  }
  else
  {
    v13 = *(_OWORD *)v11;
    v14 = *((_OWORD *)v11 + 1);
    *(_BYTE *)v11 = 0;
    v11[2] = 0;
    v11[3] = 15;
    *(_DWORD *)v12 = 0;
    v12[1] = &restinio::impl::datasizeable_buf_t_class_std::basic_string_char_struct_std::char_traits_char__class_std::allocator_char___::vtable;
    *((_OWORD *)v12 + 1) = v13;
    *((_OWORD *)v12 + 2) = v14;
    v15 = (char *)lpMem[1] + 56;
    lpMem[1] = (char *)lpMem[1] + 56;
  }
  if ( v46 > 0xF )
  {
    v16 = v43;
    if ( v46 + 1 >= 0x1000 )
    {
      v16 = (LPVOID *)*(v43 - 1);
      if ( (unsigned __int64)((char *)v43 - (char *)v16 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v16);
    v15 = lpMem[1];
  }
  if ( v15 == (_DWORD *)v39 )
  {
    sub_1E5DCD09480(lpMem, v15, a4);
    v17 = (char *)lpMem[1];
  }
  else
  {
    *v15 = *(_DWORD *)a4;
    (*(void (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v9 + 8LL))(a4 + 8, v15 + 2);
    v17 = (char *)lpMem[1] + 56;
  }
  v18 = v39;
  v39 = nullptr;
  lpMem[1] = nullptr;
  v19 = (char *)lpMem[0];
  lpMem[0] = nullptr;
  v40 = v19;
  v41 = v17;
  v42 = v18;
  sub_1E5DCCDFA60(v47, &v40);
  v21 = *(_BYTE **)(v7 + 56);
  if ( v21 )
  {
    v51 = nullptr;
    if ( v21 == (_BYTE *)v7 )
    {
      v51 = (_BYTE *)(*(__int64 (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v21 + 8LL))(v21, v50);
      v22 = *(_QWORD *)(v7 + 56);
      if ( !v22 )
      {
LABEL_22:
        if ( v49 )
        {
          LOBYTE(v20) = v49 != v48;
          (*(void (__fastcall **)(_BYTE *, __int64))(*(_QWORD *)v49 + 32LL))(v49, v20);
          v49 = nullptr;
        }
        sub_1E5DCCD4630((__int64)v48, (__int64)v50);
        if ( v51 )
        {
          LOBYTE(v23) = v51 != v50;
          (*(void (__fastcall **)(_BYTE *, __int64))(*(_QWORD *)v51 + 32LL))(v51, v23);
        }
        goto LABEL_26;
      }
      LOBYTE(v20) = v22 != v7;
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v22 + 32LL))(v22, v20);
    }
    else
    {
      v51 = v21;
    }
    *(_QWORD *)(v7 + 56) = 0;
    goto LABEL_22;
  }
LABEL_26:
  v24 = v10 == 8;
  v25 = *(_QWORD *)(a1 + 16);
  if ( v10 == 8 )
  {
    v43 = *(LPVOID **)(a1 + 16);
    v44 = *(_QWORD *)(a1 + 24);
    v26 = (volatile signed __int32 *)v44;
    *(_QWORD *)(a1 + 16) = 0;
    *(_QWORD *)(a1 + 24) = 0;
    v27 = *(void (__fastcall **)(__int64, _QWORD *, bool))(*(_QWORD *)v25 + 40LL);
    v28 = sub_1E5DCCDFB60(v52, v47);
    v27(v25, v28, v24);
    if ( v26 )
    {
      if ( _InterlockedExchangeAdd(v26 + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v26)(v26);
        if ( _InterlockedExchangeAdd(v26 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 8LL))(v26);
      }
    }
  }
  else
  {
    v36 = *(void (__fastcall **)(__int64, _QWORD *, bool))(*(_QWORD *)v25 + 40LL);
    v37 = sub_1E5DCCDFB60(v52, v47);
    v36(v25, v37, v24);
  }
  if ( v49 )
  {
    v53 = v47;
    sub_1E5DCCFE410(&v53);
    if ( v49 )
    {
      LOBYTE(v29) = v49 != v48;
      (*(void (__fastcall **)(_BYTE *, __int64))(*(_QWORD *)v49 + 32LL))(v49, v29);
      v49 = nullptr;
    }
  }
  sub_1E5DCD040B0(v47);
  v30 = (char *)lpMem[0];
  if ( lpMem[0] )
  {
    v31 = (char *)lpMem[1];
    if ( lpMem[0] != lpMem[1] )
    {
      do
      {
        (**((void (__fastcall ***)(__int64, _QWORD))v30 + 1))((__int64)(v30 + 8), 0);
        v30 += 56;
      }
      while ( v30 != v31 );
      v30 = (char *)lpMem[0];
    }
    v32 = v30;
    if ( (unsigned __int64)(8 * (((char *)v39 - v30) >> 3)) >= 0x1000 )
    {
      v30 = *((char **)v30 - 1);
      if ( (unsigned __int64)(v32 - v30 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v30);
  }
  result = (**(__int64 (__fastcall ***)(__int64, _QWORD))v9)(v9, 0);
  v35 = *(_QWORD *)(v7 + 56);
  if ( v35 )
  {
    LOBYTE(v34) = v35 != v7;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v35 + 32LL))(v35, v34);
    result = 0;
    *(_QWORD *)(v7 + 56) = 0;
  }
  return result;
}

