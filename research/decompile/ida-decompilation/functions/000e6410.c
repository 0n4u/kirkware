// RVA 0xE6410  EA 0x1E5DCCE6410  size 1421
// name sub_1E5DCCE6410
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCE6410(__int64 a1, char a2, unsigned __int8 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rdi
  __int64 v8; // r14
  char *v9; // r15
  __int64 v10; // r15
  unsigned __int8 v11; // bl
  unsigned __int64 *v12; // rax
  _QWORD *v13; // rdx
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  _DWORD *v16; // rdx
  LPVOID *v17; // rcx
  char *v18; // rdx
  LPVOID *v19; // rcx
  char *v20; // rax
  __int64 v21; // rdx
  _BYTE *v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rdx
  bool v25; // r12
  __int64 v26; // rsi
  volatile signed __int32 *v27; // rdi
  void (__fastcall *v28)(__int64, _QWORD *, bool); // rbx
  _QWORD *v29; // rax
  __int64 v30; // rdx
  char *v31; // rbx
  char *v32; // rdi
  char *v33; // rax
  __int64 result; // rax
  __int64 v35; // rdx
  __int64 v36; // rcx
  void (__fastcall *v37)(__int64, _QWORD *, bool); // rbx
  _QWORD *v38; // rax
  LPVOID lpMem[2]; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID *v40; // [rsp+40h] [rbp-C0h]
  char *v41; // [rsp+48h] [rbp-B8h] BYREF
  char *v42; // [rsp+50h] [rbp-B0h]
  LPVOID *v43; // [rsp+58h] [rbp-A8h]
  LPVOID *v44; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 v45; // [rsp+68h] [rbp-98h]
  __int64 v46; // [rsp+70h] [rbp-90h]
  unsigned __int64 v47; // [rsp+78h] [rbp-88h]
  __int64 v48[4]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v49[56]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE *v50; // [rsp+D8h] [rbp-28h]
  _BYTE v51[56]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE *v52; // [rsp+118h] [rbp+18h]
  _QWORD v53[20]; // [rsp+120h] [rbp+20h] BYREF
  __int64 *v54; // [rsp+1D0h] [rbp+D0h] BYREF
  char v55; // [rsp+1D8h] [rbp+D8h]
  unsigned __int8 v56; // [rsp+1E0h] [rbp+E0h]
  __int64 v57; // [rsp+1E8h] [rbp+E8h]

  v57 = a4;
  v56 = a3;
  v55 = a2;
  v8 = a5;
  if ( !*(_QWORD *)(a1 + 16) )
  {
    sub_1E5DCCD9BF0((__int64)&v41, (__int64)"websocket is not available");
    sub_1E5DD0BE040(&v41, &_TI3_AVexception_t_restinio__);
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
    goto LABEL_47;
  }
  if ( *(_DWORD *)a4 )
  {
    sub_1E5DCCD9BF0((__int64)&v41, (__int64)"ws doesn't support sendfile");
    sub_1E5DD0BE040(&v41, &_TI3_AVexception_t_restinio__);
    __debugbreak();
  }
  *(_OWORD *)lpMem = 0;
  v40 = nullptr;
  v9 = (char *)sub_1E5DD09BEE4(112);
  v44 = lpMem;
  v45 = (unsigned __int64)v9;
  v46 = 2;
  v41 = v9;
  v42 = v9;
  v43 = lpMem;
  lpMem[0] = v9;
  lpMem[1] = v9;
  v40 = (LPVOID *)(v9 + 112);
  v10 = a4 + 8;
  (*(void (__fastcall **)(__int64, LPVOID **))(*(_QWORD *)(a4 + 8) + 24LL))(a4 + 8, &v44);
  LOBYTE(v41) = v55 == 0;
  *(_WORD *)((char *)&v41 + 1) = 0;
  BYTE3(v41) = 0;
  v11 = v56;
  WORD2(v41) = v56;
  v5 = 0;
  v42 = nullptr;
  LODWORD(v43) = 0;
  if ( v45 <= 0x7D )
  {
    BYTE6(v41) = v45;
  }
  else
  {
    BYTE6(v41) = (v45 > 0xFFFF) + 126;
    v42 = (char *)v45;
  }
  v12 = sub_1E5DCCE3520((unsigned __int64 *)&v44, &v41);
  v13 = lpMem[1];
  if ( lpMem[1] == v40 )
  {
    sub_1E5DCD09790(lpMem, lpMem[1], v12);
    v16 = lpMem[1];
  }
  else
  {
    v14 = *(_OWORD *)v12;
    v15 = *((_OWORD *)v12 + 1);
    *(_BYTE *)v12 = 0;
    v12[2] = 0;
    v12[3] = 15;
    *(_DWORD *)v13 = 0;
    v13[1] = &restinio::impl::datasizeable_buf_t<std::string>::`vftable';
    *((_OWORD *)v13 + 1) = v14;
    *((_OWORD *)v13 + 2) = v15;
    v16 = (char *)lpMem[1] + 56;
    lpMem[1] = (char *)lpMem[1] + 56;
  }
  if ( v47 > 0xF )
  {
    v17 = v44;
    if ( v47 + 1 < 0x1000 || (v17 = (LPVOID *)*(v44 - 1), (unsigned __int64)((char *)v44 - (char *)v17 - 8) <= 0x1F) )
    {
      sub_1E5DD09C290(v17);
      v16 = lpMem[1];
      goto LABEL_13;
    }
LABEL_47:
    sub_1E5DD0C2024(0, 0, 0, 0, v5);
    goto LABEL_48;
  }
LABEL_13:
  if ( v16 == (_DWORD *)v40 )
  {
    sub_1E5DCD09480(lpMem, v16, a4);
    v18 = (char *)lpMem[1];
  }
  else
  {
    *v16 = *(_DWORD *)a4;
    (*(void (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v10 + 8LL))(a4 + 8, v16 + 2);
    v18 = (char *)lpMem[1] + 56;
  }
  v19 = v40;
  v40 = nullptr;
  lpMem[1] = nullptr;
  v20 = (char *)lpMem[0];
  lpMem[0] = nullptr;
  v41 = v20;
  v42 = v18;
  v43 = v19;
  sub_1E5DCCDFA60(v48, &v41);
  v22 = *(_BYTE **)(v8 + 56);
  if ( !v22 )
    goto LABEL_26;
  v52 = nullptr;
  if ( v22 != (_BYTE *)v8 )
  {
    v52 = v22;
    goto LABEL_21;
  }
  v52 = (_BYTE *)(*(__int64 (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v22 + 8LL))(v22, v51);
  v23 = *(_QWORD *)(v8 + 56);
  if ( v23 )
  {
    LOBYTE(v21) = v23 != v8;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v23 + 32LL))(v23, v21);
LABEL_21:
    *(_QWORD *)(v8 + 56) = 0;
  }
  if ( v50 )
  {
    LOBYTE(v21) = v50 != v49;
    (*(void (__fastcall **)(_BYTE *, __int64))(*(_QWORD *)v50 + 32LL))(v50, v21);
    v50 = nullptr;
  }
  sub_1E5DCCD4630((__int64)v49, (__int64)v51);
  if ( v52 )
  {
    LOBYTE(v24) = v52 != v51;
    (*(void (__fastcall **)(_BYTE *, __int64))(*(_QWORD *)v52 + 32LL))(v52, v24);
  }
LABEL_26:
  v25 = v11 == 8;
  v26 = *(_QWORD *)(a1 + 16);
  if ( v11 == 8 )
  {
    v44 = *(LPVOID **)(a1 + 16);
    v45 = *(_QWORD *)(a1 + 24);
    v27 = (volatile signed __int32 *)v45;
    *(_QWORD *)(a1 + 16) = 0;
    *(_QWORD *)(a1 + 24) = 0;
    v28 = *(void (__fastcall **)(__int64, _QWORD *, bool))(*(_QWORD *)v26 + 40LL);
    v29 = sub_1E5DCCDFB60(v53, v48);
    v28(v26, v29, v25);
    if ( v27 )
    {
      if ( _InterlockedExchangeAdd(v27 + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v27)(v27);
        if ( _InterlockedExchangeAdd(v27 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 8LL))(v27);
      }
    }
  }
  else
  {
    v37 = *(void (__fastcall **)(__int64, _QWORD *, bool))(*(_QWORD *)v26 + 40LL);
    v38 = sub_1E5DCCDFB60(v53, v48);
    v37(v26, v38, v25);
  }
  if ( v50 )
  {
    v54 = v48;
    sub_1E5DCCFE410(&v54);
    if ( v50 )
    {
      LOBYTE(v30) = v50 != v49;
      (*(void (__fastcall **)(_BYTE *, __int64))(*(_QWORD *)v50 + 32LL))(v50, v30);
      v50 = nullptr;
    }
  }
  sub_1E5DCD040B0(v48);
  v31 = (char *)lpMem[0];
  if ( lpMem[0] )
  {
    v32 = (char *)lpMem[1];
    if ( lpMem[0] != lpMem[1] )
    {
      do
      {
        (**((void (__fastcall ***)(__int64, _QWORD))v31 + 1))((__int64)(v31 + 8), 0);
        v31 += 56;
      }
      while ( v31 != v32 );
      v31 = (char *)lpMem[0];
    }
    v33 = v31;
    if ( (unsigned __int64)(8 * (((char *)v40 - v31) >> 3)) < 0x1000
      || (v31 = *((char **)v31 - 1), (unsigned __int64)(v33 - v31 - 8) <= 0x1F) )
    {
      sub_1E5DD09C290(v31);
      goto LABEL_41;
    }
LABEL_48:
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
    JUMPOUT(0x1E5DCCE699CLL);
  }
LABEL_41:
  result = (**(__int64 (__fastcall ***)(__int64, _QWORD))v10)(v10, 0);
  v36 = *(_QWORD *)(v8 + 56);
  if ( v36 )
  {
    LOBYTE(v35) = v36 != v8;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v36 + 32LL))(v36, v35);
    result = 0;
    *(_QWORD *)(v8 + 56) = 0;
  }
  return result;
}

