// RVA 0x3efa10  size 655 B  kind function
// class -
// symbol sub_1E5DCFEFA10  category unclassified
// body is Hex-Rays output, unmodified: 003efa10.c
// RVA 0x3EFA10  EA 0x1E5DCFEFA10  size 655
// name sub_1E5DCFEFA10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFEFA10(__int64 a1, __int64 a2, __int64 a3, char a4, char *a5)
{
  char v9; // si
  __int64 v10; // r14
  unsigned __int64 v11; // rax
  __int64 v12; // rbp
  __int64 v13; // rax
  __int64 v14; // rbx
  unsigned __int8 *v15; // rcx
  __int64 v16; // r9
  int v17; // edx
  int v18; // r8d
  _BYTE *v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rax
  _BYTE *v23; // rcx
  __int64 v24; // rax
  unsigned __int8 *v25; // rax
  __int64 v26; // r8
  int v27; // ecx
  int v28; // edx
  _BYTE *v29; // rcx
  __int64 v30; // rax
  _BYTE *v31; // rcx
  _BYTE *v32; // rdx
  __int64 v33; // rbx

  v9 = 0;
  v10 = 0;
  v11 = sub_1E5DCFEEC00(*(const CHAR **)(a2 + 96));
  v12 = sub_1E5DCC0EAB0(a3 + 32 * v11);
  if ( !v12 )
    goto LABEL_46;
  do
  {
    v13 = bxz::detail::bz_stream_wrapper::vfunc5(v12);
    v14 = v13;
    v15 = *(unsigned __int8 **)(v13 + 64);
    v16 = *(_QWORD *)(a2 + 64) - (_QWORD)v15;
    do
    {
      v17 = v15[v16];
      v18 = *v15 - v17;
      if ( v18 )
        break;
      ++v15;
    }
    while ( v17 );
    if ( !v18 )
    {
      v19 = *(_BYTE **)(v13 + 96);
      v20 = *(_QWORD *)(a2 + 96);
      if ( v19 )
      {
        if ( !v20 || !sub_1E5DCFE83B0(v19, *(_BYTE **)(a2 + 96)) )
          goto LABEL_21;
      }
      else if ( v20 )
      {
        goto LABEL_21;
      }
      v21 = *(_QWORD *)(v14 + 88);
      if ( v21 && *(_QWORD *)(a2 + 88) && *(_BYTE *)(v14 + 117) && !*(_BYTE *)(a2 + 117) && !a4 )
      {
        v22 = sub_1E5DD0BDD7C(v21 + 1, 47);
        v23 = *(_BYTE **)(v14 + 88);
        if ( v22 )
        {
          v24 = v22 - (_QWORD)v23;
        }
        else
        {
          v24 = -1;
          do
            ++v24;
          while ( v23[v24] );
        }
        if ( sub_1E5DCFE8420(v23, *(unsigned __int8 **)(a2 + 88), v24) )
        {
          sub_1E5DCFE9190(
            a1,
            "cookie '%s' for domain '%s' dropped, would overlay an existing cookie",
            *(const char **)(a2 + 64),
            *(const char **)(a2 + 96));
          return 8;
        }
      }
    }
LABEL_21:
    if ( v10 )
      goto LABEL_43;
    v25 = *(unsigned __int8 **)(v14 + 64);
    v26 = *(_QWORD *)(a2 + 64) - (_QWORD)v25;
    do
    {
      v27 = v25[v26];
      v28 = *v25 - v27;
      if ( v28 )
        break;
      ++v25;
    }
    while ( v27 );
    if ( v28 )
      goto LABEL_43;
    v29 = *(_BYTE **)(v14 + 96);
    v30 = *(_QWORD *)(a2 + 96);
    if ( v29 )
    {
      if ( !v30 || !sub_1E5DCFE83B0(v29, *(_BYTE **)(a2 + 96)) || *(_BYTE *)(v14 + 116) != *(_BYTE *)(a2 + 116) )
      {
LABEL_33:
        if ( !v9 )
          goto LABEL_43;
        goto LABEL_34;
      }
      v9 = 1;
    }
    else
    {
      if ( v30 )
        goto LABEL_33;
      v9 = 1;
    }
LABEL_34:
    v31 = *(_BYTE **)(v14 + 88);
    if ( v31 && (v32 = *(_BYTE **)(a2 + 88)) != nullptr && !sub_1E5DCFE83B0(v31, v32) )
    {
      v9 = 0;
    }
    else if ( (*(_QWORD *)(v14 + 88) == 0) == (*(_QWORD *)(a2 + 88) == 0) )
    {
      if ( !*(_BYTE *)(a2 + 118) && *(_BYTE *)(v14 + 118) )
        return 15;
      v10 = v12;
    }
    else
    {
      v9 = 0;
    }
LABEL_43:
    v12 = bxz::detail::z_stream_wrapper::vfunc7(v12);
  }
  while ( v12 );
  if ( v10 )
  {
    v33 = bxz::detail::bz_stream_wrapper::vfunc5(v10);
    *(_DWORD *)(a2 + 112) = *(_DWORD *)(v33 + 112);
    sub_1E5DCFFDD10(v10);
    off_1E5DD2F6DA0(*(LPVOID *)(v33 + 96));
    off_1E5DD2F6DA0(*(LPVOID *)(v33 + 80));
    off_1E5DD2F6DA0(*(LPVOID *)(v33 + 88));
    off_1E5DD2F6DA0(*(LPVOID *)(v33 + 64));
    off_1E5DD2F6DA0(*(LPVOID *)(v33 + 72));
    off_1E5DD2F6DA0((LPVOID)v33);
  }
LABEL_46:
  *a5 = v9;
  return 0;
}

