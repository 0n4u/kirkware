// RVA 0x4ddf08  size 393 B  kind function
// class -
// symbol sub_1E5DD0DDF08  category unclassified
// body is Hex-Rays output, unmodified: 004ddf08.c
// RVA 0x4DDF08  EA 0x1E5DD0DDF08  size 393
// name sub_1E5DD0DDF08
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0DDF08(
        unsigned __int16 *a1,
        __int64 a2,
        unsigned __int16 *a3,
        unsigned int *a4,
        __int64 a5,
        __int128 *a6)
{
  unsigned __int16 *v7; // rbx
  __int64 v10; // rcx
  __int64 v12; // r14
  unsigned __int16 *v13; // rcx
  __int64 v14; // rax
  unsigned __int16 v15; // dx
  unsigned __int8 v16; // al
  unsigned __int16 v17; // dx
  bool v18; // zf
  __int64 v19; // rdi
  __int64 v20; // rcx
  unsigned __int16 *v21; // [rsp+40h] [rbp-30h] BYREF
  __int64 v22; // [rsp+48h] [rbp-28h] BYREF
  __int64 v23; // [rsp+50h] [rbp-20h] BYREF
  char v24; // [rsp+60h] [rbp-10h]
  __int64 v25; // [rsp+A0h] [rbp+30h] BYREF

  v7 = a3;
  if ( !a1 || !a2 || (*a1 = 0, !a3) )
  {
    *(_DWORD *)sub_1E5DD0C5C70() = 22;
    sub_1E5DD0C1FD4(v10);
    return 0;
  }
  sub_1E5DD0C6E88(&v22, a6);
  v12 = a5;
  if ( !a5 )
    v12 = *(_QWORD *)(v23 + 288);
  v13 = a1;
  v14 = a2;
  v21 = a1;
  v25 = a2;
  while ( 1 )
  {
    v15 = *v7;
    if ( !*v7 )
    {
LABEL_20:
      if ( v14 )
      {
        *v13 = 0;
        v19 = a2 - v25;
        goto LABEL_26;
      }
      goto LABEL_29;
    }
    if ( v15 == 37 )
      break;
    *v13 = v15;
    v13 = v21 + 1;
    v14 = v25 - 1;
    ++v21;
    --v25;
LABEL_19:
    ++v7;
    if ( !v14 )
      goto LABEL_20;
  }
  if ( !a4 )
    goto LABEL_24;
  ++v7;
  v16 = 0;
  v17 = *v7;
  if ( *v7 == 35 )
  {
    ++v7;
    v16 = 1;
    v17 = *v7;
  }
  if ( v17 == 69 || v17 == 79 )
    v17 = *++v7;
  v18 = sub_1E5DD0DC300((int)&v23, v17, a4, &v21, &v25, v12, v16) == 0;
  v14 = v25;
  if ( !v18 )
  {
    v13 = v21;
    goto LABEL_19;
  }
  if ( v25 )
  {
    *a1 = 0;
LABEL_24:
    *(_DWORD *)sub_1E5DD0C5C70() = 22;
    sub_1E5DD0C1FD4(v20);
    goto LABEL_25;
  }
LABEL_29:
  *a1 = 0;
  if ( v14 )
    goto LABEL_24;
  *(_DWORD *)sub_1E5DD0C5C70() = 34;
LABEL_25:
  v19 = 0;
LABEL_26:
  if ( v24 )
    *(_DWORD *)(v22 + 936) &= ~2u;
  return v19;
}

