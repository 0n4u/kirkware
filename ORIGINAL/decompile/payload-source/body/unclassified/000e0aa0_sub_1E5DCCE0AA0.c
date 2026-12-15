// RVA 0xe0aa0  size 786 B  kind function
// class -
// symbol sub_1E5DCCE0AA0  category unclassified
// body is Hex-Rays output, unmodified: 000e0aa0.c
// RVA 0xE0AA0  EA 0x1E5DCCE0AA0  size 786
// name sub_1E5DCCE0AA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCCE0AA0(__int64 a1, __int64 a2)
{
  char *v4; // rax
  __int64 v5; // rdi
  __int64 v6; // r14
  __int64 v7; // rdx
  volatile signed __int32 *v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rdx
  unsigned __int64 v11; // rbx
  _BYTE *v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rdi
  volatile signed __int32 *v16; // r14
  void (__fastcall *v17)(__int64, _QWORD, _QWORD, _QWORD *); // rbx
  _QWORD *v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v23; // [rsp+20h] [rbp-E0h] BYREF
  volatile signed __int32 *v24; // [rsp+28h] [rbp-D8h]
  __int64 v25; // [rsp+30h] [rbp-D0h]
  __int64 v26[4]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v27[56]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE *v28; // [rsp+98h] [rbp-68h]
  _BYTE v29[56]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE *v30; // [rsp+D8h] [rbp-28h]
  __int64 v31; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v32[17]; // [rsp+E8h] [rbp-18h] BYREF
  __int64 *v33; // [rsp+180h] [rbp+80h] BYREF
  __int64 v34; // [rsp+188h] [rbp+88h]

  v34 = a2;
  if ( !*(_QWORD *)(a1 + 104) )
    goto LABEL_30;
  LOBYTE(v33) = 1;
  BYTE1(v33) = *(_BYTE *)(a1 + 56) != 0;
  *(_QWORD *)(a1 + 48) = *(_QWORD *)(a1 + 128);
  sub_1E5DCCE0DC0(a1);
  v4 = sub_1E5DCCDFF00((char *)&v23, a1 + 8, 0);
  v5 = sub_1E5DCCFE360(&v31, v4);
  v6 = *(_QWORD *)(a1 + 136);
  if ( v6 != v5 )
  {
    (**(void (__fastcall ***)(__int64, _QWORD))(v6 + 8))(v6 + 8, 0);
    *(_DWORD *)v6 = *(_DWORD *)v5;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(v5 + 8) + 8LL))(v5 + 8, v6 + 8);
  }
  (*(void (__fastcall **)(_QWORD *, _QWORD))v32[0])(v32, 0);
  v7 = *(_QWORD *)(a1 + 152);
  *(_QWORD *)(a1 + 152) = 0;
  v8 = *(volatile signed __int32 **)(a1 + 144);
  *(_QWORD *)(a1 + 144) = 0;
  v9 = *(_QWORD *)(a1 + 136);
  *(_QWORD *)(a1 + 136) = 0;
  v23 = v9;
  v24 = v8;
  v25 = v7;
  sub_1E5DCCDFA60(v26, &v23);
  v11 = *(_QWORD *)(a1 + 88) + 13LL;
  if ( *(_QWORD *)(a1 + 88) != -13 )
  {
    if ( v26[0] == v26[1] )
    {
      sub_1E5DCCD9BF0((__int64)&v23, (__int64)"cannot set status line size for empty write group");
      sub_1E5DD0BE040(&v23, &_TI3_AVexception_t_restinio__);
      __debugbreak();
    }
    if ( *(_DWORD *)v26[0] )
    {
      sub_1E5DCCD9BF0(
        (__int64)&v23,
        (__int64)"cannot set status line size for write group: first writable item must be 'trivial_write_operation'");
      sub_1E5DD0BE040(&v23, &_TI3_AVexception_t_restinio__);
      JUMPOUT(0x1E5DCCE0DB1LL);
    }
    if ( (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(v26[0] + 8) + 16LL))(v26[0] + 8) >= v11 )
    {
      v26[3] = v11;
      goto LABEL_9;
    }
    sub_1E5DCCD9BF0(
      (__int64)&v23,
      (__int64)"cannot set status line size for write group: first writable item size is less than provided value");
    sub_1E5DD0BE040(&v23, &_TI3_AVexception_t_restinio__);
LABEL_30:
    sub_1E5DCD03D10();
  }
LABEL_9:
  v12 = *(_BYTE **)(a2 + 56);
  if ( !v12 )
    goto LABEL_19;
  v30 = nullptr;
  if ( v12 != (_BYTE *)a2 )
  {
    v30 = v12;
    goto LABEL_14;
  }
  v30 = (_BYTE *)(*(__int64 (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v12 + 8LL))(v12, v29);
  v13 = *(_QWORD *)(a2 + 56);
  if ( v13 )
  {
    LOBYTE(v10) = v13 != a2;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v13 + 32LL))(v13, v10);
LABEL_14:
    *(_QWORD *)(a2 + 56) = 0;
  }
  if ( v28 )
  {
    LOBYTE(v10) = v28 != v27;
    (*(void (__fastcall **)(_BYTE *, __int64))(*(_QWORD *)v28 + 32LL))(v28, v10);
    v28 = nullptr;
  }
  sub_1E5DCCD4630((__int64)v27, (__int64)v29);
  if ( v30 )
  {
    LOBYTE(v14) = v30 != v29;
    (*(void (__fastcall **)(_BYTE *, __int64))(*(_QWORD *)v30 + 32LL))(v30, v14);
  }
LABEL_19:
  v23 = *(_QWORD *)(a1 + 104);
  v15 = v23;
  v24 = *(volatile signed __int32 **)(a1 + 112);
  v16 = v24;
  *(_QWORD *)(a1 + 104) = 0;
  *(_QWORD *)(a1 + 112) = 0;
  v17 = *(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD *))(*(_QWORD *)v15 + 16LL);
  v18 = sub_1E5DCCDFB60(&v31, v26);
  v17(v15, *(unsigned int *)(a1 + 120), (unsigned __int16)v33, v18);
  if ( v16 )
  {
    if ( _InterlockedExchangeAdd(v16 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v16)(v16);
      if ( _InterlockedExchangeAdd(v16 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 8LL))(v16);
    }
  }
  if ( v28 )
  {
    v33 = v26;
    sub_1E5DCCFE410(&v33);
    if ( v28 )
    {
      LOBYTE(v19) = v28 != v27;
      (*(void (__fastcall **)(_BYTE *, __int64))(*(_QWORD *)v28 + 32LL))(v28, v19);
      v28 = nullptr;
    }
  }
  sub_1E5DCD040B0(v26);
  v21 = *(_QWORD *)(a2 + 56);
  if ( v21 )
  {
    LOBYTE(v20) = v21 != a2;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v21 + 32LL))(v21, v20);
    *(_QWORD *)(a2 + 56) = 0;
  }
  return 0;
}

