// RVA 0x114270  size 333 B  kind function
// class -
// symbol sub_1E5DCD14270  category unclassified
// body is Hex-Rays output, unmodified: 00114270.c
// RVA 0x114270  EA 0x1E5DCD14270  size 333
// name sub_1E5DCD14270
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCD14270(_QWORD *a1, __int64 a2, int a3, __int64 a4)
{
  __int64 (__fastcall ***v6)(); // rax
  void (__fastcall **v7)(_QWORD *); // rax
  _QWORD *v8; // rcx
  void (__fastcall *v9)(_BYTE *, __int64, int *); // rbx
  __int64 v10; // rax
  _QWORD v12[3]; // [rsp+20h] [rbp-79h] BYREF
  __int128 v13; // [rsp+38h] [rbp-61h]
  __int64 v14; // [rsp+48h] [rbp-51h]
  __int64 v15; // [rsp+50h] [rbp-49h]
  _BYTE v16[24]; // [rsp+58h] [rbp-41h] BYREF
  __int64 v17; // [rsp+70h] [rbp-29h]
  __int64 v18; // [rsp+78h] [rbp-21h]
  __int64 v19; // [rsp+80h] [rbp-19h]
  __int64 v20; // [rsp+88h] [rbp-11h]
  _QWORD v21[3]; // [rsp+90h] [rbp-9h] BYREF
  __int128 v22; // [rsp+A8h] [rbp+Fh]
  __int64 v23; // [rsp+B8h] [rbp+1Fh]
  void (__fastcall __noreturn **v24)(); // [rsp+C0h] [rbp+27h]
  _BYTE v25[24]; // [rsp+C8h] [rbp+2Fh] BYREF
  int v26; // [rsp+110h] [rbp+77h] BYREF

  v26 = a3;
  if ( *(_QWORD *)(a4 + 32) )
    v6 = (__int64 (__fastcall ***)())(**(__int64 (***)(void))(a4 + 40))();
  else
    v6 = &void `RTTI Type Descriptor';
  if ( (unsigned int)sub_1E5DD0BDDFC(v6 + 1, &qword_1E5DD3D6ED8) )
  {
    if ( !*(_QWORD *)(a4 + 32) )
    {
      sub_1E5DCCD6690((__int64)v25);
      sub_1E5DCCFE190((__int64)v25);
    }
    v9 = *(void (__fastcall **)(_BYTE *, __int64, int *))(*(_QWORD *)(a4 + 48) + 88LL);
    v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a4 + 24) + 24LL))(a4);
    v9(v16, v10, &v26);
    if ( v18 )
    {
      *(_QWORD *)&v13 = v17;
      v14 = v19;
      v17 = 0;
      v19 = 0;
      (*(void (__fastcall **)(_QWORD *, _BYTE *))(v13 + 16))(v12, v16);
    }
    else
    {
      v13 = 0;
      v14 = 0;
    }
    v15 = v20;
    sub_1E5DCD04700(a1, v12);
    if ( *((_QWORD *)&v13 + 1) )
    {
      v7 = (void (__fastcall **)(_QWORD *))v13;
      v8 = v12;
      goto LABEL_13;
    }
  }
  else
  {
    v22 = 0;
    v23 = 0;
    v24 = off_1E5DD266DF0;
    sub_1E5DCD04700(a1, v21);
    if ( *((_QWORD *)&v22 + 1) )
    {
      v7 = (void (__fastcall **)(_QWORD *))v22;
      v8 = v21;
LABEL_13:
      (*v7)(v8);
    }
  }
  return a1;
}

