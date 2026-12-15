// RVA 0x111890  size 542 B  kind function
// class -
// symbol sub_1E5DCD11890  category unclassified
// body is Hex-Rays output, unmodified: 00111890.c
// RVA 0x111890  EA 0x1E5DCD11890  size 542
// name sub_1E5DCD11890
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCD11890(__int64 a1, _QWORD *a2, __int128 *a3, __int64 a4)
{
  __int128 v7; // xmm6
  void (__fastcall *v8)(_QWORD *, char *); // rax
  void (__fastcall *v9)(_QWORD *, _QWORD); // rsi
  _QWORD *Value; // rax
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rdi
  __int128 v14; // [rsp+20h] [rbp-E8h] BYREF
  __int64 *v15; // [rsp+30h] [rbp-D8h]
  _QWORD v16[3]; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v17[4]; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v18; // [rsp+80h] [rbp-88h]
  _QWORD v19[4]; // [rsp+98h] [rbp-70h] BYREF
  __int64 v20; // [rsp+B8h] [rbp-50h]
  __int64 v21; // [rsp+C0h] [rbp-48h]
  __int64 v22; // [rsp+D0h] [rbp-38h] BYREF
  _BYTE v23[80]; // [rsp+D8h] [rbp-30h] BYREF
  __int128 v24; // [rsp+128h] [rbp+20h]
  __int64 v25; // [rsp+138h] [rbp+30h]
  __int64 v26; // [rsp+140h] [rbp+38h] BYREF
  _BYTE v27[80]; // [rsp+148h] [rbp+40h] BYREF
  __int128 v28; // [rsp+198h] [rbp+90h]
  __int64 v29; // [rsp+1A8h] [rbp+A0h]
  void (__fastcall **v30)(_QWORD, _QWORD); // [rsp+1E8h] [rbp+E0h] BYREF
  __int64 *v31; // [rsp+1F0h] [rbp+E8h]

  v7 = *a3;
  v16[1] = a2;
  v16[2] = a2;
  sub_1E5DCD04700(v17, a2 + 18);
  sub_1E5DCD04700(v19, a2 + 25);
  sub_1E5DCD0DC90(&v22, a2 + 7);
  v24 = v7;
  v25 = a4;
  v16[0] = &v22;
  sub_1E5DCD117B0((__int64)v16);
  if ( a1 )
  {
    if ( v18 )
    {
      if ( !v20 )
      {
        sub_1E5DCCD6690((__int64)&v14 + 8);
        sub_1E5DCCFE190((__int64)&v14 + 8);
      }
    }
    else if ( !v20 )
    {
      sub_1E5DCD16430(&v22);
      goto LABEL_13;
    }
    v8 = *(void (__fastcall **)(_QWORD *, char *))(v21 + 24);
    if ( v8 )
    {
      *((_QWORD *)&v14 + 1) = sub_1E5DCD1B3B0;
      v15 = &v22;
      v8(v19, (char *)&v14 + 8);
    }
    else
    {
      v9 = *(void (__fastcall **)(_QWORD *, _QWORD))(v21 + 16);
      sub_1E5DCD0DC90(&v26, &v22);
      v28 = v24;
      v29 = v25;
      v31 = &v26;
      Value = TlsGetValue(dwTlsIndex);
      if ( Value )
        v12 = Value[1];
      else
        v12 = 0;
      v13 = sub_1E5DCD1E200(v11, v12, 128);
      sub_1E5DCD0DC90((_QWORD *)(v13 + 8), &v26);
      *(_OWORD *)(v13 + 96) = v28;
      *(_QWORD *)(v13 + 112) = v29;
      *(_QWORD *)v13 = sub_1E5DCD1C520;
      v30 = (void (__fastcall **)(_QWORD, _QWORD))v13;
      sub_1E5DCD04E60((__int64)v27);
      v9(v19, &v30);
      if ( v30 )
        (*v30)(v30, 0);
    }
  }
LABEL_13:
  sub_1E5DCD04E60((__int64)v23);
  if ( v20 )
    (*(void (__fastcall **)(_QWORD *))v19[3])(v19);
  if ( v18 )
    (*(void (__fastcall **)(_QWORD *))v17[3])(v17);
  sub_1E5DCD117B0((__int64)v16);
}

