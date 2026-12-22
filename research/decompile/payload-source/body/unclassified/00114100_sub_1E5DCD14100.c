// RVA 0x114100  size 359 B  kind function
// class -
// symbol sub_1E5DCD14100  category unclassified
// body is Hex-Rays output, unmodified: 00114100.c
// RVA 0x114100  EA 0x1E5DCD14100  size 359
// name sub_1E5DCD14100
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCD14100(_QWORD *a1, char a2, _QWORD *a3, __int64 a4)
{
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rax
  void (__fastcall **v9)(_QWORD *); // rax
  _QWORD *v10; // rcx
  void (__fastcall *v11)(_BYTE *, __int64, char *); // rbx
  __int64 v12; // rax
  _QWORD v14[3]; // [rsp+20h] [rbp-79h] BYREF
  __int128 v15; // [rsp+38h] [rbp-61h]
  __int64 v16; // [rsp+48h] [rbp-51h]
  __int64 v17; // [rsp+50h] [rbp-49h]
  _BYTE v18[24]; // [rsp+58h] [rbp-41h] BYREF
  __int64 v19; // [rsp+70h] [rbp-29h]
  __int64 v20; // [rsp+78h] [rbp-21h]
  __int64 v21; // [rsp+80h] [rbp-19h]
  __int64 v22; // [rsp+88h] [rbp-11h]
  _QWORD v23[3]; // [rsp+90h] [rbp-9h] BYREF
  __int128 v24; // [rsp+A8h] [rbp+Fh]
  __int64 v25; // [rsp+B8h] [rbp+1Fh]
  void (__fastcall __noreturn **v26)(); // [rsp+C0h] [rbp+27h]
  _BYTE v27[24]; // [rsp+C8h] [rbp+2Fh] BYREF
  char v28; // [rsp+108h] [rbp+6Fh] BYREF

  if ( a2 )
    goto LABEL_14;
  v6 = *(_QWORD *)(a4 + 32);
  v7 = a3[4];
  if ( v7 == v6 )
  {
    LOBYTE(v6) = 1;
    goto LABEL_11;
  }
  if ( v7 )
  {
    if ( !v6 )
      goto LABEL_11;
  }
  else if ( v6 )
  {
    LOBYTE(v6) = 0;
    goto LABEL_11;
  }
  v8 = a3[5];
  if ( v8 == *(_QWORD *)(a4 + 40) )
    LOBYTE(v6) = (*(__int64 (__fastcall **)(_QWORD *, __int64))(v8 + 8))(a3, a4);
  else
    LOBYTE(v6) = 0;
LABEL_11:
  if ( (_BYTE)v6 )
  {
    v24 = 0;
    v25 = 0;
    v26 = off_1E5DD266DF0;
    sub_1E5DCD04700(a1, v23);
    if ( *((_QWORD *)&v24 + 1) )
    {
      v9 = (void (__fastcall **)(_QWORD *))v24;
      v10 = v23;
LABEL_20:
      (*v9)(v10);
      return a1;
    }
    return a1;
  }
LABEL_14:
  if ( !a3[4] )
  {
    sub_1E5DCCD6690((__int64)v27);
    sub_1E5DCCFE190((__int64)v27);
  }
  v11 = *(void (__fastcall **)(_BYTE *, __int64, char *))(a3[6] + 88LL);
  v12 = (*(__int64 (__fastcall **)(_QWORD *))(a3[3] + 24LL))(a3);
  v11(v18, v12, &v28);
  if ( v20 )
  {
    *(_QWORD *)&v15 = v19;
    v16 = v21;
    v19 = 0;
    v21 = 0;
    (*(void (__fastcall **)(_QWORD *, _BYTE *))(v15 + 16))(v14, v18);
  }
  else
  {
    v15 = 0;
    v16 = 0;
  }
  v17 = v22;
  sub_1E5DCD04700(a1, v14);
  if ( *((_QWORD *)&v15 + 1) )
  {
    v9 = (void (__fastcall **)(_QWORD *))v15;
    v10 = v14;
    goto LABEL_20;
  }
  return a1;
}

