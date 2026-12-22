// RVA 0x236f00  size 918 B  kind function
// class -
// symbol sub_1E5DCE36F00  category unclassified
// body is Hex-Rays output, unmodified: 00236f00.c
// RVA 0x236F00  EA 0x1E5DCE36F00  size 918
// name sub_1E5DCE36F00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCE36F00(_DWORD *a1, __int64 a2)
{
  _DWORD *v3; // r12
  size_t v4; // r14
  unsigned __int64 v5; // rdi
  __int64 *v6; // r15
  __int64 *v7; // rbx
  __int64 *v8; // rsi
  _QWORD *v9; // rcx
  unsigned __int64 v10; // rdi
  size_t v11; // r8
  int v12; // eax
  __int64 *v13; // rax
  _QWORD *v14; // rdx
  unsigned __int64 v15; // rbx
  int v16; // eax
  __int64 v17; // rcx
  size_t v18; // r15
  __int64 *v19; // r14
  __int64 *v20; // rbx
  __int64 *v21; // rsi
  _QWORD *v22; // rcx
  unsigned __int64 v23; // rdi
  size_t v24; // r8
  int v25; // eax
  __int64 *v26; // rax
  _QWORD *v27; // rdx
  unsigned __int64 v28; // rbx
  size_t v29; // r8
  int v30; // eax
  char v31; // r13
  __int64 *v32; // rbx
  __int64 *v33; // rsi
  _QWORD *v34; // rcx
  unsigned __int64 v35; // rdi
  size_t v36; // r8
  int v37; // eax
  __int64 *v38; // rax
  _QWORD *v39; // rdx
  unsigned __int64 v40; // rbx
  int v41; // eax
  char v42; // bl
  void *v43; // rcx
  _QWORD v45[3]; // [rsp+30h] [rbp-40h] BYREF
  __int64 v46; // [rsp+48h] [rbp-28h]
  __int128 v47; // [rsp+50h] [rbp-20h] BYREF
  __int64 v48; // [rsp+60h] [rbp-10h]
  __int64 v49; // [rsp+68h] [rbp-8h]

  v3 = a1;
  if ( a1[8] != 1 )
    return 0;
  v4 = 8;
  v48 = 8;
  v5 = 15;
  v49 = 15;
  v47 = 0x6E6F697461636F6CuLL;
  v6 = *(__int64 **)a1;
  v7 = *(__int64 **)(*(_QWORD *)a1 + 8LL);
  v8 = *(__int64 **)a1;
  if ( *((_BYTE *)v7 + 25) )
    goto LABEL_19;
  do
  {
    v9 = v7 + 4;
    v10 = v7[6];
    if ( (unsigned __int64)v7[7] > 0xF )
      v9 = (_QWORD *)*v9;
    v11 = v7[6];
    if ( v10 > 8 )
      v11 = 8;
    v12 = memcmp(v9, &v47, v11);
    if ( v12 )
    {
      if ( v12 < 0 )
      {
LABEL_12:
        LOBYTE(a1) = -1;
        goto LABEL_15;
      }
LABEL_13:
      LOBYTE(a1) = 1;
      goto LABEL_14;
    }
    if ( v10 < 8 )
      goto LABEL_12;
    if ( v10 > 8 )
      goto LABEL_13;
    a1 = nullptr;
LABEL_14:
    v8 = v7;
LABEL_15:
    v13 = v7 + 2;
    if ( (char)a1 >= 0 )
      v13 = v7;
    v7 = (__int64 *)*v13;
  }
  while ( !*(_BYTE *)(*v13 + 25) );
  v5 = 15;
LABEL_19:
  if ( *((_BYTE *)v8 + 25) )
    goto LABEL_28;
  v14 = v8 + 4;
  v15 = v8[6];
  if ( (unsigned __int64)v8[7] > 0xF )
    v14 = (_QWORD *)*v14;
  if ( v15 < 8 )
    v4 = v8[6];
  v16 = memcmp(&v47, v14, v4);
  if ( v16 )
  {
    if ( v16 >= 0 )
      goto LABEL_29;
    goto LABEL_28;
  }
  if ( v15 > 8 )
LABEL_28:
    v8 = v6;
LABEL_29:
  if ( !(unsigned __int8)sub_1E5DCE372A0(a1, v8 + 8, a2 + 8) )
    return 0;
  *((_QWORD *)&v47 + 1) = 25978;
  v18 = 10;
  v48 = 10;
  v49 = 15;
  *(_QWORD *)&v47 = 0x69735F70756F7267LL;
  if ( v3[8] != 1 )
  {
LABEL_89:
    v5 = v46;
    v31 = 1;
    goto LABEL_90;
  }
  v19 = *(__int64 **)v3;
  v20 = *(__int64 **)(*(_QWORD *)v3 + 8LL);
  v21 = *(__int64 **)v3;
  if ( *((_BYTE *)v20 + 25) )
    goto LABEL_48;
  while ( 2 )
  {
    v22 = v20 + 4;
    v23 = v20[6];
    if ( (unsigned __int64)v20[7] > 0xF )
      v22 = (_QWORD *)*v22;
    v24 = v20[6];
    if ( v23 > 0xA )
      v24 = 10;
    v25 = memcmp(v22, &v47, v24);
    if ( v25 )
    {
      if ( v25 >= 0 )
        goto LABEL_42;
      goto LABEL_41;
    }
    if ( v23 < 0xA )
    {
LABEL_41:
      LOBYTE(v17) = -1;
      goto LABEL_44;
    }
    if ( v23 <= 0xA )
    {
      v17 = 0;
      goto LABEL_43;
    }
LABEL_42:
    LOBYTE(v17) = 1;
LABEL_43:
    v21 = v20;
LABEL_44:
    v26 = v20 + 2;
    if ( (v17 & 0x80u) == 0LL )
      v26 = v20;
    v20 = (__int64 *)*v26;
    if ( !*(_BYTE *)(*v26 + 25) )
      continue;
    break;
  }
  v5 = 15;
LABEL_48:
  if ( *((_BYTE *)v21 + 25) )
    goto LABEL_57;
  v27 = v21 + 4;
  v28 = v21[6];
  if ( (unsigned __int64)v21[7] > 0xF )
    v27 = (_QWORD *)*v27;
  v29 = 10;
  if ( v28 < 0xA )
    v29 = v21[6];
  v30 = memcmp(&v47, v27, v29);
  if ( v30 )
  {
    if ( v30 >= 0 )
      goto LABEL_58;
    goto LABEL_57;
  }
  if ( v28 > 0xA )
LABEL_57:
    v21 = v19;
LABEL_58:
  if ( v21 == v19 )
    goto LABEL_89;
  v45[2] = 10;
  v46 = 15;
  v45[0] = 0x69735F70756F7267LL;
  v45[1] = 25978;
  v31 = 3;
  if ( v3[8] != 1 )
    sub_1E5DD0C5B10();
  v32 = (__int64 *)v19[1];
  v33 = v19;
  if ( !*((_BYTE *)v32 + 25) )
  {
    while ( 1 )
    {
      v34 = v32 + 4;
      v35 = v32[6];
      if ( (unsigned __int64)v32[7] > 0xF )
        v34 = (_QWORD *)*v34;
      v36 = v32[6];
      if ( v35 > 0xA )
        v36 = 10;
      v37 = memcmp(v34, v45, v36);
      if ( v37 )
      {
        if ( v37 >= 0 )
          goto LABEL_71;
      }
      else if ( v35 >= 0xA )
      {
        if ( v35 > 0xA )
LABEL_71:
          LOBYTE(v17) = 1;
        else
          v17 = 0;
        v33 = v32;
        goto LABEL_73;
      }
      LOBYTE(v17) = -1;
LABEL_73:
      v38 = v32 + 2;
      if ( (v17 & 0x80u) == 0LL )
        v38 = v32;
      v32 = (__int64 *)*v38;
      if ( *(_BYTE *)(*v38 + 25) )
      {
        v5 = 15;
        break;
      }
    }
  }
  if ( *((_BYTE *)v33 + 25) )
    goto LABEL_86;
  v39 = v33 + 4;
  v40 = v33[6];
  if ( (unsigned __int64)v33[7] > 0xF )
    v39 = (_QWORD *)*v39;
  if ( v40 < 0xA )
    v18 = v33[6];
  v41 = memcmp(v45, v39, v18);
  if ( v41 )
  {
    if ( v41 >= 0 )
      goto LABEL_87;
    goto LABEL_86;
  }
  if ( v40 > 0xA )
LABEL_86:
    v33 = v19;
LABEL_87:
  if ( (unsigned __int8)sub_1E5DCE372A0(v17, v33 + 8, a2 + 24) )
  {
LABEL_90:
    v42 = 0;
    goto LABEL_91;
  }
  v42 = 1;
LABEL_91:
  if ( (v31 & 2) != 0 && v5 > 0xF )
  {
    v43 = (void *)v45[0];
    if ( v5 + 1 >= 0x1000 )
    {
      v43 = *(void **)(v45[0] - 8LL);
      if ( (unsigned __int64)(v45[0] - (_QWORD)v43 - 8LL) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v43);
  }
  return v42 == 0;
}

