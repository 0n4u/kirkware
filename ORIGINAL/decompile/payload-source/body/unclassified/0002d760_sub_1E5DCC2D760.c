// RVA 0x2d760  size 538 B  kind function
// class -
// symbol sub_1E5DCC2D760  category unclassified
// body is Hex-Rays output, unmodified: 0002d760.c
// RVA 0x2D760  EA 0x1E5DCC2D760  size 538
// name sub_1E5DCC2D760
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC2D760(__int64 *a1)
{
  __int64 v2; // r14
  __int64 v3; // rax
  __int64 v4; // rsi
  int v5; // eax
  __int64 v6; // rbx
  __int64 *v7; // rcx
  unsigned int v8; // eax
  char v10; // al
  int v11; // eax
  __int64 v12; // rsi
  __int64 v13; // rax
  __int64 v14; // rbx
  unsigned int v15; // eax
  __int128 v16; // [rsp+20h] [rbp-39h] BYREF
  __int64 v17; // [rsp+30h] [rbp-29h]
  __int64 v18; // [rsp+38h] [rbp-21h]
  __int128 v19; // [rsp+40h] [rbp-19h] BYREF
  __int64 v20; // [rsp+50h] [rbp-9h]
  __int64 v21; // [rsp+58h] [rbp-1h]
  __int128 v22; // [rsp+60h] [rbp+7h] BYREF
  __int64 v23; // [rsp+70h] [rbp+17h]
  __int64 v24; // [rsp+78h] [rbp+1Fh]
  __int128 v25; // [rsp+80h] [rbp+27h] BYREF
  __int64 v26; // [rsp+90h] [rbp+37h]
  __int64 v27; // [rsp+98h] [rbp+3Fh]

  if ( !a1 )
    return 0;
  v16 = 0;
  v17 = 6;
  v18 = 15;
  strcpy((char *)&v16, "Entity");
  v19 = 0;
  v20 = 6;
  v21 = 15;
  strcpy((char *)&v19, "GLOBAL");
  v2 = sub_1E5DCC93C00(&v19, &v16);
  v26 = 8;
  v27 = 15;
  v25 = 0x72656E774F746547uLL;
  v22 = 0;
  v23 = 6;
  v24 = 15;
  strcpy((char *)&v22, "Entity");
  v3 = sub_1E5DCC93D30(&v22, &v25);
  v4 = v3;
  if ( !v2 || !v3 )
    return 0;
  (*(void (__fastcall **)(__int64 *, __int64))(*a1 + 256))(a1, v2);
  (*(void (__fastcall **)(__int64 *))(*a1 + 240))(a1);
  v5 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD))(*a1 + 88))(a1, 1, 1, 0);
  v6 = *a1;
  v7 = a1;
  if ( v5 )
    goto LABEL_5;
  v10 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD))(v6 + 312))(a1, 0xFFFFFFFFLL, 0);
  v6 = *a1;
  v7 = a1;
  if ( v10
    || ((*(void (__fastcall **)(__int64 *, __int64))(v6 + 256))(a1, v4),
        (*(void (__fastcall **)(__int64 *, __int64))(*a1 + 8))(a1, 4294967294LL),
        v11 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD))(*a1 + 88))(a1, 1, 1, 0),
        v6 = *a1,
        v7 = a1,
        v11) )
  {
LABEL_5:
    v8 = (*(__int64 (__fastcall **)(__int64 *))v6)(v7);
    (*(void (__fastcall **)(__int64 *, _QWORD))(v6 + 16))(a1, v8);
    return 0;
  }
  v12 = 0;
  if ( (*(unsigned __int8 (__fastcall **)(__int64 *, __int64, __int64))(v6 + 312))(a1, 0xFFFFFFFFLL, 9) )
  {
    v13 = (*(__int64 (__fastcall **)(__int64 *, __int64))(*a1 + 472))(a1, 0xFFFFFFFFLL);
    v12 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 56LL))(v13);
  }
  v14 = *a1;
  v15 = (*(__int64 (__fastcall **)(__int64 *))*a1)(a1);
  (*(void (__fastcall **)(__int64 *, _QWORD))(v14 + 16))(a1, v15);
  return v12;
}

