// RVA 0x2b510  size 891 B  kind function
// class -
// symbol sub_1E5DCC2B510  category lua-gmod
// body is Hex-Rays output, unmodified: 0002b510.c
// RVA 0x2B510  EA 0x1E5DCC2B510  size 891
// name sub_1E5DCC2B510
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCC2B510(__int64 *a1, __int64 a2, unsigned __int64 *a3)
{
  __int64 v5; // rbx
  __int64 v6; // r15
  int v7; // eax
  __int64 v8; // r14
  __int64 *v9; // rcx
  unsigned int v10; // eax
  size_t v11; // rbx
  char v12; // al
  int v13; // eax
  char v14; // al
  char v15; // al
  _BYTE *v16; // rax
  __int64 v17; // rbx
  unsigned int v18; // eax
  unsigned __int64 v20; // rcx
  _BYTE *v21; // rbx
  unsigned __int64 v22; // rdx
  __int64 v23; // rbx
  unsigned __int64 v24; // rax
  __int64 v25; // rbx
  unsigned int v26; // eax
  __int128 v27; // [rsp+20h] [rbp-39h] BYREF
  __int64 v28; // [rsp+30h] [rbp-29h]
  __int64 v29; // [rsp+38h] [rbp-21h]
  __int128 v30; // [rsp+40h] [rbp-19h] BYREF
  __int64 v31; // [rsp+50h] [rbp-9h]
  __int64 v32; // [rsp+58h] [rbp-1h]
  __int128 v33; // [rsp+60h] [rbp+7h] BYREF
  __int64 v34; // [rsp+70h] [rbp+17h]
  __int64 v35; // [rsp+78h] [rbp+1Fh]
  __int128 v36; // [rsp+80h] [rbp+27h] BYREF
  __int64 v37; // [rsp+90h] [rbp+37h]
  __int64 v38; // [rsp+98h] [rbp+3Fh]

  if ( !a1 )
    return 0;
  v27 = 0;
  v28 = 6;
  v29 = 15;
  strcpy((char *)&v27, "Entity");
  v30 = 0;
  v31 = 6;
  v32 = 15;
  strcpy((char *)&v30, "GLOBAL");
  v5 = sub_1E5DCC93C00(&v30, &v27);
  v37 = 8;
  v38 = 15;
  v36 = 0x656C626154746547uLL;
  v33 = 0;
  v34 = 6;
  v35 = 15;
  strcpy((char *)&v33, "Entity");
  v6 = sub_1E5DCC93D30(&v33, &v36);
  if ( !v6 || !v5 )
    return 0;
  (*(void (__fastcall **)(__int64 *, __int64))(*a1 + 256))(a1, v5);
  (*(void (__fastcall **)(__int64 *))(*a1 + 240))(a1);
  v7 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD))(*a1 + 88))(a1, 1, 1, 0);
  v8 = *a1;
  v9 = a1;
  if ( v7 )
    goto LABEL_5;
  v11 = -1;
  v12 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD))(v8 + 312))(a1, 0xFFFFFFFFLL, 0);
  v8 = *a1;
  v9 = a1;
  if ( v12 )
    goto LABEL_5;
  (*(void (__fastcall **)(__int64 *, __int64))(v8 + 256))(a1, v6);
  (*(void (__fastcall **)(__int64 *, __int64))(*a1 + 8))(a1, 4294967294LL);
  v13 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD))(*a1 + 88))(a1, 1, 1, 0);
  v8 = *a1;
  v9 = a1;
  if ( v13 )
    goto LABEL_5;
  v14 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64))(v8 + 312))(a1, 0xFFFFFFFFLL, 5);
  v8 = *a1;
  v9 = a1;
  if ( !v14
    || ((*(void (__fastcall **)(__int64 *, const char *, _QWORD))(v8 + 232))(a1, "DarkRPVars", 0),
        (*(void (__fastcall **)(__int64 *, __int64))(*a1 + 168))(a1, 4294967294LL),
        v15 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64))(*a1 + 312))(a1, 0xFFFFFFFFLL, 5),
        v8 = *a1,
        v9 = a1,
        !v15) )
  {
LABEL_5:
    v10 = (*(__int64 (__fastcall **)(__int64 *))v8)(v9);
    (*(void (__fastcall **)(__int64 *, _QWORD))(v8 + 16))(a1, v10);
    return 0;
  }
  (*(void (__fastcall **)(__int64 *, const char *, _QWORD))(v8 + 232))(a1, "rpname", 0);
  (*(void (__fastcall **)(__int64 *, __int64))(*a1 + 168))(a1, 4294967294LL);
  if ( !(*(unsigned __int8 (__fastcall **)(__int64 *, __int64, __int64))(*a1 + 312))(a1, 0xFFFFFFFFLL, 4) )
  {
    v20 = a3[3];
    if ( v20 < 7 )
    {
      v22 = v20 >> 1;
      v23 = 0x7FFFFFFFFFFFFFFFLL;
      if ( v20 <= 0x7FFFFFFFFFFFFFFFLL - (v20 >> 1) )
      {
        v23 = 15;
        if ( v20 + v22 > 0xF )
          v23 = v20 + v22;
      }
      v24 = operator_new(v23 + 1);
      a3[2] = 7;
      a3[3] = v23;
      *(_DWORD *)v24 = 1852534389;
      *(_WORD *)(v24 + 4) = 30575;
      *(_WORD *)(v24 + 6) = 110;
      *a3 = v24;
    }
    else
    {
      v21 = a3;
      if ( v20 > 0xF )
        v21 = (_BYTE *)*a3;
      a3[2] = 7;
      memmove(v21, &qword_1E5DD243FA0, 7u);
      v21[7] = 0;
    }
    v25 = *a1;
    v26 = (*(__int64 (__fastcall **)(__int64 *))*a1)(a1);
    (*(void (__fastcall **)(__int64 *, _QWORD))(v25 + 16))(a1, v26);
    return 0;
  }
  v16 = (_BYTE *)(*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD))(*a1 + 184))(a1, 0xFFFFFFFFLL, 0);
  do
    ++v11;
  while ( v16[v11] );
  sub_1E5DCC2A700((__int64)a3, v16, v11);
  v17 = *a1;
  v18 = (*(__int64 (__fastcall **)(__int64 *))*a1)(a1);
  (*(void (__fastcall **)(__int64 *, _QWORD))(v17 + 16))(a1, v18);
  return 1;
}

