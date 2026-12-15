// RVA 0x11a9e0  size 525 B  kind function
// class -
// symbol sub_1E5DCD1A9E0  category unclassified
// body is Hex-Rays output, unmodified: 0011a9e0.c
// RVA 0x11A9E0  EA 0x1E5DCD1A9E0  size 525
// name sub_1E5DCD1A9E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void sub_1E5DCD1A9E0(_QWORD *a1, __int64 a2, __int64 a3, ...)
{
  __int64 v4; // rdi
  void (__fastcall *v5)(_BYTE *, __int64, void *); // rbx
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rsi
  __int64 v9; // rcx
  void (__fastcall *v10)(__int64, _QWORD *); // rax
  void (__fastcall *v11)(__int64, _QWORD); // r14
  _QWORD *Value; // rax
  __int64 v13; // rcx
  _QWORD *v14; // rbx
  _QWORD v15[4]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v16[24]; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v17; // [rsp+68h] [rbp-98h]
  __int64 v18; // [rsp+78h] [rbp-88h]
  __int64 v19; // [rsp+80h] [rbp-80h]
  _BYTE v20[24]; // [rsp+88h] [rbp-78h] BYREF
  __int64 v21; // [rsp+A0h] [rbp-60h]
  __int64 v22; // [rsp+A8h] [rbp-58h]
  __int64 v23; // [rsp+B0h] [rbp-50h]
  __int64 v24; // [rsp+B8h] [rbp-48h]
  _BYTE v25[24]; // [rsp+C0h] [rbp-40h] BYREF
  void (__fastcall **v26)(_BYTE *); // [rsp+D8h] [rbp-28h]
  __int64 v27; // [rsp+E0h] [rbp-20h]
  _BYTE v28[216]; // [rsp+F8h] [rbp-8h] BYREF
  _BYTE v29[224]; // [rsp+1D0h] [rbp+D0h] BYREF
  void (__fastcall **v30)(_QWORD, _QWORD); // [rsp+2E8h] [rbp+1E8h] BYREF
  va_list va; // [rsp+2E8h] [rbp+1E8h]
  va_list va1; // [rsp+2F0h] [rbp+1F0h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v30 = va_arg(va1, void (__fastcall **)(_QWORD, _QWORD));
  v4 = 0;
  if ( !a1[4] )
  {
    sub_1E5DCCD6690((__int64)v15);
    sub_1E5DCCFE190((__int64)v15);
  }
  v5 = *(void (__fastcall **)(_BYTE *, __int64, void *))(a1[6] + 32LL);
  v6 = (*(__int64 (**)(void))(a1[3] + 24LL))();
  v5(v20, v6, &unk_1E5DD267B60);
  if ( v22 )
  {
    *(_QWORD *)&v17 = v21;
    v18 = v23;
    v21 = 0;
    v23 = 0;
    (*(void (__fastcall **)(_BYTE *, _BYTE *))(v17 + 16))(v16, v20);
  }
  else
  {
    v17 = 0;
    v18 = 0;
  }
  v19 = v24;
  v8 = sub_1E5DCD1BCF0(v7, v25, v16);
  sub_1E5DCD1E5E0(v29, a2);
  if ( !*(_QWORD *)(v8 + 32) )
  {
    sub_1E5DCCD6690((__int64)v15);
    sub_1E5DCCFE190((__int64)v15);
  }
  v9 = *(_QWORD *)(v8 + 40);
  v10 = *(void (__fastcall **)(__int64, _QWORD *))(v9 + 24);
  if ( v10 )
  {
    v15[0] = sub_1E5DCD1E800;
    v15[1] = v29;
    v10(v8, v15);
  }
  else
  {
    v11 = *(void (__fastcall **)(__int64, _QWORD))(v9 + 16);
    sub_1E5DCD1E5E0(v28, v29);
    Value = TlsGetValue(dwTlsIndex);
    if ( Value )
      v4 = Value[1];
    v14 = (_QWORD *)sub_1E5DCD1E200(v13, v4, 232);
    sub_1E5DCD1E5E0(v14 + 1, v28);
    *v14 = sub_1E5DCD1F640;
    v30 = (void (__fastcall **)(_QWORD, _QWORD))v14;
    sub_1E5DCD152E0((__int64)v28);
    v11(v8, va);
    if ( v30 )
      (*v30)(v30, 0);
  }
  sub_1E5DCD152E0((__int64)v29);
  if ( v27 )
    (*v26)(v25);
  if ( *((_QWORD *)&v17 + 1) )
    (*(void (__fastcall **)(_BYTE *))v17)(v16);
}

